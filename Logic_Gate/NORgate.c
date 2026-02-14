#include<stdio.h>
#include<stdbool.h>
bool norG(bool a,bool b){
	if(a==0 && b==0)return 1;
	return 0;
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
		printf("%d nor %d = %d\n",a,b,norG(a,b));
		printf("Enter two binary number:");
	}
}
