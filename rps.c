#include<Stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
#include<time.h>
int random()
{
    return 1+rand()%(3-1+1);
}
int main()
{  int i=0;
    int cl=0,cw=0,cd=0;
   
    while(i<10)
    {
         srand(time(NULL));
    int rng=random();
     
    char move[50];
    printf("enter your move.\n");
    scanf("%s",move);
    if (strcmp(move, "scissor") == 0||strcmp(move, "SCISSOR") == 0)
    {
        if(rng==1)
        {printf("computer chose rock you lost\n");
            cl++;
        }
        else if(rng==2)
        {printf("computer choose paper you won\n");
        cw++;
        }
            else
        {printf("computer choose scissors DRAW!!\n");
            cd++;
        }
        }
    else if(strcmp(move,"paper")==0||strcmp(move, "PAPER") == 0)
    {
        if(rng==1)
        {printf("computer choose rock you won\n");
        cw++;
        }
        else if(rng==2)
        {printf("computer choose paper DRAW!!\n");
        cd++;
        }
        else
        {printf("computer choose scissors you lost\n");
        cl++;
        }
    }
    else if(strcmp(move,"rock")==0||strcmp(move, "ROCK") == 0)
    {
        if(rng==1)
        {printf("computer choose rock you DRAW!!\n");
        cd++;
        }
        else if(rng==2)
       { printf("computer choose paper you lost\n");
        cl++;
    }
        else
        {printf("comouter choose scissor won!!\n");
        cw++;
    }

    }
    i++;
    }
    printf("total lose= %d\n",cl);
    printf("total draw= %d\n",cd);
    printf("total win= %d\n",cw);
} 