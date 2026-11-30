#include <stdio.h>

void greet(void);             
int square(int n);            
float average(int a, int b);  
char sign(int n);             

int main(void) {
    greet();                          
    printf("%d\n", square(5));        
    printf("%.2f\n", average(3, 4));  
    printf("%c\n", sign(-7));         
    return 0;
}

// definitions
void greet(void) {
    printf("Hello from a void function\n");
}

int square(int n) {
    return n * n;
}

float average(int a, int b) {
    return (a + b) / 2.0f;   
}

char sign(int n) {
    return n >= 0 ? 'P' : 'N';
}