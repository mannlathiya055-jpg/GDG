# 🎨 Splitwise App - Live Preview Guide

## 🌐 Access Your Application

### Frontend (React App)
**URL:** http://localhost:3000

Open this URL in your browser to see the modern, redesigned Splitwise application.

### Backend API
**URL:** http://localhost:5001/api

Test the API endpoints here.

---

## 📱 What You'll See

### 1. **Login Screen** (`/`)
- **Animated gradient background** with floating elements
- **Modern user cards** with avatar badges
- **Smooth hover effects** and transitions
- **5 pre-configured users** to choose from:
  - Ravi (ravi@example.com)
  - Smit (smit@example.com)
  - Mann (mann@example.com)
  - Krishn (krishn@example.com)
  - Vishvam (vishvam@example.com)

### 2. **Dashboard** (After Login)
- **Balance Card**
  - Large, color-coded balance display
  - Green for positive (owed to you)
  - Red for negative (you owe)
  - Trending indicators
  - Pattern background

- **Pending Requests Section**
  - Yellow/orange alert styling
  - Animated pulse effect
  - User avatars
  - Accept/Reject buttons with gradient styling
  - Shows requests sent to you

- **Action Buttons**
  - "Add Expense" - Purple/indigo gradient
  - "Send Request" - Green/teal gradient
  - Shimmer animation on hover
  - Large, modern card design

- **Add Expense Form**
  - Clean, spacious form layout
  - User selection with avatar badges
  - Selected state highlighting
  - Dollar sign icon in amount field
  - Grid layout for participants

- **Send Request Form**
  - User preview card when selected
  - Icon-labeled fields
  - Gradient submit button
  - Modern input styling

- **Sent Requests List**
  - Status badges (Pending/Accepted/Rejected)
  - Color-coded by status
  - Date displays
  - User avatars
  - Amount highlighting

- **Expense History**
  - Detailed expense cards
  - Per-person cost breakdown
  - Date and participant info
  - Receipt icons
  - Total amount prominently displayed

---

## 🎨 Design Features

### Visual Elements
- ✨ Animated gradient backgrounds
- 🎭 Glassmorphism effects (backdrop blur)
- 🌈 Gradient buttons and cards
- 💫 Floating background animations
- 🎯 Soft shadows and depth
- 🎪 Smooth transitions
- 🖼️ Avatar badges with initials
- 📊 Color-coded status indicators

### Color Scheme
- **Primary:** Indigo/Purple gradients
- **Success:** Emerald/Teal (positive balances, accept)
- **Warning:** Amber/Yellow (pending requests)
- **Error:** Rose/Pink (negative balances, reject)
- **Info:** Blue/Cyan (general info)

### Interactions
- Hover effects on all interactive elements
- Scale transforms on buttons
- Border highlight animations
- Shimmer effects on action cards
- Smooth page transitions

---

## 🧪 Test the Features

### 1. Login
- Click any user card on the login screen
- See the smooth transition to dashboard

### 2. Add Expense
- Click "Add Expense" button
- Fill in description and amount
- Select participants (checkboxes with avatars)
- Submit and see it appear in expense list

### 3. Send Request
- Click "Send Request" button
- Select a friend from dropdown
- See the preview card appear
- Enter amount and description
- Send request

### 4. Accept/Reject Request
- If you receive a request, it appears in yellow alert box
- Click "Accept" (green) or "Reject" (red)
- See status update and balance change

### 5. View Balance
- Balance updates automatically
- Green = money owed to you
- Red = money you owe
- Large, prominent display

---

## 🔧 Quick Test Commands

### Test Backend API:
```bash
# Health check
curl http://localhost:5001/api/health

# Get all users
curl http://localhost:5001/api/users

# Get expenses
curl http://localhost:5001/api/expenses
```

### Test Frontend:
```bash
# Check if running
curl http://localhost:3000
```

---

## 📸 Preview Checklist

When you open http://localhost:3000, you should see:

- [ ] Animated gradient login screen
- [ ] Modern user cards with avatars
- [ ] Dashboard with balance card
- [ ] Pending requests section (if any)
- [ ] Two large action buttons
- [ ] Expense list at bottom
- [ ] Smooth animations throughout
- [ ] Responsive design
- [ ] Icons on all major elements
- [ ] Color-coded status indicators

---

## 🚀 Open Now

**Just open:** http://localhost:3000 in your browser!

The app should automatically refresh with all the modern design updates.

---

## 💡 Tips

- All buttons have hover effects - try hovering over them
- Cards scale slightly on hover
- Forms have smooth focus transitions
- Status badges are color-coded for quick recognition
- Empty states show helpful messages with icons

Enjoy your modern, beautifully designed Splitwise app! 🎉

