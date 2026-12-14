#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int game(char you, char computer)
{
	if (you == computer) {
		return (-1);
	}

	/* User: rock && Computer: paper */
	if (you == 'r' && computer == 'p') {
		return (0);
	/* User: paper && Computer: rock */
	} else if (you == 'p' && computer == 'r') {
		return (1);
	}

	/* User: rock && Computer: scissors */
	if (you == 'r' && computer == 's') {
		return (1);
	/* User: scissors && Computer: rock */
	} else if (you == 's' && computer == 'r') {
		return (0);
	}

	/* User: paper && Computer: scissors */
	if (you == 'p' && computer == 's') {
		return (0);
	/* User: scissors && Computer: paper */
	} else if (you == 's' && computer == 'p') {
		return (1);
	}
	return (-1);
}

int main()
{
	int num;
	char you, computer, result;

	srand(time(NULL));

	num = rand() % 100;

	if (num < 33) {
		computer = 'r';
	} else if (num > 33 && num < 66) {
		computer = 'p';
	} else {
		computer = 's';
	}

	printf("\n\n\n\n\t\t\t\tROCK, PAPER, SCISSORS\n\t\tChoose 'r' for ROCK, 'p' for PAPER or 's' for SCISSORS\n\t\t\t");

	scanf("%c", &you);

	result = game(you, computer);

	if (result == -1) {
		printf("\n\n\t\tGame Draw\n");
	} else if (result == 1) {
		printf("\n\n\t\tGAME WON!\n");
	} else {
		printf("\n\n\t\tGame lost\n");
	}
		printf("\t\tYou chose: %c and Computer chose: %c\n", you, computer);

	return (0);
}
