#include<stdio.h>
#include<cstdlib>
#define bit 8
void input(bool a[],bool b[],bool &carry){
	printf("Enter a byte of data:");
	for(int i=0;i<bit;i++){
		scanf("%d",&a[i]);
		if(a[i]<0||a[i]>1){
				printf("Error input\n");
				i--;
				continue;
		}
	}
	printf("Enter a byte of data:");
	for(int i=0;i<bit;i++){
		scanf("%d",&b[i]);
		if(b[i]<0||b[i]>1){
			printf("Error input\n");
			i--;
			continue;
		}
	}
}
void Add(bool a[],bool b[],bool &carry){
	int temp;
	for(int i=1;i<=bit;i++){
		temp=a[bit-i]+b[bit-i]+carry;
		if(temp>1){
			temp=temp-2;
			carry=1;
		}
		else carry=0;
		a[bit-i]=temp;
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
		printf("\n1.Add without carry\n2.Add with carry\n3.Display\n4.New session\n(Any key to exit):");
		scanf(" %c",&ch);
		switch(ch){
			case '1':
				carry=0;
				Add(a,b,carry);
				break;
			case '2':
				carry=1;
				Add(a,b,carry);
				break;
			case '3':
				display(a,carry);
				break;
			case '4':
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
