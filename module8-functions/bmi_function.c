#include <stdio.h>

float calculateBMI(float weightKg, float heightM);
void categorizeBMI(float bmi);

int main(void) {
    float weightKg, heightM, bmi;

    if (scanf("%f %f", &weightKg, &heightM) != 2 || heightM <= 0.0f) {
        return 1;
    }

    bmi = calculateBMI(weightKg, heightM);
    printf("BMI: %.2f\n", bmi);
    categorizeBMI(bmi);

    return 0;
}

float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

void categorizeBMI(float bmi) {
    printf("Category: ");
    if (bmi < 18.5f) {
        printf("Underweight\n");
    } else if (bmi < 25.0f) {
        printf("Normal\n");
    } else if (bmi < 30.0f) {
        printf("Overweight\n");
    } else {
        printf("Obese\n");
    }
}
