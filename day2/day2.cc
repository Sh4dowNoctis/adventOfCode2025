#include <iostream>
#include <string>
#include <bitset>
#include <fstream>
#include <cstdlib>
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
    string line;

    ifstream MyReadFile("inputDay2.txt");

    getline(MyReadFile, line);

    char rangeSep = '-';
    char idSep = ',';

    int res = 0;
    int currentPos = 0;
    long password = 0;
    while ((res = line.find(idSep, res + 1)) != string::npos)
    {
        string sub = line.substr(currentPos, res - currentPos);
        currentPos = res + 1;

        string start = sub.substr(0, sub.find(rangeSep));
        string end = sub.substr(sub.find(rangeSep) + 1);

        for (long i = mystoi(start); i <= mystoi(end); i++)
        {
            string word = to_string(i);
            int half = word.length() / 2;

            string pattern;

            for (int endOfPattern = 0; endOfPattern < half; endOfPattern++)
            {
                bool match = true;
                pattern = word.substr(0, endOfPattern + 1);
                for (int j = endOfPattern + 1; j < word.length(); j += pattern.length())
                {
                    if (pattern != word.substr(j, pattern.length()))
                    {
                        match = false;
                        break;
                    }
                }
                if (match)
                {
                    password += i;
                    break;
                }
            }
        }
    }

    // string sub = line.substr(currentPos, res - currentPos);
    // currentPos = res + 1;

    // string start = sub.substr(0, sub.find(rangeSep));
    // string end = sub.substr(sub.find(rangeSep) + 1);

    // for (long i = mystoi(start); i <= mystoi(end); i++)
    // {
    //     if (to_string(i).length() % 2 != 0)
    //         continue;
    //     if (to_string(i).substr(0, to_string(i).length() / 2) == to_string(i).substr(to_string(i).length() / 2))
    //         password += i;
    // }
    cout << password << "\n";

    MyReadFile.close();

    return 0;
}
