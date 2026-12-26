#include <stdio.h>
#include <stdbool.h>

// single line comment syntax in C 
/*
    multi line 
    comment syntax 
    in C
    multi line comments cannot be nested
*/

// Functions Declarations (functions should atleast be declared before they can be used)
bool is_even(int num);
char* even_or_odd(int num);
double newton_sqrt(int num);
bool is_prime(int num);

// the main function is the entry point of a C program
int main() {

    // Hello, World
    printf("Hello, World");

    // Variables and Types 
    // Integer Types 
        // Signed = short(2B), int(4B), long(8B), long long(8B)
        // Unsigned = unsigned short(2B), unsigned int(4B), unsigned long(8B), unsigned long long(8B)
    // Floating Point = float(4B), double(8B)
    // char(1B)
    // bool(alias of int) (4B)

    // variable declaration 
    int num;

    // by default undefined variables have a garbage value in them
    printf("num = %d\n", num);

    // variable definition
    num = 3;
    printf("num = %d\n", num);

    // variables can be declared and defined in the same line 
    double d_num = 1.234;
    float f_num = 1.234f; // floating point literals are by default considered a double
    // to declare a float a f or F suffix is required

    printf("d_num = %f, f_num = %f", d_num, f_num);

    // multiple variables can be declared at the same time
    int num1, num2;
    num1, num2 = 3, 4;

    printf("num1 = %d; num2 = %d", num1, num2);

    // Operators 

    // arithmetic operators 
    printf("%d\n", num1 + num2);
    printf("%d\n", num1 - num2);
    printf("%d\n", num1 * num2);
    printf("%d\n", num1 / num2); // returns a int
    printf("%d\n", num1 % num2);

    // increment and decrement operators
    num1++;
    ++num1;
    num1--;
    --num1;

    // comparison operators
    printf("%d\n", num1 > num2);
    printf("%d\n", num1 < num2);
    printf("%d\n", num1 >= num2);
    printf("%d\n", num1 <= num2);
    printf("%d\n", num1 == num2);
    printf("%d\n", num1 != num2);

    // logical operators 
    bool b1, b2;
    b1 = true;
    b2 = false;
    printf("%d\n", b1 && b2);
    printf("%d\n", b1 || b2);
    printf("%d\n", !b1);

    // bitwise operators 
    printf("%d\n", num1 & num2);
    printf("%d\n", num1 | num2);
    printf("%d\n", !num1);
    printf("%d\n", num1 ^ num2);
    printf("%d\n", num1 << 1);
    printf("%d\n", num1 >> 1);

    // ternary operator
    bool is_num1_even = num1 % 2 == 0 ? true : false;

    // Conditionals
    // if statement
    if (num1 % 2 == 0) {
        printf("even\n");
    }

    // if - else statements 
    if (num1 % 2  == 0) {
        printf("even\n");
    } else {
        printf("odd\n");
    }

    // if - else if - else statements 
    if (num1 % 3 == 0) {
        printf("multiple of 3\n");
    } else if (num1 % 5 == 0) {
        printf("multiple of 5\n");
    } else if (num1 % 7 == 0) {
        printf("mulitple of 7\n");
    } else {
        printf("not a mulitple of 3, 5 or 7");
    }

    // switch statements 
    switch (num1) {
        case 1:
            printf("case - 1\n");
            break;

        case 2:
            printf("case - 2\n");
            break;

        case 3:
            printf("case - 3\n");
            break;

        default:
            printf("default case\n");
            break;
    }

    // Loops 
    // for loop 
    for(int i = 0; i < 10; i++) {
        printf("%d ;", i);
    }
    printf("\n");

    // while loop
    int i = 0;
    while (i < 10) {
        printf("%d ;", i);
        i += 1;
    }
    // do - while loop 
    i = 0;
    do {
        printf("%d ; ", i);
        i += 1;
    } while (i < 10);

    // Functions
    // function call 
    printf("%d\n", is_even(2)); 
    printf("%d\n", is_even(3));

    printf("%s\n", even_or_odd(2)); 
    printf("%s\n", even_or_odd(3));

    printf("%f\n", newton_sqrt(2)); 
    printf("%f\n", newton_sqrt(3));
    printf("%f\n", newton_sqrt(4)); 
    printf("%f\n", newton_sqrt(9));

    printf("%d\n", is_prime(2)); 
    printf("%d\n", is_prime(3));
    printf("%d\n", is_prime(4)); 
    printf("%d\n", is_prime(9));

    // Pointers 
    
    // Arrays 

    // Memory Management
    // stack vs heap
    // malloc
    // free

    // User Defined Types
    // struct
    // union
    return 0;
}

// Function Definitions 
bool is_even(int num) {
    return num % 2 == 0;
}

char* even_or_odd(int num) {
    if (num % 2 == 0) {
        return "even";
    } else {
        return "odd";
    }
}

double newton_sqrt(int num) {
    double n = (double)num;
    double x = n;
    unsigned int iter = 0;
    while ((x * x - n) > 0 && (iter < 10000)) {
        x = (x + (n / x)) / 2.;
        iter += 1;
    } 

    return x;
}

bool is_prime(int num){
    int max_num = (int)newton_sqrt(num);
    for(int i = 2; i < max_num; i++) {
        if (num % i == 0) {
            return false;
        }
    }

    return true;
}

