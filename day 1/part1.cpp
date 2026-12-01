#include <iostream>
#include <fstream>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <vector>
#include <algorithm>
#include <map>

using namespace std;

int get_second(std::pair<int, int> i) { return i.second; }

int main(int argc, char const *argv[])
{

    FILE *soubor = fopen("input.txt", "r");

    std::vector<int> pole;

    char buffer[300];

    while (fgets(buffer, sizeof(buffer), soubor))
    {
        pole.push_back(atoi(buffer));
    }

    std::sort(pole.begin(), pole.end());



    std::map<int, int> appearances;

    //connects each elements of file with its appearance count
    for (int elem : pole)
    {

        for (auto &it : appearances)
        {
            if (it.first == elem)
            {
                continue;
            }
        }

        appearances.insert({elem, 0});

        for (auto &it : appearances)
        {
            if (it.first == elem)
            {
                it.second = it.second + 1;
                continue;
            }
        }
    }

    for (auto it : appearances)
    {
        cout << it.first << " " << it.second << endl;
    }

    //transforms map to vector with its values
    vector<int> v(appearances.size());
    transform(appearances.begin(), appearances.end(), v.begin(), get_second);
    sort(v.begin(), v.end(), std::greater<int>());

   

    // //removes all duplicates
    // auto it = unique(v.begin(), v.end());

    
    // v.erase(it, v.end());

    for (int elem : v)
    {
        printf("%d\n", elem);
    }

   
    int numbers[3];

    for (auto elem : appearances)
    {
        if (elem.second == v[0])
        {
            numbers[0] = elem.first;
            break;
        }
    }
    for (auto elem : appearances)
    {
        if (elem.first == numbers[0])
            continue;

        if (elem.second == v[1])
        {
            numbers[1] = elem.first;
            break;
        }
    }
    for (auto elem : appearances)
    {
        if (elem.first ==numbers[0] ||  elem.first ==numbers[1])
        continue;

        else if (elem.second == v[2])
        {
            numbers[2] = elem.first;
            break;
        }
    }

    int RESULT = numbers[0] * numbers[1] * numbers[2];
    cout <<endl<< numbers[0] << " " << numbers[1] << " " << numbers[2] << endl<<"Result: "<<RESULT << endl;

    
    fclose(soubor);
    return 0;
}
