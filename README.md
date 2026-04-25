# 💰 Expense Tracker CLI (C++)

A simple yet powerful CLI-based expense tracker built with C++ using OOP principles, STL, and JSON for data persistence.

---

## 🚀 Features

* Add transaction (income / expense)
* Delete transaction
* View all transactions
* Set budget per category
* Budget analysis (detect over budget)
* Persistent data using JSON

---

## 🧠 Tech Stack

* C++
* Object-Oriented Programming (OOP)
* STL (vector, map)
* JSON (nlohmann/json)

---

## 📂 Project Structure

```
src/        → implementation files
include/    → header files
data/       → JSON storage
external/   → third-party library (nlohmann/json)
```

---

## ⚙️ How to Run

```bash
g++ main.cpp src/*.cpp -o app
./app
```

---

## 📸 Example CLI

```
=== Expense Tracker ===
1. Add Transaction
2. Show Transactions
3. Delete Transaction
4. Set Budget
5. Check Budget
6. Exit
```

---

## 📌 Future Improvements

* Auto ID generation
* Input validation
* Save budget to JSON
* Monthly analytics
* GUI version
