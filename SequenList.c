#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#define MAXSIZE 1024
typedef char Datatype;
typedef struct
{
    Datatype data[MAXSIZE];
    int last;
}SequenList;
SequenList *L;

SequenList *Create(){
    int i = 0;
    char ch;
    L = (SequenList*)malloc(sizeof(SequenList));
    L ->last=-1;
    printf("输入L中的字符,以#结束.\n");
    while ((ch=getche())!='#')
    {
        L->data[i++]=ch;
        L->last++;
    }
    return L;
}

int insert(SequenList *L,char x,int i){
    int j;
    if((L->last)>=MAXSIZE-1){
        printf("overflow.\n");
        return 0;
    }
    else{
        if((i<1)||(i>(L->last)+2)){
            printf("error\n");
            return 0;
        }
        else{
            for(j=L->last;j>=i-1;j--)
                L->data[j+1]=L->data[j];
            L->data[i-1]=x;
            L->last=L->last+1;
        }
        return 1;
    }
}

void Output(SequenList *L){
    int i;
    printf("\n顺序表L中的元素为:");
    for(i=0;i<=L->last;i++)
        printf("%c",L->data[i]);
    printf("\n");
}
int main(){
    char ch;
    int i,ret;
    L=Create();
    printf("\n请插入字符:");
    scanf("%c",&ch);
    printf("\n请输入插入位置");
    scanf("%d",&i);
    ret = insert(L,ch,i);
    if(ret)
        Output(L);
    return 0;
}

