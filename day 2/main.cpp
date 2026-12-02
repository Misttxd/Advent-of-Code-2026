#include <fstream>
#include <iostream>
#include <windows.h>
#include <time.h>
#include <vector>
#include <algorithm>

using namespace std;

int main(int argc, char const *argv[])
{
    FILE * soubor = fopen("input.txt", "rb");

    char testInput[300] = "groovyyoyo";

    char buffer[20000];


    /*int readLength =*/ fread(buffer, sizeof(buffer), 1, soubor);


    std::vector<int> newBuffer;
    for (char znak : buffer)
    {
        if (znak == 'r')
        {
            newBuffer.push_back(1);
        }
        else if (znak == 'v')
        {
            newBuffer.push_back(2);
        }
        if (znak == 'b')
        {
            newBuffer.push_back(3);
        }
        if (znak == 'g')
        {
            newBuffer.push_back(4);
        }
        if (znak == 'y')
        {
            newBuffer.push_back(5);
        }
        if (znak == 'o')
        {
            newBuffer.push_back(6);
        }
    }
    std::sort(newBuffer.begin(), newBuffer.end());
    // r=1, v=2, b=3, g=4, y=5, o=6;

    // for (int cislo : newBuffer)
    // {
    //     cout << cislo << endl;
    //     Sleep(10);
    // }
    // Sleep(5000);

    std::string newBufferSorted = "";

    for (int cislo : newBuffer)
    {
        if (cislo == 1)
        {
            newBufferSorted += 'r';
        }
        else if (cislo == 2)
        {
            newBufferSorted += 'v';
        }
        else if (cislo == 3)
        {
            newBufferSorted += 'b';
        }
        else if (cislo == 4)
        {
            newBufferSorted += 'g';
        }
        else if (cislo == 5)
        {
            newBufferSorted += 'y';
        }
        else if (cislo == 6)
        {
            newBufferSorted += 'o';
        }
    }

    

    char pole[7] = "roygbv";
    // r=1, v=2, b=3, g=4, y=5, o=6;

    int index = 1;
    int counter = 1;
    char lastChar = ' ';

    for (char znak : newBufferSorted)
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



    printf("\nCounter: %d\n", counter);

    cout << newBufferSorted <<endl;

    return 0;
}
