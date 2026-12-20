#include <cs50.h>
#include <stdio.h>




int main()
{
    int height, row, columns, spaces;
    do{
        
        height = get_int("Height: ");
        
    }
    while (height<1 || height > 8);
    
    for (row = 0; row < height; row++)
    {
        for (spaces = 0; spaces < height - row - 1; spaces++)
        {
            printf(" ");
            
        }
        for (columns = 0; columns <= row; columns++)
        {
            printf("#");
        }
        printf("\n");
        
    }

}

