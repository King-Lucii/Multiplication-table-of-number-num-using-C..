#include <stdio.h>

int main()
{
    int num;        //Declaration of variable num
    printf("Enter the number whose multiplication table you want:\n");
    scanf("%d" , &num);     //Taking user input for num

    printf("The multiplication table of %d is as follows:\n" , num);
    for (int i = 1; i < 11; i++)        //Using loop to compress the code into 3 to 4 lines ..
    {
        printf("%d X %d = %d\n" , num ,i ,  num*i);
    }
    
    return 0;
}
