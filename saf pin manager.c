#include <stdio.h>

int main(){
    int mynum,usernum,guesscount,guesslimit,outOfGuesses;
     mynum = 6543;

     guesscount = 0;
     guesslimit = 3;
     outOfGuesses = 0;

     while(usernum != mynum && outOfGuesses == 0){
        if(guesscount < guesslimit){
            printf("Enter your pin :");
            scanf("%d", &usernum);
            guesscount++;}
            else if(mynum != usernum){
            printf("Incorrect pin %d.Try again",usernum);
            }else{
        outOfGuesses = 1;
        }
     }
     if(outOfGuesses == 1){
        printf("Line blocked!");

     }else{
     printf("Sim unlocked");
     }

     return 0;
     }
