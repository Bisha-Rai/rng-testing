#include<iostream>
using namespace std;
int main()
{
    int i;
    for(i=0;i<5;i++)
    {
        cout<<"hello world"<<endl;

    }
    for(i=0;i<100;i++)
    {
        printf("enter smth\n");
        scanf("%d",&i);
        printf("%d",i);
    }
    return 0;
}