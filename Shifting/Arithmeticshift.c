#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#define bit 8
int i;
void input(bool a[]){
	printf("Enter a byte of data with sign bit:");
	for(i=0;i<bit;i++){
		scanf("%d",&a[i]);
		if(a[i]<0||a[i]>1){
			printf("Error input\n");
			i--;
			continue;
		}
	}
}
void Arithmetic_shift(bool a[],bool mode){
	if(mode==0){
		for(i=0;i<bit-1;i++){
			a[i]=a[i+1];
		}
		a[bit-1]=0;
	}
	else{
		bool temp=a[0];
		for(i=2;i<=bit;i++){
			a[bit-i+1]=a[bit-i];
		}
		a[0]=temp;
	}
}
void menu(bool a[]){
	char ch;
	while(true){
	printf("\n1.Arithmetic shift left\n2.Arithmetic shift right\n3.Display\n4.New session:\nAny key to exit:");
	scanf(" %c",&ch);
	switch(ch){
		case '1':
			Arithmetic_shift(a,0);
			break;
		case '2':
			Arithmetic_shift(a,1);
			break;
		case '3':
			for(i=0;i<bit;i++){
				printf("%d",a[i]);
			}
			printf("\n");
			break;
		case '4':
			return;
		default:
			exit(0);
		}
	}
}
int main(){
	char ch;
	bool a[bit];
	while(true){
		printf("\n1.Input a byte\nAny key to exit:");
		scanf(" %c",&ch);
		switch(ch){
			case '1':
			input(a);
			menu(a);
			break;
			default:
				return 0;
		}
	}
}
