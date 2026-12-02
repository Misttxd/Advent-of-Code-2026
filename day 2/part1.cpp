#include <fstream>
#include <iostream>
#include <windows.h>
#include <time.h>


int main(int argc, char const *argv[])
{
    FILE * soubor = fopen("input.txt", "rb");

    char testInput[300] = "obbvb";

    char buffer[20000];


    /*int readLength =*/ fread(buffer, sizeof(buffer), 1, soubor);



    // printf("%s", buffer); //BUFFER PRINT

    char pole[7] = "roygbv";

    int index = 1;
    int counter = 1;
    char lastChar = ' ';

    for (char znak : buffer)
    {
        
        if(znak < 'a' || znak > 'z')
        {
            break;
        }
        printf("Counter: %d\n", counter);
        printf("Hledany znak: %c\n", znak);


        printf("Znak: %c, LastChar: %c\n", znak, lastChar);


        int resetCounter = 0;

        do
        {
            // if (resetCounter == 0 && znak == pole[index])
            // {
            //     index++;
            //     resetCounter++;
            //     continue;
            // }
            if (pole[index] < 'a' || pole[index] > 'z')
            {
                break;
            }
            printf("Pole index znak: %c\n", pole[index]);
            counter++;
            index++;
            // Sleep(100);
            if (index >= 6)
            {
                index = 0;
            }
        } while (znak != pole[index]);

        lastChar = znak;
    }


    printf("\nCounter: %d", counter);


    return 0;
}
