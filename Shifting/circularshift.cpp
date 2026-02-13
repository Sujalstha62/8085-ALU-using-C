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
void circular_shift(bool a[],bool mode){
	bool temp;
	if(mode==0){
		temp=a[0];
		for(int i=0;i<bit-1;i++){
			a[i]=a[i+1];
		}
		a[bit-1]=temp;
	}
	else{
		temp=a[bit-1];
		for(int i=2;i<=bit;i++){
			a[bit-i+1]=a[bit-i];
		}
		a[0]=temp;
	}
}
void menu(bool a[]){
	char ch;
	while(true){
	printf("\n1.Circular shift left\n2.Circular shift right\n3.Display\n4.New session:\nAny key to exit:");
	scanf(" %c",&ch);
	switch(ch){
		case '1':
			circular_shift(a,0);
			break;
		case '2':
			circular_shift(a,1);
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
