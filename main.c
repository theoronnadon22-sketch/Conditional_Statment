#include <stdio.h>

int main(void) {
    int age1, age2, delta;
    printf("Please enter the ages of person A and B: ");
    scanf("%d %d", &age1, &age2);
    if (age1 == age2) {
        printf("They are the same age\n");
    } else {
        printf("They are different ages\n");
    }
    if (age1 > age2) {
        printf("Person A is older\n");
    } else if (age1 == age2) {
        printf("Neither is older\n");
    }
    else {
        printf("Person B is older\n");
    }
    delta = age1 - age2;
    if (delta < 0) {
        delta = delta * -1;
    }
    printf("The sum is %d\n", delta);
    if (delta < 5) {
        printf("They are close in age");
    } else if (delta < 20) {
        printf("They could be siblings");
    } else if (delta < 40) {
        printf("They are probably a parent and child");
    } else if (delta < 60) {
        printf("They are probably grandparent and grandchild");
    } else if (delta > 60) {
        printf("They could be great grandparent and great grandchild");
    }
    return 0;
}