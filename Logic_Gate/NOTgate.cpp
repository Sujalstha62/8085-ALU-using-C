#include<stdio.h>
#include<stdbool.h>
bool notG(bool a){
	if(a==1)return 0;
	return 1;
}
int main(){
	bool a;
	printf("Sujal Shrestha\n");
	printf("Enter a binary number:");
	while(scanf("%d",&a)){
		if(a>1 || a<0){
			printf("ERROR INPUT!!\n");
			printf("Enter a binary number:");
			continue;
		}
		printf("not %d = %d\n",a,notG(a));
		printf("Enter a binary number:");
	}
}
