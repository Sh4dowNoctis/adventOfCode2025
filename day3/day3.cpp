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

    ifstream MyReadFile("inputDay3.txt");

    long answer = 0;
    while (getline(MyReadFile, line))
    {
        string answerStr;
        int pos;

        string newLine = line.substr(0, line.length() - 11);

        for (int j = 1; j < 12; j++)
        {
            for (int i = 9; i > 0; i--)
            {
                pos = newLine.find_first_of(to_string(i));
                if (pos != string::npos)
                {
                    answerStr.append(to_string(i));
                    newLine = newLine.substr(pos + 1);
                    newLine += line.at(line.length() - 12 + j);
                    break;
                }
            }
        }
        for (int i = 9; i > 0; i--)
        {
            pos = newLine.find_first_of(to_string(i));
            if (pos != string::npos)
            {
                answerStr.append(to_string(i));
                break;
            }
        }

        long number = mystoi(answerStr);
        answer += number;
    }
    cout << "the anwser is: " << answer << endl;

    return 0;
}
