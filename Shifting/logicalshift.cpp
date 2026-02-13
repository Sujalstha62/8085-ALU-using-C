#include<stdio.h>
#include<stdbool.h>
#include<cstdlib>
#define bit 8
void input(bool a[]){
	int temp;
	printf("Enter a byte of data:");
	for(int i=0;i<bit;i++){
		scanf("%d",&temp);
		if(temp<0||temp>1){
			printf("Error input\n");
			i--;
			continue;
		}
		a[i]=(bool)temp;
	}
}
void logical_shift(bool a[],bool mode){
	if(mode==0){
		for(int i=0;i<bit-1;i++){
			a[i]=a[i+1];
		}
		a[bit-1]=0;
	}
	else{
		for(int i=2;i<=bit;i++){
			a[bit-i+1]=a[bit-i];
		}
		a[0]=0;
	}
}
void menu(bool a[]){
	char ch;
	while(true){
	printf("\n1.Logical shift left\n2.Logical shift right\n3.Display\n4.New session:\nAny key to exit:");
	scanf(" %c",&ch);
	switch(ch){
		case '1':
			logical_shift(a,0);
			break;
		case '2':
			logical_shift(a,1);
			break;
		case '3':
			for(int i=0;i<bit;i++){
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
