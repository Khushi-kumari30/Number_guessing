#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main() {
    int num, attempts=15, num_guess;
    srand(time(0));
    num = rand() % 100 + 1;
    printf("Welcome to game!\n");
    printf("Guess a number between 1 and 100\n");
    for(int i=1;i<=attempts;i++){
printf("Attempt %d : enter your guess : \n",i);
scanf("%d",&num_guess);

if(num_guess > num){
    printf("The number you have choosen is very high, choose again!\n");

}else
if(num_guess<num){
    printf("The number you have choosen is very low, choose another again!\n");
}else
{
    printf("Congratulations! you guessed the number in %d attempts\n",i);
    break;
}
if(i==attempts){
    printf("You have used all your attempts but not sucessful, The correct number was %d " , num);
}
    }
        return 0;

}