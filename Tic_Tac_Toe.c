#include <stdio.h>
#include <string.h>

void display_rules();
void print_board(char (*mat)[3]);
int match_check(char (*mat)[3]);

int main()
{
	printf("\tWelcome to Tic Tac Toe!\n");
	printf("+======================================+\n");
	
	char player_1[15],player_2[15];
	
	int same_name=0;
	printf("Enter the player-1 name: ");
	scanf("%[^\n]",player_1);
	do
	{
		printf("Enter the player-2 name: ");
		scanf(" %[^\n]",player_2);
		if(strcmp(player_1,player_2) == 0)
		{
			same_name=1;
			printf("\nBoth players cannot have the same name! Please enter different names.\n");
		}
		else
			same_name = 0;
	}while(same_name == 1);
		
	int play = 1, choice;
	while(play)
	{
		
		printf("\n======= TIC TAC TOE MENU =======\n");
	        printf("1. Play Game\n");
        	printf("2. Rules\n");
        	printf("3. Exit\n");
        	printf("\nEnter your choice: ");
        	scanf("%d", &choice);

		switch(choice)
		{
			case 1:	char mat[3][3];
				int count = 0;
				//Initializing the board
            			for (int i = 0; i < 3; i++){
                			for (int j = 0; j < 3; j++){
                    				mat[i][j] = ' ';
							}
						}
				print_board(mat);
				while (1)
            			{
                			int i, j;

                			//Player 1 turn
                			printf("\n%s's chance, Select position (row col): ", player_1);
                			while (1)
                			{
                    				scanf("%d %d", &i, &j);
                    				if (i >= 0 && i < 3 && j >= 0 && j < 3 && mat[i][j] == ' ')
                    				{
                        				mat[i][j] = 'X';
                        				break;
                    				}
                    				else
                 		       			printf("\nPosition not available or invalid.\nEnter position Again: ");
                			}
                			print_board(mat);
                			if(match_check(mat) == 1)
                			{
                    				printf("\n\nCongratulations %s Won!\n", player_1);
                    				break;
                			}
                			count++;
                			if(count == 9)
                			{
                    				printf("Game TIED\n");
                    				break;
                			}

                			//Player 2 turn
                			printf("\n%s's chance, Select position (row col): ", player_2);
                			while (1)
                			{
                    				scanf("%d %d", &i, &j);
                    				if (i >= 0 && i < 3 && j >= 0 && j < 3 && mat[i][j] == ' ')
                    				{
                        				mat[i][j] = 'O';
                        				break;
                    				}
                    				else
                        				printf("\nPosition not available or invalid.\nEnter position Again: ");
                			}
                			print_board(mat);
                			if(match_check(mat) == 2)
                			{
                    				printf("\n\nCongratulations %s Won!\n", player_2);
                    				break;
                			}
                			count++;
           	 		}
            			break;
        
			case 2:	display_rules();
				break;
				
			case 3:	printf("Exiting... Goodbye!\n");
            			play = 0;
            			break;

        		default:printf("Invalid choice. Try again.\n");
            			break;
		}
	}
}

//for displaying the rules
void display_rules()
{
    printf("\n+================================= Rules ==================================+\n");
    printf("1. The game is played on a 3x3 grid.\n");
    printf("2. Player 1 uses 'X' and Player 2 uses 'O'.\n");
    printf("3. Players take turns placing their symbol in an empty cell.\n");
    printf("4. The first player to get 3 of their symbols in a row,column or diagonal wins.\n");
    printf("5. If all cells are filled and no player has won, the game ends in a tie.\n");
    printf("+==========================================================================+\n");
}

//for printing the board
void print_board(char (*mat)[3])
{
	printf("+-----------------+\n");
   	for (int i = 0; i < 3; i++)
    	{
        	printf("|");
        	for (int j = 0; j < 3; j++)
        	{
            		if (mat[i][j] == 'X')
                		printf("  X  |");
            		else if (mat[i][j] == 'O')
                		printf("  O  |");
            		else
                		printf("     |");
        }
        printf("\n+-----------------+\n");
    }
}

//Function to check if there's a winner
int match_check(char (*mat)[3])
{
	//for checking rows in the board whether matched or not
	for(int i = 0; i < 3; i++){
        	if (mat[i][0] == mat[i][1] && mat[i][1] == mat[i][2] && mat[i][0] != ' ')
            		return (mat[i][0] == 'X') ? 1 : 2;
	}
	
	//for checking columns in the board whether matched or not
	for(int j = 0; j < 3; j++){
        	if (mat[0][j] == mat[1][j] && mat[1][j] == mat[2][j] && mat[0][j] != ' ')
            		return (mat[0][j] == 'X') ? 1 : 2;
	}

        //for checking diagonals in the board whether matched or not
	if(mat[0][0] == mat[1][1] && mat[1][1] == mat[2][2] && mat[0][0] != ' ')
        	return (mat[0][0] == 'X') ? 1 : 2;

	if(mat[0][2] == mat[1][1] && mat[1][1] == mat[2][0] && mat[0][2] != ' ')
        	return (mat[0][2] == 'X') ? 1 : 2;

	return 0; //No winner, Game TIED
}
