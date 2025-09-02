 #include<stdio.h>
 void main()
 {
    int a[50],size,pos,i;
    printf("Enter the array size u want to enter\n");
    scanf("%d",&size);
    printf("Enter the array elemnts\n");
    for(i=0;i<size;i++)
    scanf("%d",&a[i]);
    printf("Enter the position of the elements u want to delete\n");
    scanf("%d",&pos);
    if(pos<0||pos>size)
    {
        printf("invalid position");
    }
    else
    {
        for(i=pos-1;i<size-1;i++)
        {
            size--; 
        }
         printf("array after deletion\n");
         for(i=0;i<size;i++)
    
        printf("%d",a[i]);

 
    }

 }