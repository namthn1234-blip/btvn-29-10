#include<stdio.h>
int main(){
    float number_1, number_2;
    int choice;
    printf("Nhap so thu nhat: ");
    scanf("%f",&number_1);
    printf("Nhap so thu hai: ");
    scanf("%f",&number_2);
    
    do{
      printf(" Menu cac chuc nang:\n 1.Tong 2 so\n 2.Hieu 2 so\n 3.Tich 2 so\n 4.Thuong 2 so\n 5.Thoat\n");
      printf("Lua chon cua ban: ");
      scanf("%d",&choice);
      
      switch(choice){
        case 1:
            printf("Tong 2 so la: %.2f + %.2f = %.2f",number_1,number_2,number_1+number_2);
            break;
        case 2:
            printf("Hieu hai so la: %.2f - %.2f = %.2f",number_1,number_2,number_1-number_2);
            break;
        case 3:
            printf("Tich hai so la: %.2f x %.2f = %.2f",number_1,number_2,number_1*number_2);
            break;
        case 4:
        if(number_2==0){
            printf("Nhap so sai.");
        }else{
            printf("Thuong hai so la: %.2f / %.2f = %.2f",number_1,number_2,number_1/number_2);
        }
            break;
        case 5:
            printf("Thoat");
            break;
        
      }
    }while(choice!=5);
   
    
    return 0;
}
