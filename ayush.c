#include<stdio.h>
void add(){
    float i,n,num,sum = 0.0;
    printf("enter the number of numbers you want to add : ");
    scanf("%f",&i);
    printf("enter the number you want to add :\n");
    for(n = 0; n < i; n++){
      scanf("%f",&num);
      sum = sum + num;
    }
    printf("the sum of numbers is : %f",sum);
}
void subtract(){
    float a , b , sub;
    printf("\nenter the number as Minued : ");
    scanf("%f",&a);
    printf("enter the number as subrahend : ");
    scanf("%f",&b);
    sub = a - b;
    printf("the difference of the two number is : %f", sub);
}
void multiplication(){
    float i,n,num,product = 1;
    printf("\nenter the number of numbers you want to multiply : ");
    scanf("%f",&i);
    printf("enter the number you want to multiply :\n");
    for(n = 0; n < i; n++){
      scanf("%f",&num);
      product = product * num;
    }
    printf("the sum of numbers is : %f",product);
}
void division(){
    float a , b , quo;
    printf("\nenter the number as dividend : ");
    scanf("%f",&a);
    printf("enter the number as divisor : ");
    scanf("%f",&b);
    quo = a / b;
    printf("the quotient of the two number is : %f", quo);
}
void factorial(){
    int n, fact = 1;
    printf("enter the number : ");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
      fact = fact * i;
    }
    printf("the factorial of number is : %d" ,fact);
}
void power(){
    int i ,n, power = 1;
    printf("enter the number as base : ");
    scanf("%d",&i);
    printf("enter the value of the exponent : ");
    scanf("%d",&n);
    for(int m = 0; m < n; m++){
        power = power * i;
    }
  printf("the value of power is : %d", power);
}
int main(){
    char op;
    printf("enter the mathematical operation you want to impliment : ");
    scanf("%c",&op);
    switch(op){
         case '+':
         add();
         break;
         case '-':
         subtract();
         break;
         case '*':
         multiplication();
         break;
         case '/':
         division();
         break;
         case '!':
         factorial();
         break;
         case '^':
         power();
         break;
    }
}


