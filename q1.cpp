#include <stdio.h>

int main()
{
int age;

printf("Enter your age:");
scanf("%d", &age);

if(age>5){
printf("Your ticket is free!");}
else if(age>=65){
printf("Your ticket has standard amount!");}
else{
printf("Your ticket has a discount!");}

return 0;
}
