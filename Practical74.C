#include <stdio.h>

int main() {
    int slots, vehicleType, duration, member;
    int rate, baseFee;
    int membershipDiscount = 0;
    int additionalDiscount = 0;
    int surcharge = 0;
    int finalFee;
    int premiumParking = 0;

    scanf("%d", &slots);
    scanf("%d", &vehicleType);
    scanf("%d", &duration);
    scanf("%d", &member);

    if (slots <= 0) {
        printf("-1");
        return 0;
    }

    if (vehicleType < 1 || vehicleType > 3) {
        printf("-2");
        return 0;
    }

    if (duration <= 0) {
        printf("-3");
        return 0;
    }

    if (member != 0 && member != 1) {
        printf("-4");
        return 0;
    }

    if (vehicleType == 1)
        rate = 20;
    else if (vehicleType == 2)
        rate = 50;
    else
        rate = 80;

    baseFee = rate * duration;

    if (member == 1) {
        if (duration >= 1 && duration <= 3)
            membershipDiscount = baseFee * 10 / 100;
        else if (duration > 3)
            membershipDiscount = baseFee * 20 / 100;
    }

    if (baseFee > 500)
        additionalDiscount = 50;

    if (duration > 12)
        surcharge = 100;

    finalFee = baseFee - membershipDiscount - additionalDiscount + surcharge;

    if (finalFee < 30)
        finalFee = 30;

    if (vehicleType == 3 && duration > 8)
        premiumParking = 1;

    printf("%d\n", baseFee);
    printf("%d\n", membershipDiscount);
    printf("%d\n", additionalDiscount);
    printf("%d\n", surcharge);
    printf("%d\n", finalFee);
    printf("%d\n", premiumParking);

    return 0;
}
