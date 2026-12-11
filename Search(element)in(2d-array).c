#include <stdio.h>

int main()
{
    int row,col;
    scanf("%d %d" , &row,&col);
    
    int mat[row][col];
    
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            scanf("%d" , &mat[i][j]);
        }
    }
    
    int key;
    scanf("%d" , &key);
    int found = 0;
    
    for(int i = 0; i<row; i++)
    {
        for(int j = 0; j<col; j++)
        {
            if(mat[i][j] == key)
            {
                found = 1;
                break;
            }
        }
    }
    if(found)
    {
        printf("Key is found");
    }
    else
    {
        printf("Key is not found");
    }
    return 0;
}
