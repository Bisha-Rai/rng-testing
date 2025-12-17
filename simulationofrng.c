#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{   
    
    srand(time(NULL));
    int count[100];
    int total=0;
    int rng;
    int i=0;
    for(i=0;i<100;i++)
    {
        count[i]=0;
    }
    for(i=0;i<100;i++)
    {
        
        rng=rand()%99;
        printf("%d\n",rng);
        count[rng]++;
    }
    for(i=0;i<100;i++)
    {
        printf("count[%d]=%d\n",i+1,count[i]);
        total= total+ count[i];
    }
 
     printf("total= %d\n",total);
    return 0;
}
