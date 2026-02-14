#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#define bit 8
bool* get_register(char name, bool *A, bool *B, bool *C, bool *D, bool *E, bool *H, bool *L) {
    switch(name) {
        case 'A': return A;
        case 'B': return B;
        case 'C': return C; 
        case 'D': return D;
        case 'E': return E; 
        case 'H': return H; 
        case 'L': return L;
        default: return NULL;
     }
}
void input(bool a[]){
	int i;
    int temp;
    printf("Enter a byte of data(Separate by space):");
    for(i=0; i<bit; i++){
        scanf("%d", &temp);
        if(temp < 0 || temp > 1){
            printf("Error input\n");
            i--;
            continue;
        }
        a[i] = (bool)temp;
    }
}
void MOV(bool A[], bool B[]){
	int i;
    for( i=0; i<bit; i++){
        A[i] = B[i];
    }
}
void andG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(a[i] && b[i]) a[i] = 1;
        else a[i] = 0;
    }
}
void nandG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(a[i] && b[i]) a[i] = 0;
        else a[i] = 1;
    }
}
void norG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(a[i] || b[i]) a[i] = 0;
        else a[i] = 1;
    }
}
void notG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(b[i]) a[i] = 0;
        else a[i] = 1;
    }
}
void orG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(a[i] || b[i]) a[i] = 1;
        else a[i] = 0;
    }
}
void xnorG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(a[i] == b[i]) a[i] = 1;
        else a[i] = 0;
    }
}
void xorG(bool a[], bool b[]){
	int i;
    for( i=0; i<bit; i++){
        if(a[i] == b[i]) a[i] = 0;
        else a[i] = 1;
    }
}
void display(bool A[], bool carry){
	int i;
    printf("CY=%d\t", carry);
    for( i=0; i<bit; i++){
        printf("%d", A[i]);
    }
    printf("\n");
}
void logical_shift(bool a[], bool mode){
	int i;
    if(!mode){
        for( i=0; i<bit-1; i++){
            a[i] = a[i+1];
        }
        a[bit-1] = 0;
    }
    else{
        for(i=bit-1;i>0;i--){
    		a[i] = a[i-1];
		}
		a[0] = 0;

    }
}
void circular_shift(bool a[], bool mode){
	int i;
    bool temp;
    if(!mode){
        temp = a[0];
        for( i=0; i<bit-1; i++){
            a[i] = a[i+1];
        }
        a[bit-1] = temp;
    }
    else{
        temp = a[bit-1];
        for( i=2; i<=bit; i++){
            a[bit-i+1] = a[bit-i];
        }
        a[0] = temp;
    }
}
void arithmetic_shift(bool a[], bool mode){
	int i;
    bool sign;
    if(!mode){
        for( i=0; i<bit-1; i++){
            a[i] = a[i+1];
        }
        a[bit-1] = 0;
    }
    else{
    	bool temp=a[bit-1];
        for(i=bit-1;i>0;i--){
		    a[i] = a[i-1];
		}
		a[0] = temp;
    }
}
void half_add(bool a[], bool b[], bool *carry){
	int i;
    bool b1, b2;
    for( i=bit-1; i>=0; i--){
        b1 = a[i];
        b2 = b[i];
        a[i] = b1 != b2;
	    *carry = b1 && b2;
    }
}
void add(bool a[],bool b[],bool *carry,bool mode){
	if(mode==1)*carry=0;
	int i;
	bool b1,b2;
	for(i=bit-1;i>=0;i--){
		b1=a[i];
		b2=b[i];
		a[i]=(b1!=b2)!=*carry;
		*carry=((b1 && b2) || (*carry && (b1!=b2)));
	}
}
int main(){
    bool A[bit]={0}, B[bit]={0}, C[bit]={0}, D[bit]={0}, E[bit]={0}, H[bit]={0}, L[bit]={0}, CY=0;
    bool *destination, *source;
    int mode;
    char t1, t2,ch;
    printf("8-bit ALU(A), with 6 General purpose register(B,C,D,E,H,L), temporary register and Flag registers{carry(CY),sign(S)} \n");
    while(true){
        printf("\n1.Input data\n2.Move data\n3.Logic operation\n4.Shift operation\n5.Arithmetic operation\n6.Set/Reset Carry\n7.Display\n(Any key to exit):");
        if(scanf("%d", &mode) != 1) break;
        switch(mode){
            case 1:
                printf("Select register:");
                scanf(" %c", &t1);
                destination = get_register(t1, A, B, C, D, E, H, L);
                if(destination) input(destination);
                else printf("Invalid register select!!\n");
                break;
            case 2:
                printf("Enter the destination register and source register:");
                scanf(" %c %c", &t1, &t2);
                destination = get_register(t1, A, B, C, D, E, H, L);
                source = get_register(t2, A, B, C, D, E, H, L);
                if(destination && source) MOV(destination, source);
                else printf("Invalid register select!!");
                break;
            case 3:
                printf("\n1.AND\n2.OR\n3.NOT\n4.NOR\n5.NAND\n6.XOR\n7.XNOR\nEnter your choice:");
                scanf( " %c", &ch);
                printf("Enter the destination register and source register:");
                scanf(" %c %c", &t1, &t2);
                destination = get_register(t1, A, B, C, D, E, H, L);
                source = get_register(t2, A, B, C, D, E, H, L);
                if(destination && source) {
                    switch(ch){
                        case '1': andG(destination, source); break;
                        case '2': orG(destination, source); break;
                        case '3': notG(destination, source); break;
                        case '4': norG(destination, source); break;
                        case '5': nandG(destination, source); break;
                        case '6': xorG(destination, source); break;
                        case '7': xnorG(destination, source); break;
                    }
                }
                break;
            case 4:
                printf("\n1.Logical shift left\n2.Logical shift right\n3.Circular shift left\n4.Circular shift right\n5.Arithmetic shift left\n6.Arithmetic shift right\nEnter your choice:");
                scanf(" %c", &ch);
                printf("Select register:");
                scanf(" %c", &t1);
                destination = get_register(t1, A, B, C, D, E, H, L);
                if(!destination){
                    printf("Invalid Register input!!\n");
                    break;
                }
                switch(ch){
                    case '1': logical_shift(destination, 0); break;
                    case '2': logical_shift(destination, 1); break;
                    case '3': circular_shift(destination, 0); break;
                    case '4': circular_shift(destination, 1); break;
                    case '5': arithmetic_shift(destination, 0); break;
                    case '6': arithmetic_shift(destination, 1); break;
                }
                break;
            case 5:
                printf("1.Half Add\n2.ADD with carry\n3.ADD without carry\nEnter your choice:");
                scanf(" %c", &ch);
                printf("Enter the destination register and source register:");
                scanf(" %c %c", &t1, &t2);
                destination = get_register(t1, A, B, C, D, E, H, L);
                source = get_register(t2, A, B, C, D, E, H, L);
                if(!(destination && source)){
                     printf("Invalid register select!!");
                     break;
                }
                switch(ch){
                    case '1': half_add(destination, source, &CY); break; 
                    case '2': add(destination, source, &CY,0); break;
                    case '3': add(destination, source, &CY,1); break;
                }
                break;
            case 6:
                printf("\n1.Set Carry\n2.Reset carry\nEnter your choice:");
                scanf(" %c", &ch);
                if(ch == '1') CY = 1;
                if(ch == '2') CY = 0;
                break;
            case 7:
                printf("Select register:");
                scanf(" %c", &t1);
                destination = get_register(t1, A, B, C, D, E, H, L);
                if(destination) display(destination, CY);
                else printf("Invalid register select!!\n");
                break;
        }
    }
    return 0;
}
