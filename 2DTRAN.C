#include <stdio.h>
#include <conio.h>

void main()
{
    int x, y, tx, ty;
    int x1, y1;

    clrscr();

    printf("Enter the original coordinates (x, y): ");
    scanf("%d %d", &x, &y);

    printf("Enter translation factors (tx, ty): ");
    scanf("%d %d", &tx, &ty);


    x1 = x + tx;
    y1 = y + ty;

    printf("\nOriginal Coordinates: (%d, %d)", x, y);
    printf("\nTranslated Coordinates: (%d, %d)", x1, y1);

    getch();
}
