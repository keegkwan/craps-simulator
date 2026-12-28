#include "header.h"


/*
Function name: print game rules
Date Created: 10/11/24
Description: print statement for all of the rules of "craps"
Input(s): none
Output: print of the rules
*/
void print_game_rules(void) {
	printf("\nA player rolls two dice. Each die has six faces. These faces contain 1, 2, 3, 4, 5, and 6 spots.After the dice have come to rest,"
		"the sum of the spots on the two upward faces is calculated.If the sum is 7 or 11 on the first throw, the player wins.If the"
		"sum is 2, 3, or 12 on the first throw, the player loses (i.e.the house"
		" wins). If the sum is 4, 5, 6, 8, 9, or 10 on the first throw, then the sum becomes the"
		"player's point. To win, you must continue rolling the dice until you make your"
		"point. The player loses by rolling a 7 before making the point.");


}


/*
Function name:roll die
Date Created: 10/11/24
Description: rolls 1 6 sided die
Input(s):none
Output: one die value
*/
int roll_die()
{
	return rand() % 6 + 1;
}


/*
Function name:display menu
Date Created: 10/11/24
Description: displays the menu and scans the chosen option
Input(s):none
Output: integer for the option chosen from the menu
*/
int display_menu(void) {

	printf("||MENU||\n");
	printf("please enter a number in accordance to your choice:\n");
	printf("1. Display Rules\n");
	printf("2. Play Game\n");
	printf("3. Exit\n");
	int option = 0;
		scanf("%d", &option);
	return option;
}


/*
Function name:get bank balance
Date Created: 10/11/24
Description: gets balance from user
Input(s):none
Output: bank balance
*/
double get_bank_balance(void) {
	double balance = 0;
	printf("\nenter bank balance: ");
	scanf("%lf", &balance);
	return balance;
}


/*
Function name:get wager amount
Date Created: 10/11/24
Description: get wager amount from user
Input(s):none
Output: wager number
*/
double get_wager_amount(void) {/*- Prompts the player for a wager on a particular roll.The wager is returned.*/
	double wager = 0;
	printf("\nenter wager amount: ");
	scanf("%lf", &wager);
	return wager;
}


/*
Function name: check wager amount
Date Created: 10/11/24
Description: Checks if the wager is within balance
Input(s): wager and balance
Output: 0 or 1
*/
int check_wager_amount(double wager, double balance) { /*- Checks to see if the wager is within the limits of the player's available balance. If the
wager exceeds the player's allowable balance, then 0 is returned; otherwise 1  is returned*/
	if (wager <= 0 || wager > balance) {
		return 1;
	}
	else {
		return 0;
	}
}



/*
Function name: calculate sum dice
Date Created: 10/11/24
Description: adds the two dice together
Input(s): both die values
Output: sum of dice
*/
int calculate_sum_dice(int die1_value, int die2_value) {
	int sum = 0;
	sum = die1_value + die2_value;
	return sum;
}


/*
Function name: is win loss or point
Date Created: 10/11/24
Description: determines weither you lose or win or if its a point value
Input(s): sum of dice
Output: 1 0 or -1
*/
int is_win_loss_or_point(int sum_dice) {

	if (sum_dice == 7 || sum_dice == 11) {
		return 1;
	}
	else if (sum_dice == 2 || sum_dice == 3 || sum_dice == 12) {
		return 0;
	}
	else {
		return -1;
	}

}


/*
Function name: is point loss or neither
Date Created: 10/11/24
Description: determines if the sum is the point value or a losing number 
Input(s): sum of dice and point value
Output: 1, 0, or -1
*/
int is_point_loss_or_neither(int sum_dice, int point_value) {
	if (sum_dice == point_value) {
		return 1;
	}
	else if (sum_dice == 7) {
		return 0;
	}
	else {
		return -1;
	}
}


/*
Function name: adjust bank balance
Date Created: 10/11/24
Description: determines whether to add or subtract from balance and then does it
Input(s): bank balance, wager amount, add or subtract
Output: bank balance after adjustment
*/
double adjust_bank_balance(double bank_balance, double wager_amount, int add_or_subtract) {
	if (add_or_subtract == 1) {
		bank_balance = wager_amount + bank_balance;
	}
	else if (add_or_subtract == 0) {
		bank_balance =  bank_balance - wager_amount;
	}
	return bank_balance;
}


/*
Function name:chatter messages
Date Created: 10/11/24
Description: chooses which chat message to say
Input(s):number of rolls, win loss or niether, initial balance, current balance
Output: chat messages
*/
void chatter_messages(int number_rolls, int win_loss_neither, double initial_bank_balance, double current_bank_balance) {
	if (win_loss_neither == 0) {
		printf("\n you could definitely do better!");
	}
	else if (win_loss_neither == 1) {
		printf("\n look ma im rich!!!");
	}
	if (current_bank_balance == 0) {
		printf("\n you outta money");
	}

}