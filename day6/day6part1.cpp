#include <iostream>
#include <string>
#include <bitset>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <sstream>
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

    vector<vector<string>> numListOfList;
    vector<string> numberList;

    string line;
    ifstream MyReadFile("inputDay6.txt");

    while (getline(MyReadFile, line))
    {
        stringstream ss(line);
        string word;

        numberList.clear();
        while (ss >> word)
            numberList.push_back(word);

        numListOfList.push_back(numberList);
    }

    long finalAns = 0;
    long ans = 0;
    for (int j = 0; j < numberList.size(); j++)
    {
        string sign = numListOfList[numListOfList.size() - 1][j];

        bool mult = sign == "*";
        bool plus = sign == "+";
        ans = mult ? 1 : 0;
        for (int i = 0; i < numListOfList.size() - 1; i++)
        {
            if (mult)
                ans *= mystoi(numListOfList[i][j]);
            if (plus)
                ans += mystoi(numListOfList[i][j]);
        }
        finalAns += ans;
    }

    cout << finalAns << endl;

    return 0;
}
