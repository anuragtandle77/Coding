#include <cs50.h>
#include <stdio.h>


void rows(int bricks)
{
    for (int i = 0; i < bricks; i++)
    {
        printf("#");
    }
    printf("\n");
}
int main()
{
    int height;
    do{
        
        height = get_int("Height: ");
        
    }
    while (height<0);
    for (int i = 0; i < height; i++)
    {
        // printf("   ");
        rows(i + 1);
        
    }
    
}

