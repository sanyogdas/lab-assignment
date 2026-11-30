#include <stdio.h>

int globalVar = 100;

void demoStorageClasses() {
    auto int a = 1;
    static int s = 1;
    register int r = 1;
    extern int globalVar;

    a++;
    s++;
    r++;
    globalVar += 10;

    printf("auto: %d | static: %d | register: %d | extern: %d\n", a, s, r, globalVar);
}

int main() {
    int uninit_auto;
    static int uninit_static;
    extern int uninit_extern;

    printf("Default values -> auto: %d (garbage) | static: %d | extern: %d\n\n",
           uninit_auto, uninit_static, uninit_extern);

    printf("Call 1: ");
    demoStorageClasses();

    printf("Call 2: ");
    demoStorageClasses();

    printf("Call 3: ");
    demoStorageClasses();
}

int uninit_extern;