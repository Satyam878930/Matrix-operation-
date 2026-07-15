#include <stdio.h>

void input(int a[2][2]){
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            scanf("%d",&a[i][j]);
}
void print(int a[2][2]){
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++) printf("%d ",a[i][j]);
        printf("\n");
    }
}
void add(int a[2][2],int b[2][2],int c[2][2]){
    for(int i=0;i<2;i++)for(int j=0;j<2;j++) c[i][j]=a[i][j]+b[i][j];
}
void multiply(int a[2][2],int b[2][2],int c[2][2]){
    for(int i=0;i<2;i++)for(int j=0;j<2;j++){c[i][j]=0;for(int k=0;k<2;k++) c[i][j]+=a[i][k]*b[k][j];}
}
void transpose(int a[2][2],int t[2][2]){
    for(int i=0;i<2;i++)for(int j=0;j<2;j++) t[j][i]=a[i][j];
}
int main(){
 int a[2][2],b[2][2],r[2][2],ch;
 printf("1.Addition\n2.Multiplication\n3.Transpose\nChoice: ");
 scanf("%d",&ch);
 if(ch==1||ch==2){
   printf("Enter first 2x2 matrix:\n"); input(a);
   printf("Enter second 2x2 matrix:\n"); input(b);
   if(ch==1) add(a,b,r); else multiply(a,b,r);
 } else if(ch==3){
   printf("Enter 2x2 matrix:\n"); input(a); transpose(a,r);
 } else return 0;
 printf("Result:\n"); print(r);
 return 0;
}
