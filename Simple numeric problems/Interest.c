//Write the program for the simple, compound interest.
#include <stdio.h>
#include <math.h>

int main() 
{
    float principal, rate, time, simple_interest, compound_interest, amount;

    printf("Enter Principal amount: ");
    scanf("%f", &principal);

    printf("Enter Annual Interest Rate (in %): ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    simple_interest = (principal * rate * time) / 100;
  
    amount = principal * pow((1 + rate / 100), time);
    compound_interest = amount - principal;

    printf("\n--- Results ---\n");
    printf("Simple Interest   = %.2f\n", simple_interest);
    printf("Compound Interest = %.2f\n", compound_interest);
    printf("Total Amount (CI) = %.2f\n", amount);

    return 0;
}
//Changes that can be made (according to gemini) : 1. Use "double" datatype to store variables; 2. Use "%lf" if float is taken; 3. If double is taken /100 must also be 100.0(double), if float is only taken to store variables then do 100.0f bcz just 100.0 is double not float; 4. And while printing do %0.2lf if double is taken. 
