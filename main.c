#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "board.h"


#define MAX_DIE  6
#define N_PLAYER 3
#define MAXLENGTH  30

#define PLAYERSTATUS_LIVE   0
#define PLAYERSTATUS_DIE    1
#define PLAYERSTATUS_END    2

char player_name[N_PLAYER][MAXLENGTH];
int player_position[N_PLAYER];
int player_coin[N_PLAYER];
int player_status[N_PLAYER];
char player_statusString[3][MAXLENGTH]= {"LIVE", "DIE", "END"} ;

void printPlayerPosition (int player)
{
     int i;
     for(i=0;i<N_BOARD;i++)
     {
          printf("|");
          if (i == player_position[player])
          {
              printf("%c",player_name[player][0]);
          }
          else
          {
          if (board_getBoardstatus(i) == BOARDSTATUS_OK)
              printf(" ";
          else
              printf("X");
          
     }
     printf("|/n");
}
     
void printPlayerStatus(void)
{
     int i;
     for (i=0;i<N_PLAYER;i++)
     {
         printf("%s : pos %i, coin %i, status %s\n",
                 player_name[i],
                 player_position[i],
                 player_statusString[player_status[i]]);
         printPlayerPosition();
     }
         

void initPlayer(void)
{
     int i;
     for(i=0;i<N_PLAYER;i++)
     {
         player_position[i]=0;
         player_coin[i]=0;
         player_status[N_PLAYER]=PLAYERSTATUS_LIVE;
         printf("Player %i's name: ",i);
         scanf("%s", player_name[i]);
         fflush(stdin);
     }
}

int rolldie(void)
{
    return rand()%MAX_DIE +1;
}
  
    
    
int main(int argc, char *argv[]) {
    
    int cnt;
    int pos;
    int coinResult;
    
    
    srand((unsigned)time(NULL));
    
    //opening
    
    printf("============================================================\n");
    printf("************************************************************\n");
    printf("                  SHARK ISLAND GAME START                   \n");
    printf("************************************************************\n");
    printf("============================================================\n\n\n");
    
    //step1. 
    board_initBoard();
    initPlayer();
    
    //step2.
    cnt=0;
    pos =0;
    coinResult =0;
    
    do{
          int die_result;
          int coinResult;
         
          
          //2-1
          board_printBoardStatus();
          
          printPlayerStatus();
         
          //2-2
          printf("%s turn!!", player_name[turn]);
          printf("Press any key to roll a die!\n");
          scanf("%d", &dum);
          fflush(stdin);
          die_result = rolldie();
          
          //2-3
          player_position[turn] += die_result;
          printf("pos : %i (die: %i)\n", pos, die_result);
          coinResult += board_getBoardCoin(pos);
          printf("coin: %i\n", coinResult);
          
          //2-4
          //change turn
          
          
          #if 0
          //sharkmove
          if(turn==0)
          {
               int shark_pos=board_stepShark();
               printf("Shark move to %i\n",shark_pos);
               
               checkDie();
               
          }
          #endif
         
          cnt++;
    } while(cnt<5);
          
          
    printf("\n\n\n\n\n\n\n\n");

    printf("============================================================\n");
    printf("************************************************************\n");
    printf("                    CONGRATULATION!!!!!                     \n");
    printf("*#&$*#^&*S&^@($!@(*    BINGO!!!!!   #)!@*(#)*%$(#*)@*(\n");
    printf("                         YOU WIN!!!!!                       \n");
    printf("************************************************************\n");
    printf("============================================================\n\n");

    system("PAUSE");
    return 0;
    
}
