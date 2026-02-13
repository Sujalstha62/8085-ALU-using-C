#include<stdio.h>
#include<cstdlib>
#define bit 8
void input(bool a[],bool b[],bool &carry){
	printf("Enter a byte of data:");
	for(int i=0;i<bit;i++)scanf("%d",&a[i]);
	printf("Enter a byte of data:");
	for(int i=0;i<bit;i++)scanf("%d",&b[i]);
}
void half_add(bool a[],bool b[],bool &carry){
	int temp;
	for(int i=1;i<=bit;i++){
		if(a[bit-i]==b[bit-i]==1)carry=1;
		else carry=0;
		if(a[bit-i]==b[bit-i]) a[bit-i]=0;
		else a[bit-i]=1;
	}
}
void display(bool a[],bool &carry){
	printf("%d",carry);
	for(int i=0;i<bit;i++){
		printf("%d",a[i]);
	}
	printf("\n");
}
void menu(bool a[],bool b[],bool &carry){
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
	bool a[bit],b[bit],carry;
	char ch;
	while(true){
		printf("1.Input data\n(Any key to exit):");
		scanf(" %c",&ch);
		switch(ch){
			case '1':
				input(a,b,carry);
				menu(a,b,carry);
				break;
			default:
				printf("Program terminated!!");
				return 0;
		}
		
	}
}
