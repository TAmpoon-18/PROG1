#include <stdio.h>
#include <ctype.h>

float calculateFare(char travelClass);
float checkBaggage(char travelClass, float baggageWeight);
void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee);

int main(void) {
    char travelClass;
    float baggageWeight;
    float baseFare, excessFee;

    printf("Enter travel class (E for Economy, B for Business): ");
    if (scanf(" %c", &travelClass) != 1) {
        return 1;
    }

    printf("Enter baggage weight (kg): ");
    if (scanf("%f", &baggageWeight) != 1 || baggageWeight < 0.0f) {
        return 1;
    }

    baseFare = calculateFare(travelClass);
    excessFee = checkBaggage(travelClass, baggageWeight);
    printTicket(travelClass, baggageWeight, baseFare, excessFee);

    return 0;
}

float calculateFare(char travelClass) {
    char cls = (char)toupper((unsigned char)travelClass);
    if (cls == 'B') {
        return 6500.00f;
    }
    return 2500.00f;
}

float checkBaggage(char travelClass, float baggageWeight) {
    char cls = (char)toupper((unsigned char)travelClass);
    float allowance = (cls == 'B') ? 30.0f : 20.0f;
    float ratePerKg = 200.00f;

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * ratePerKg;
    }
    return 0.00f;
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    char cls = (char)toupper((unsigned char)travelClass);
    float totalFare = baseFare + excessFee;

    printf("\n--- Boarding Summary ---\n");
    printf("Class: %s\n", (cls == 'B') ? "Business" : "Economy");
    printf("Baggage Weight: %.2f kg\n", baggageWeight);
    printf("Base Fare: %.2f\n", baseFare);
    printf("Excess Baggage Fee: %.2f\n", excessFee);
    printf("Total Fare: %.2f\n", totalFare);
}
