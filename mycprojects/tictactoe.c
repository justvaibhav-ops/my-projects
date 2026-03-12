#include <stdio.h>
int main() {
    int n=0;
    int pos;
    char board[3][3];
    //creating a board once 
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            board[i][j]='1'+n;
            n++;
        }
    }
    for (int turn=0; turn<9;turn++){
    char player;
    if(turn%2==0)
    player='X';
    else
    player='O';
    printf("Player %c enter a position(1-9): ",player);
    scanf("%d",&pos);
    int row=(pos-1)/3;
    int col=(pos-1)%3;
    if(board[row][col]=='X'||board[row][col]=='O'){
        printf("Position already take! Try again \n");
        turn--;
        continue;
    }
     board[row][col]=player;
    //printing the board 
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf(" %c ",board[i][j]);
            if(j<2) printf("|");
        }
        printf("\n");
        if(i<2) printf("----------\n");
    }
if(board[0][0]==player && board[0][1]==player && board[0][2]==player||
    board[1][0]==player && board[1][1]==player && board[1][2]==player||
    board[2][0]==player && board[2][1]==player && board[2][2]==player||

    board[0][0]==player && board[1][0]==player && board[2][0]==player||
    board[0][1]==player && board[1][1]==player && board[2][1]==player||
    board[0][2]==player && board[1][2]==player && board[2][2]==player||

    board[0][0]==player && board[1][1]==player && board[2][2]==player||
    board[0][2]==player && board[1][1]==player && board[2][0]==player
){
    printf("Player %c won the match ",player);
    return 0;
}
}
    
    printf("Match Draw ");

    return 0;
}