#include <stdio.h>

// Function prototypes
float calculateBMI(float weightKg, float heightM);
void categorizeBMI(float bmi);

int main() {
    float weight, height, bmi;

    printf("Enter weight (kg): ");
    scanf("%f", &weight);

    printf("Enter height (m): ");
    scanf("%f", &height);

    bmi = calculateBMI(weight, height);

    printf("\nYour BMI: %.2f\n", bmi);
    categorizeBMI(bmi);

    return 0;
}

// Function to calculate BMI
float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

// Function to categorize BMI
void categorizeBMI(float bmi) {
    if (bmi < 18.5) {
        printf("Category: Underweight\n");
    } else if (bmi < 25.0) {
        printf("Category: Normal\n");
    } else if (bmi < 30.0) {
        printf("Category: Overweight\n");
    } else {
        printf("Category: Obese\n");
    }
}