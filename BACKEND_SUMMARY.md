# Backend Implementation Summary

## ✅ What Was Created

A complete RESTful API backend for the Splitwise expense management application that matches your frontend structure.

## 📁 Files Created

1. **`backend/server.js`** - Main Express server with all API endpoints
2. **`backend/README.md`** - Setup and usage documentation
3. **`backend/api-docs.md`** - Detailed API endpoint documentation
4. **`backend/INTEGRATION.md`** - Frontend integration guide
5. **`frontend/src/services/api.js`** - Frontend API service layer

## 🎯 Features Implemented

### User Management
✅ Pre-initialized 5 users (Ravi, Smit, Mann, Krishn, Vishvam)  
✅ Get all users with updated balances  
✅ Get user by ID

### Expense Management
✅ Add expenses with participants  
✅ Get all expenses  
✅ Get expenses for specific user  
✅ Delete expenses  
✅ Automatic balance calculation

### Request Management
✅ Send payment requests  
✅ Get pending requests for a user  
✅ Get sent requests  
✅ Accept requests (creates expense, updates balances)  
✅ Reject requests (just updates status)

### Balance Tracking
✅ Get balance for specific user  
✅ Get balances for all users  
✅ Real-time balance calculation based on expenses

## 🔌 API Endpoints

**Base URL:** `http://localhost:5000/api`

### Users
- `GET /api/users` - Get all users
- `GET /api/users/:id` - Get user by ID

### Expenses
- `GET /api/expenses` - Get all expenses
- `POST /api/expenses` - Add expense
- `GET /api/expenses/user/:userId` - Get user expenses
- `DELETE /api/expenses/:id` - Delete expense

### Requests
- `GET /api/requests` - Get all requests
- `POST /api/requests` - Send request
- `GET /api/requests/pending/:userId` - Get pending requests
- `GET /api/requests/sent/:userId` - Get sent requests
- `POST /api/requests/:id/respond` - Accept/reject request

### Balance
- `GET /api/balance/:userId` - Get user balance
- `GET /api/balances` - Get all balances

### Health
- `GET /api/health` - Server status

## 🚀 Quick Start

```bash
# Install dependencies
cd backend
npm install

# Start server
npm start
```

Server runs on `http://localhost:5000`

## 📊 Data Structure

### Expense
```javascript
{
  id: Number,
  description: String,
  amount: Number,
  paidBy: Number,      // userId who paid
  participants: [Number], // userIds who split
  date: ISO String
}
```

### Request
```javascript
{
  id: Number,
  fromUserId: Number,   // Who is requesting
  toUserId: Number,     // Who should pay
  amount: Number,
  description: String,
  status: 'pending' | 'accepted' | 'rejected',
  date: ISO String
}
```

## 🔄 How It Works

1. **Balance Calculation**: Automatically calculated when expenses are added
   - PaidBy gets negative balance (owed money)
   - Participants get positive balance (owe money)

2. **Request Acceptance**: 
   - Creates an expense automatically
   - Updates balances for both users
   - Marks request as accepted

3. **Request Rejection**:
   - Only updates status
   - No balance changes
   - Request remains in history

## 🌐 CORS Configuration

CORS is enabled for all origins, allowing the frontend to connect easily. In production, restrict to your frontend domain.

## 💾 Storage

Currently uses in-memory storage. Data persists during server runtime but resets on restart.

**For production:** Replace with MongoDB, PostgreSQL, or your preferred database.

## 🔗 Frontend Integration

The frontend service file (`frontend/src/services/api.js`) is ready to use. Simply import the functions:

```javascript
import { getUsers, addExpense, sendRequest } from './services/api';
```

See `backend/INTEGRATION.md` for detailed integration examples.

## ✅ Testing

Test the backend using:
- Browser: Visit `http://localhost:5000/api/health`
- curl: `curl http://localhost:5000/api/users`
- Postman/Thunder Client
- Frontend integration

The backend is ready to use! 🎉

