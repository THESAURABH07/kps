//TO CHECK WHETHER THE NUMBER IS PRIME OR NOT........
#include<stdio.h>

 void main()
 {
    int num,i,c=0;
    print("enter a number\n");
    scanf("%d",&num);
    for (i=2;i<num;i++)
    {   
        if(num%i==0)
        {
            c=1;
        }
     
 }
if(c==0)
printf("it is a prime no", num);
else
printf("it is not a prime no");
 }