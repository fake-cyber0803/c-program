#include<stdio.h>

int main(){
    int a = 1;
    int b = 7 ;
    int value;
    printf("Enter an integer value : ");
	scanf("%d", &value);
    if (value <=a && value>= b) {
        switch (value) {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        default:
            printf("Sunday\n");
            break;}
    }
    else {printf("invalid no.");}
   
} 
return 0;
}