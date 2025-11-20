#include <stdio.h>

float calcBonus(float sal) {
    if(sal < 30000)
        return sal * 0.20;
    else
        return sal * 0.10;
}

int main() {
    float salaries[5] = {25000, 20000, 15000, 56000, 50000};
    float totalPayout = 0;
    
    for(int i=0; i<5; i++) {
        float bonus = calcBonus(salaries[i]);
        printf("Employee %d Bonus: %.2f\n", i+1, bonus);
        totalPayout += salaries[i] + bonus;
    }
    
    printf("Total Payout: %.2f\n", totalPayout);
    return 0;
}
