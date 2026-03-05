#include <stdio.h>
#include <stdlib.h>
#include <conio.h>

typedef char Datatype;
typedef struct Node{
    Datatype data;
    struct Node *next;
}LinkList;

LinkList *Create(){
	char ch;
	LinkList *head,*s,*r;
	head = NULL;
	r = NULL;
	while((ch=getche())!='#'){
		s = (LinkList*)malloc(sizeof(LinkList));
		s->data = ch;
		s->next = NULL;
		if(head == NULL){
			head = s;
		}else{
			r->next = s;
		}
		r = s;
	}
	if(r!=NULL){
		r->next=NULL;
	}
	return head;
}

void Output(LinkList *head){
	LinkList *p = head;
	printf("\n");
	while(p != NULL){
		printf("%c",p->data);
		p = p->next;
	}
}

void Insert(LinkList *head,char x,int i){
    LinkList *p = head;
    for(int j=1;j<i-1;j++){
        p = p->next;
    }
    LinkList *s = (LinkList*)malloc(sizeof(LinkList));
    s->data = x;
    s->next = p->next;
    p->next = s;
}

int main(){
	LinkList *L;
	L = Create();
	Output(L);
    int insert_pos;
    char insert_char;
    printf("\n请输入要插入的字符:");
    scanf("%c",&insert_char);
    printf("\n请输入要插入的位置:");
    scanf("%d",&insert_pos);
    Insert(L,insert_char,insert_pos);
    Output(L);
	return 0;
}