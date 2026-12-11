#include <stdio.h>

int main()
{
    int n;
    scanf("%d" , &n);
    for(int i=1; i<=n; i++)    //(i=rows) as in matrix..
    {
        for(int j=1; j<=i; j++)    //(j=columns)
        {
            printf("%c" , '*');
        }
        printf("\n");
        // For triangular pattern, (j<=i) always as columns always depend on rows here.
        // Jo row no. h (i ki value), utne hi us row me stars h and jisse utne hi us row me columns (j) h..
        //so, value of (i)= No. of (stars) in that row= value of (j)/ No. of columns in that row..
    }
}