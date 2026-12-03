#include<stdio.h>
int factorial (int n){
  return n * factorial (n-1);
}
int main() {
  printf("%d", factorial(5))
  return 0;
}
