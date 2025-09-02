//TO READ THREE NUMBER AND FIND THE BIGGEST OF THREE.......
    #include<stdio.h>
   // #include<conio.h>
        void main()
        {
            int a,b,c;
            printf("enter the value of A");
            scanf("%d",&a);
            printf("enter the value of B");
            scanf("%d",&b);
            printf("enter the value of C");
            scanf("%d",&c);
              if (a>b && a>c)
        printf("A is largert");
        else 
        if (b>a && b>c)
            printf("B is largert");
        else
         if (c>a && c>b);
        printf("C is largest");
        }