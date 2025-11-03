/*
NAME:NEHEMIAH KIPLAGAT
REG:PA106/G/28723/25
*/
#include <stdio.h>

int main() {
    float hours_worked, hourly_wage;
    float gross_pay, taxes, net_pay;
    float overtime_hours, overtime_pay;
    
    // Get user input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours_worked);
    
    printf("Enter hourly wage: $");
    scanf("%f", &hourly_wage);
    
    // Calculate gross pay with overtime
    if (hours_worked <= 40) {
        gross_pay = hours_worked * hourly_wage;
    } else {
        // Regular pay for first 40 hours
        gross_pay = 40 * hourly_wage;
        // Overtime pay for hours beyond 40 (1.5 times normal rate)
        overtime_hours = hours_worked - 40;
        overtime_pay = overtime_hours * hourly_wage * 1.5;
        gross_pay += overtime_pay;
    }
    
    // Calculate taxes
    if (gross_pay <= 600) {
        taxes = gross_pay * 0.15;  // 15% tax
    } else {
        // 15% on first $600
        taxes = 600 * 0.15;
        // 20% on the remaining amount
        taxes += (gross_pay - 600) * 0.20;
    }
    
    // Calculate net pay
    net_pay = gross_pay - taxes;
    
    // Display results
    printf("\n=== PAYROLL CALCULATION ===\n");
    printf("Hours worked: %.2f hours\n", hours_worked);
    printf("Hourly wage: $%.2f\n", hourly_wage);
    printf("Gross pay: $%.2f\n", gross_pay);
    printf("Taxes: $%.2f\n", taxes);
    printf("Net pay: $%.2f\n", net_pay);
    
    return 0;
}