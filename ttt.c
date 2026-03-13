#include <stdio.h>
#define RED "\033[1;31m"
#define BLUE "\033[1;34m"
#define RESET "\033[0m"
int main() {
    int row;
    int col;
    char board[3][3];
    int pos;
    int n =0;
    char player;
    char player1[20],player2[20];
    printf("Enter Player 1(X) name: ");
    scanf("%s",&player1);
    printf("Enter Player 2(O) name: ");
    scanf("%s",&player2);
    //making the board 
    for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        board[i][j]='1'+n;
        n++;
    }
    }
    for(int turn=0;turn<9;turn++){
        if(turn%2==0){
        player='X';
        printf("%s's turn ",player1);}
        else{ 
        player='O';
        printf("%s's turn ",player2);
        }
         printf("Enter a position (0-9): ");
        scanf("%d",&pos);
        row=(pos-1)/3;
        col=(pos-1)%3;
        if(board[row][col]=='X' || board[row][col]=='O'){
        printf("Position already taken.. TRY AGAIN !! \n");
        turn--;
        continue;
        }
   board[row][col]=player;
        //printing the board
    for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        if(board[i][j]=='X')
printf(" " RED "%c" RESET " ",board[i][j]);

else if(board[i][j]=='O')
printf(" " BLUE "%c" RESET " ",board[i][j]);

else
printf(" %c ",board[i][j]);
        if(j<2) printf("|");
    }
    printf("\n");
    if(i<2) printf("-----------\n");
    
}
if(board[0][0]==player && board[0][1]==player && board[0][2]==player||
    board[1][0]==player && board[1][1]==player && board[1][2]==player||
    board[2][0]==player && board[2][1]==player && board[2][2]==player||

    board[0][0]==player && board[1][0]==player && board[2][0]==player||
    board[0][1]==player && board[1][1]==player && board[2][1]==player||
    board[0][2]==player && board[1][2]==player && board[2][2]==player||

    board[0][0]==player && board[1][1]==player && board[2][2]==player||
    board[0][2]==player && board[1][1]==player && board[2][0]==player){
        if (player=='X')
        printf("🎉 %s WON THE MATCH \n",player1);
        else
        printf("🎉 %s WON THE MATCH\n ",player2 );
        return 0;
    }
}
    printf("MATCH DRAW");

    return 0;
}