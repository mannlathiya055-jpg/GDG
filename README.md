# Splitwise - Expense Management Application

A full-stack expense management application similar to Splitwise, built with React (frontend) and Node.js/Express (backend).

## Features

✅ User Authentication (Register/Login)  
✅ Send expense requests to specific users  
✅ Accept/Reject expense requests  
✅ Automatic balance calculation  
✅ Expense tracking  
✅ View balances (owed and owes)
✅ **Family Management** - Create families and group users
✅ **Family Expenses** - View all expenses from family members
✅ Beautiful black and gold theme

## Project Structure

```
gdg/
├── backend/          # Node.js/Express backend
│   ├── server.js     # Main server file
│   ├── package.json  # Dependencies
│   └── README.md     # Backend documentation
├── frontend/         # React frontend
│   ├── src/
│   │   ├── components/  # React components
│   │   ├── services/    # API service layer
│   │   └── App.js      # Main app component
│   ├── package.json    # Dependencies
│   └── README.md      # Frontend documentation
└── README.md         # This file
```

## Quick Start

### Backend Setup

1. Navigate to backend directory:
```bash
cd backend
```

2. Install dependencies:
```bash
npm install
```

3. Start the server:
```bash
npm start
```

Backend runs on `http://localhost:5001`

### Frontend Setup

1. Navigate to frontend directory:
```bash
cd frontend
```

2. Install dependencies:
```bash
npm install
```

3. Start the React app:
```bash
npm start
```

Frontend runs on `http://localhost:3000`

## How It Works

### Basic Expense Management

1. **Registration/Login**: Users create accounts and login with JWT authentication
2. **Send Request**: Logged-in users can send expense requests to other registered users
3. **Respond to Request**: Recipients can accept or reject requests
4. **Accept**: When accepted:
   - Expense is added to the system
   - Money is added to requester's "owed" balance
   - Money is added to acceptor's "owes" balance
5. **Reject**: When rejected, request is cancelled with no balance changes
6. **View Balances**: Users can see how much they owe and are owed

### Family Management

1. **Create Family**: 
   - Click "Manage Family" button on the dashboard
   - Click "Create New Family" and enter a family name
   - Family is created and ready to accept members

2. **Add Members to Family**:
   - Click on a family card to expand it
   - Click "Add Member" button
   - Select a user from the dropdown
   - User is added to the family

3. **View Family Expenses**:
   - Click "Family Expenses" button (only visible if you're in a family)
   - See all expenses made by family members
   - View expense totals and breakdowns by member
   - See detailed expense history for the entire family

4. **Family Features**:
   - Multiple users can be grouped under one family
   - All expenses by family members are aggregated
   - View expenses by individual family member
   - See total family spending
   - Track family-wide expense patterns

## Technology Stack

- **Frontend**: React, React Router, Axios, Tailwind CSS, Lucide Icons
- **Backend**: Node.js, Express, JWT, bcryptjs
- **Storage**: In-memory (for demo - replace with database in production)
- **Theme**: Black and Gold elegant design

## API Endpoints

### Family Endpoints
- `POST /api/families` - Create a new family
- `GET /api/families` - Get all families
- `GET /api/families/:id` - Get family by ID
- `DELETE /api/families/:id` - Delete a family
- `GET /api/families/:id/members` - Get family members
- `POST /api/families/:id/add-member` - Add user to family
- `POST /api/families/:id/remove-member` - Remove user from family
- `GET /api/families/:id/expenses` - Get all family expenses

### User & Expense Endpoints
- `GET /api/users` - Get all users
- `GET /api/users/:id` - Get user by ID
- `GET /api/expenses` - Get all expenses
- `POST /api/expenses` - Add new expense
- `GET /api/expenses/user/:userId` - Get expenses for a user
- `GET /api/balance/:userId` - Get balance for a user
- `GET /api/balances` - Get all balances
- `POST /api/requests` - Send payment request
- `GET /api/requests/pending/:userId` - Get pending requests
- `POST /api/requests/:id/respond` - Accept/reject request

## Notes

- Data is stored in-memory and resets when the server restarts
- For production, implement a proper database (MongoDB, PostgreSQL, etc.)
- Change JWT_SECRET to a secure value in production
- Add proper error handling and validation for production use
- Family feature allows grouping users for collective expense tracking
- Black and gold theme provides an elegant, luxurious user experience

