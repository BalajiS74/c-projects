#include <stdio.h>

void add();

int main()
{
    add();
    return 0;
}

void add()
{ 
    char student[3][10];     
    char data[3][3][10];     

    
    for(int i = 0; i < 3; i++)
    { 
        printf("Enter column name %d: ", i + 1);
        scanf("%9s", student[i]);
    }

   
    for(int i = 0; i < 3; i++) 
    {
        for(int j = 0; j < 3; j++) 
        {
            printf("Enter %s for row %d: ", student[j], i + 1);
            scanf("%9s", data[i][j]);
        }
    }
	

    printf("\n");
    for(int i = 0; i < 3; i++)
    {
        printf("%s\t", student[i]);
    }
    printf("\n");

  
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%s\t", data[i][j]);
        }
        printf("\n");
    }
}