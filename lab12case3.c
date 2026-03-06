#include <stdio.h>
int fac(int);
int fib(int);

int main() {
	printf("%d\n", fac(2));
	printf("%d\n", fib(7));
    return 0;
}

int fib(int n){
    if(n==0) return 0;
    if(n==1) return 1;
    return fib(n-1)+fib(n-2);
}

int fac(int n){
    if(n==0) return 1;
    return n*fac(n-1);
}