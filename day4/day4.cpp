#include <iostream>
#include <string>
#include <bitset>
#include <fstream>
#include <cstdlib>
#include <vector>
using namespace std;

long mystoi(string str)
{
    long res = 0;
    while (str.length() != 0)
    {
        res = res * 10 + str.front() - '0';
        str.erase(str.begin());
    }
    return res;
}

int main(int argc, char const *argv[])
{
    int accessable = 0;
    vector<string> words;
    string line;
    bool modified = true;

    ifstream MyReadFile("inputDay4.txt");

    while (getline(MyReadFile, line))
        words.push_back(line);

    while (modified)
    {
        modified = false;
        for (int wordIndex = 0; wordIndex < words.size(); wordIndex++)
        {
            for (int charIndex = 0; charIndex < words[0].length(); charIndex++)
            {
                if (words[wordIndex][charIndex] != '@')
                    continue;

                int papers = 0;
                for (int i = -1; i <= 1; i++)
                {
                    for (int j = -1; j <= 1; j++)
                    {
                        if (wordIndex + i < 0 || wordIndex + i >= words.size() || charIndex + j < 0 || charIndex + j >= words[0].length() || (i == 0 and j == 0))
                            continue;

                        if (words[wordIndex + i][charIndex + j] == '@')
                        {
                            papers++;
                        }
                    }
                }
                if (papers < 4)
                {
                    accessable++;
                    words[wordIndex][charIndex] = '.';
                    modified = true;
                }
            }
        }
    }

    cout << accessable << endl;

    return 0;
}
