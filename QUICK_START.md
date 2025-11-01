# Quick Start Commands

## 🚀 Run Backend and Frontend

### Terminal 1 - Backend:
```bash
cd /Users/krishn/Documents/gdg/backend
npm start
```

### Terminal 2 - Frontend:
```bash
cd /Users/krishn/Documents/gdg/frontend
npm start
```

## ⚠️ Important Notes

- **Backend runs on port 5001** (changed from 5000 due to macOS system conflict)
- **Frontend runs on port 3000**
- Frontend API service is configured to use `http://localhost:5001/api`

## 🔍 Check if servers are running:

```bash
# Check backend
curl http://localhost:5001/api/health

# Check frontend  
curl http://localhost:3000
```

## 🛑 Stop servers:

```bash
# Find and kill backend
pkill -f "node.*server.js"

# Find and kill frontend
pkill -f "react-scripts"
```

## ✅ Success Indicators:

- Backend: Should see "✅ Backend server running on http://localhost:5001"
- Frontend: Should automatically open browser at http://localhost:3000

