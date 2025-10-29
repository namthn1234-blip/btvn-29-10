#include<stdio.h>
int main(){
    int i,n;
    printf("Nhap so tu 1-10: ");
    scanf("%d",&i);
    
    if(i<0 || i>10){
        printf("So khong hop le");
    }
    for(n=1;n<11;n++){
        printf("%d x %d = %d\n",i,n,i*n);
    }
    return 0;
}
