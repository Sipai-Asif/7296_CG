#include <stdio.h>
#include <conio.h>

void main()
{
    float x, y, sx, sy;
    float x1, y1;

    clrscr();

    printf("Enter the original coordinates (x, y): ");
    scanf("%f %f", &x, &y);

    printf("Enter scaling factors (sx, sy): ");
    scanf("%f %f", &sx, &sy);


    x1 = x * sx;
    y1 = y * sy;

    printf("\nOriginal Coordinates: (%.2f, %.2f)", x, y);
    printf("\nScaled Coordinates: (%.2f, %.2f)", x1, y1);

    getch();
}
