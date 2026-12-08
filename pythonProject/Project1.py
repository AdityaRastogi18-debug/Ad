import sqlite3
import pandas as pd
import matplotlib.pyplot as plt

# Step 1: Connect to database
conn = sqlite3.connect("expenses.db")
cursor = conn.cursor()

# Step 2: Create table if not exists
cursor.execute("""
CREATE TABLE IF NOT EXISTS expenses (
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    category TEXT,
    amount REAL,
    date TEXT
)
""")

# Step 3: Function to add expense
def add_expense(category, amount, date):
    cursor.execute("INSERT INTO expenses (category, amount, date) VALUES (?, ?, ?)",
                   (category, amount, date))
    conn.commit()

# Step 4: Function to view all expenses
def view_expenses():
    df = pd.read_sql("SELECT * FROM expenses", conn)
    print(df)

# Step 5: Function to plot cumulative expenses by day
def plot_cumulative_expenses():
    df = pd.read_sql("SELECT * FROM expenses", conn)
    df["date"] = pd.to_datetime(df["date"])

    daily_sum = df.groupby("date")["amount"].sum().reset_index()
    daily_sum["cumulative"] = daily_sum["amount"].cumsum()

    plt.figure(figsize=(8,5))
    plt.plot(daily_sum["date"], daily_sum["cumulative"], marker="o", linestyle=":", color="green")
    plt.title("Cumulative Expenses Over Time")
    plt.xlabel("Date")
    plt.ylabel("Cumulative Expense")
    plt.grid(True)
    plt.show()

# Step 6: Function to plot category-wise spending (Pie Chart)
def plot_category_pie():
    df = pd.read_sql("SELECT * FROM expenses", conn)
    category_sum = df.groupby("category")["amount"].sum()

    plt.figure(figsize=(6,6))
    plt.pie(category_sum, labels=category_sum.index, autopct="%1.1f%%", startangle=140)
    plt.title("Expense Distribution by Category")
    plt.show()

# Example usage
add_expense("Food", 350, "2026-03-23")
add_expense("Transport", 100, "2026-03-23")
add_expense("Entertainment", 300, "2026-03-22")
add_expense("Food", 150, "2026-03-24")
add_expense("Travel",5000,"2026-03-26")
add_expense("Food",80,"2026-03-26")

print("All Expenses:")
view_expenses()

print("\nPlotting cumulative expenses...")
plot_cumulative_expenses()

print("\nPlotting category-wise spending...")
plot_category_pie()