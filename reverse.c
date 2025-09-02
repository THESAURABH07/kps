// TO READ THE NUMBER FIND THE SUM OF THE DIGIT REVERSE THE NUMBER AND CHECK IT FOR PALINDROME.......
    #include<stdio.h>
        void main()
        {
            int n, sum =0,digit, reverse=0, num;
           // clrscr();
            printf("enter the number \n");
            scanf("%d",&num);
            printf("given number=%d/n",num);
            n=num;
            do
            {
        digit=num %10;
         sum+=digit;
         reverse=reverse*10+digit;
         num/=10 ;
            }
            while(num!=0);
            printf("sum%d\n",sum);
            printf("reverse=%d\n", reverse);
            if(n==reverse)
            {
                printf("it is palindrome");
            }
            else
            {
printf("it is not palindrome");
            }

        }
    

      
        