#include<stdio.h>
#include<stdbool.h>
bool orG(bool a,bool b){
	if(a==0 && b==0)return 0;
	return 1;
}
int main(){
	int a,b;
	printf("Sujal Shrestha\n");
	printf("Enter two binary number:");
	while(scanf("%d%d",&a,&b)){
		if(a>1 || a<0 || b<0 || b>1){
			printf("ERROR INPUT!!\n");
			printf("Enter two binary number:");
			continue;
		}
		printf("%d or %d = %d\n",a,b,orG(a,b));
		printf("Enter two binary number:");
	}
}
