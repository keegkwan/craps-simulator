#include "header.h"

int main(void)
{

	srand((unsigned int)time(NULL));

	char playagain = '\0';
	int option = 0;
	int die1 = 0, die2 = 0;
	int sum = 0;
	int point = 0;
	double balance = 0;
	double wager = 0;
	int addsub = -1;
	int number_rolls = 0;
	int win = 0;
	option = display_menu();
	
	balance = get_bank_balance();
	double initial_balance = balance;
	do {
		do {


			switch (option) {
			case 1:
				print_game_rules();
				break;
			case 2:
				do {
					wager = get_wager_amount();
					printf("wager = %lf\n", wager);
				} while (check_wager_amount(wager, balance) == 1);

				die1 = roll_die();
				die2 = roll_die();
				number_rolls++;
				//printf("%d\n", die1);
				//printf("%d\n", die2);
				sum = calculate_sum_dice(die1, die2); 
				printf("sum of dice: %d\n", sum);
				win = is_win_loss_or_point(sum);
				//printf("%d", sum);
				if (win == 1) {
					printf("YOU WIN!!!");
					addsub = 1;
				}
				else if (win == 0) {
					printf("YOU LOST!!!");
					addsub = 0;
				}
				else {
					point = sum;
					do {
						do {
							wager = get_wager_amount();
							printf("wager = %lf\n", wager);
						} while (check_wager_amount(wager, balance) == 1);
						die1 = roll_die();
						die2 = roll_die();
						number_rolls++;
						sum = calculate_sum_dice(die1, die2);
						win = is_point_loss_or_neither(sum, point);
						printf("sum of dice: %d\n", sum);
					} while (win == -1);
					if (win == 0) {
						printf("you lose");
						addsub = 0;
						
						
					}
					else {
						printf("you win");
						addsub = 1;
					
					}
				}
				balance = adjust_bank_balance(balance, wager, addsub);
				printf("\nbalance: %lf", balance);
				chatter_messages(number_rolls, win, initial_balance, balance);
				number_rolls = 0;
				break;

			case 3:
				return 0;
			}

		} while (option < 1 || option > 3);

		printf("\nyo you wanna try again?");
		scanf(" %c", &playagain);

	} while ((playagain == 'y' || playagain == 'Y') && balance > 0);
	
	printf("%.2f\n", balance);
	return 0;
}