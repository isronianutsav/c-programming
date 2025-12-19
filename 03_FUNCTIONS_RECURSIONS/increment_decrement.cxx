#include <stdio.h>//increment&decrement

int main() {
    int a = 10, b = 5;
    printf("a before increment: %d\n", a);
    printf("++a (prefix): %d\n", ++a);   // Prefix increment-a 10 hi hai bss print 11 hoga
    printf("a++ (postfix): %d\n", a++);  // Postfix increment-a ka value ab 11 hogya
    printf("a after increments: %d\n", a);
      printf("++a (prefix): %d\n", ++a);   // Prefix increment
       printf("a++ (postfix): %d\n", a++);  // Postfix increment
        printf("a++ (postfix): %d\n", a++);  // Postfix increment
            printf("a after increments: %d\n", a);

    printf("b before decrement: %d\n", b);
    printf("--b (prefix): %d\n", --b);   // Prefix decrement
    printf("b-- (postfix): %d\n", b--);  // Postfix decrement
    printf("b after decrements: %d\n", b);

    return 0;
}