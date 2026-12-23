#include <iostream.h>
#include <conio.h>
#include <time.h>
#include <dos.h>
#include <stdio.h>
void main()
{
    clrscr();

    time_t now;
    struct tm *t;

    while(1)
    {
        time(&now);
        t = localtime(&now);

        clrscr();

	cout << "\n\n\n";
        cout << "       =======================";
        cout << "\n";
        cout << "          DIGITAL CLOCK";
        cout << "\n";
        cout << "       =======================";
        cout << "\n\n";

        cout << "          TIME: ";

	printf( "%02d:%02d:%02d",
               t->tm_hour,
               t->tm_min,
               t->tm_sec);

        cout << "\n\n";
        cout << "       =======================";

        delay(1000);

        if(kbhit())
            break;
    }

    getch();
}
