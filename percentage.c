#include<stdio.h>

int main(){
    int math,phy,chem,english,ip;
    printf("Enter marks of math : ");
	scanf("%f", &math);
    printf("Enter marks of phy : ");
	scanf("%d", &phy);
    printf("Enter marks of chem : ");
	scanf("%d", &chem);
    printf("Enter marks of english : ");
	scanf("%d", &english);
    printf("Enter marks of ip  : ");
	scanf("%d", &ip);
    int sum = (math + phy + chem + english + ip);
    int total = 500;
    int percentage = (sum*100)/total;
    printf("12th percentage is  %d \n", percentage );


    return 0;
}