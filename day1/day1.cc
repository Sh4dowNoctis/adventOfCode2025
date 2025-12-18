#include <iostream>
#include <string>
#include <bitset>
#include <fstream>
#include <cstdlib>

using namespace std;

int main(int argc, char const *argv[])
{
    int password = 0;
    int currentPoint = 50;

    string line;

    ifstream MyReadFile("inputDay1.txt");

    while (getline(MyReadFile, line))
    {
        string sign = line.substr(0, 1);

        int rotation = stoi(line.substr(1)); // -405

        if (sign == "L")
            rotation *= -1;

        currentPoint += rotation;
        if (currentPoint % 100 == 0 && currentPoint > 0)
            currentPoint -= 100;
        password += abs(currentPoint / 100);

        if (currentPoint == rotation && currentPoint < 0)
        {
            currentPoint = currentPoint % 100;
            currentPoint = 100 + currentPoint; // 95
            continue;
        }

        currentPoint = currentPoint % 100;

        if (currentPoint == 0)
            password += 1;

        if (currentPoint < 0)
        {
            currentPoint = 100 + currentPoint; // 95
            password += 1;
        }

        // cout << line;
    }
    cout << password << "\n";

    MyReadFile.close();
    return 0;
}
