#include <stdio.h>
#include <ctype.h>


float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main() {
    char travelClass;
    float baggageWeight;

    printf("Enter travel class (E/B): ");
    scanf(" %c", &travelClass);

    printf("Enter baggage weight (kg): ");
    scanf("%f", &baggageWeight);

    
    float baseFare = calculateFare(travelClass);
    float excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    char cls = toupper(travelClass);
    if (cls == 'E') {
        return 2500.00f;
    } else if (cls == 'B') {
        return 6500.00f;
    }
    return 0.00f;
}

float checkBaggage(char travelClass, float baggageWeight) {
    char cls = toupper(travelClass);
    
    float allowance = (cls == 'B') ? 30.0f : 20.0f;
    float ratePerKg = 200.0f;

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * ratePerKg;
    }
    return 0.00f;
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    float totalFare = baseFare + excessFee;
    char cls = toupper(travelClass);

    printf("\n--- BOARDING SUMMARY ---\n");
    printf("Class: %s\n", (cls == 'B') ? "Business" : "Economy");
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
}
