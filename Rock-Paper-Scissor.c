#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main(){

	//Inatilize Random number generator
	srand(time(0));
	int player, n, round;

	//Generate random number between 0 to 2
	int computer = (rand() % 3);
	int computer_win = 0;
	int you_win = 0;
	 
	printf("How many times would you like to play this game :");
	scanf("%d",&n);
	
	if(n<=0){
		printf("invalid Choice!!!");
		exit(0);
	}
	printf("\n----------------------------------------------------------------------------\n");
	do{
	    printf("Choose '0' for Rock, '1' for Paper, '2' for Scissor\n\n");
	    printf("You choose: ");
	    scanf("%d",&player);
	    
	    if(player>2 || player<0){
	    	printf("Invalid Choice!!!");
	    	exit(0);
		}
	    printf("Computer choose: %d\n",computer);
	    printf("------------------------------------------------\n");
	
	    if(player==0 && computer ==0){
		    printf("You and Computer both Choose 'Rock'\nIts a Draw!!!");
	    }
	    else if(player==0 && computer==1){
		    printf("You choose 'Rock'\nComputer choose 'Paper' \nComputer Win!!!");
		    computer_win++;
	    }
	    else if(player==0 && computer==2){
		    printf("You choose 'Rock' \nComputer choose 'Scissor'\nYou Win!!!");
		    you_win++;
	    }
	    else if(player ==1 && computer ==0){
		    printf("You choose 'Paper'\nComputer choose 'Rock'\nYou Win!!!");
		    you_win++;
	    }
	    else if(player ==1 && computer ==1){
		    printf("You and Computer both choose 'Paper'\nIts a Draw!!!");
	    }
	    else if(player ==1 && computer ==2){
		    printf("You choose 'Paper' \nComputer choose 'Scissor' \nComputer Win!!!");
		    computer_win++;
	    }
        else if(player ==2 && computer ==0){
		    printf("You choose 'Scissor' \nComputer choose 'Rock' \nComputer Win!!!");
		    computer_win++;
	    }
	    else if(player ==2 && computer==1){
		    printf("You choose 'Scissor \nComputer choose 'Paper'\nYou Win!!!");
		    you_win++;
	    }
	    else if(player ==2 && computer==2){
		    printf("You and Computer both choose 'Scissor' \nIts a Draw!!!");
	    }
	    printf("\n------------------------------------------------\n");
	    round++;
    }while(round!=n);
    
    printf("\n----------------------------------------------------------------------------\n");
    printf("You Win %d time \nComputer Win %d time\n\n",you_win,computer_win);
    
    if(computer_win>you_win){
        printf("Computer is the winner of this series");	
	}
	else if(you_win>computer_win){
		printf("You are the winner of this series");
	}
	else{
		printf("Its a draw series \nBoth have same wins");
	}
}
