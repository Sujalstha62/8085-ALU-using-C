#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define bit 8
void input(bool a[],bool b[]){
	int i;
	printf("Enter a byte of data:");
	for(i=0;i<bit;i++){
		scanf("%d",&a[i]);
		if(a[i]<0||a[i]>1){
				printf("Error input\n");
				i--;
				continue;
		}
	}
	printf("Enter a byte of data:");
	for(i=0;i<bit;i++){
		scanf("%d",&b[i]);
		if(b[i]<0||b[i]>1){
			printf("Error input\n");
			i--;
			continue;
		}
	}
}
void half_add(bool a[],bool b[],bool *carry){
	int i;
	bool b1,b2;
	for(i=bit-1;i>=0;i--){
		b1=a[i];
		b2=b[i];
		a[i]=b1!=b2;
	}
	*carry=b1&&b2;
}
void display(bool a[],bool *carry){
	int i;
	printf("%d",*carry);
	for(i=0;i<bit;i++){
		printf("%d",a[i]);
	}
	printf("\n");
}
void menu(bool a[],bool b[],bool *carry){
	char ch;
	while(true){
		printf("\n1.Add \n2.Display\n3.New session\n(Any key to exit):");
		scanf(" %c",&ch);
		switch(ch){
			case '1':
				half_add(a,b,carry);
				break;
			case '2':
				display(a,carry);
				break;
			case '3':
				return;
			default:
				exit(0);
		}
	}
}
int main(){
	bool a[bit],b[bit],carry=0;
	char ch;
	while(true){
		printf("1.Input data\n(Any key to exit):");
		scanf(" %c",&ch);
		switch(ch){
			case '1':
				input(a,b);
				menu(a,b,&carry);
				break;
			default:
				printf("Program terminated!!");
				return 0;
		}
		
	}
}
