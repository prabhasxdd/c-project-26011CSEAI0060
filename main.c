#include <stdio.h>
#include <string.h>

struct LoanRecord {
    char borrowerName[35];
    float principal;
    float annualRate;
    int months;
    float totalInterest;
    float monthlyPayment;
};

void printSchedule(struct LoanRecord r) {
    float totalPayable = r.principal + r.totalInterest;
    float balance = totalPayable;
    int i;

    printf("\nBorrower: %s\n", r.borrowerName);
    printf("Principal: %.2f\n", r.principal);
    printf("Total Interest: %.2f\n", r.totalInterest);
    printf("Total Payable: %.2f\n", totalPayable);
    printf("Monthly Installment: %.2f\n\n", r.monthlyPayment);

    printf("Month\tInstallment\tRemaining Balance\n");
    printf("-----------------------------------------\n");

    for (i = 1; i <= r.months; i++) {
        balance = balance - r.monthlyPayment;
        if (i == r.months) {
            balance = 0.0;
        }
        printf("%d\t%.2f\t\t%.2f\n", i, r.monthlyPayment, balance);
    }
}

int main() {
    struct LoanRecord records[50];
    int count = 0;
    int choice, i, found;
    char searchName[35];

    while (1) {
        printf("\n1. Add Loan Record\n");
        printf("2. Search by Borrower Name\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count >= 50) {
                printf("Record limit reached.\n");
                continue;
            }

            printf("Enter Borrower Name: ");
            scanf(" %34[^\n]", records[count].borrowerName);

            printf("Enter Principal Amount: ");
            scanf("%f", &records[count].principal);

            printf("Enter Annual Interest Rate (%%): ");
            scanf("%f", &records[count].annualRate);

            printf("Enter Number of Months: ");
            scanf("%d", &records[count].months);

            if (records[count].principal <= 0 || records[count].annualRate <= 0 || records[count].months <= 0) {
                printf("Error: Principal, rate, and months must be greater than zero.\n");
                continue;
            }

            records[count].totalInterest = (records[count].principal * records[count].annualRate * (records[count].months / 12.0)) / 100.0;
            records[count].monthlyPayment = (records[count].principal + records[count].totalInterest) / records[count].months;

            printSchedule(records[count]);
            count++;
        } else if (choice == 2) {
            printf("Enter Borrower Name to search: ");
            scanf(" %34[^\n]", searchName);

            found = 0;
            for (i = 0; i < count; i++) {
                if (strcmp(records[i].borrowerName, searchName) == 0) {
                    printSchedule(records[i]);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("No record found for %s.\n", searchName);
            }
        } else if (choice == 3) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }

    return 0;
}