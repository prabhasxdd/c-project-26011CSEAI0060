# Simple Interest & Installment Schedule Table

## What the Project Does
This C program manages loan or purchase records using a `LoanRecord` struct. It validates user inputs (rejecting zero or negative values), calculates simple interest and equal monthly installments, prints a month-by-month repayment table, and allows storing and searching multiple loan records by borrower name.

## How to Compile and Run
Make sure you have GCC installed, then run:

```bash
gcc main.c -o main
./main
```
*(On Windows, run `main.exe` instead of `./main`.)*

## Sample Input
```text
1. Add Loan Record
2. Search by Borrower Name
3. Exit
Enter choice: 1
Enter Borrower Name: Rahul
Enter Principal Amount: 12000
Enter Annual Interest Rate (%): 10
Enter Number of Months: 6
```

## Sample Output
```text
Borrower: Rahul
Principal: 12000.00
Total Interest: 600.00
Total Payable: 12600.00
Monthly Installment: 2100.00

Month   Installment     Remaining Balance
-----------------------------------------
1       2100.00         10500.00
2       2100.00         8400.00
3       2100.00         6300.00
4       2100.00         4200.00
5       2100.00         2100.00
6       2100.00         0.00
```
