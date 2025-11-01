const express = require("express");
const bodyParser = require("body-parser");
const app = express();
const PORT = 3000;

// Middleware
app.use(bodyParser.json());

// Data (in-memory for now)
let expenses = [];         // Final accepted expenses
let expenseRequests = [];  // Pending expense requests
let requestId = 1;

// Create new expense request
app.post("/request-expense", (req, res) => {
    const { title, amount, requestedBy } = req.body;

    if (!title || !amount || !requestedBy) {
        return res.status(400).json({ error: "Missing fields" });
    }

    const newRequest = {
        id: requestId++,
        title,
        amount,
        requestedBy,
        status: "pending",
    };

    expenseRequests.push(newRequest);
    res.status(201).json({ message: "Expense request created", request: newRequest });
});

// Accept or Reject a request
app.post("/review-expense/:id", (req, res) => {
    const { id } = req.params;
    const { action } = req.body; // "accept" or "reject"

    const request = expenseRequests.find((r) => r.id === parseInt(id));

    if (!request) {
        return res.status(404).json({ message: "Request not found" });
    }

    if (action === "accept") {
        expenses.push({
            title: request.title,
            amount: request.amount,
            addedBy: request.requestedBy,
            dateAdded: new Date(),
        });
        request.status = "accepted";
    } else if (action === "reject") {
        request.status = "rejected";
    } else {
        return res.status(400).json({ message: 'Action must be "accept" or "reject"' });
    }

    res.json({ message: `Request ${action}ed`, request });
});

// Get all accepted expenses
app.get("/expenses", (req, res) => {
    res.json(expenses);
});

// Get all pending requests
app.get("/requests", (req, res) => {
    const pending = expenseRequests.filter((r) => r.status === "pending");
    res.json(pending);
});

app.listen(PORT, () => {
    console.log(`Backend server running on port ${PORT}`);
});
