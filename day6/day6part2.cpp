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
        if (str.front() >= '0' && str.front() <= '9')
            res = res * 10 + str.front() - '0';
        str.erase(str.begin());
    }
    return res;
}

int main(int argc, char const *argv[])
{

    vector<string> numberList;

    string line;
    ifstream MyReadFile("inputDay6.txt");

    while (getline(MyReadFile, line))
    {
        numberList.push_back(line);
    }
    string signRow = numberList[numberList.size() - 1];

    long finalAns = 0;

    int pos = signRow.size();
    int prevPos = signRow.size();

    while ((pos = signRow.find_last_of("*+", pos - 1)) > -1)
    {
        long ans = 0;
        char sign = signRow[pos];
        bool mult = sign == '*';
        ans = mult ? 1 : 0;

        for (int j = pos; j < prevPos; j++)
        {
            string nb = "";

            for (int i = 0; i < numberList.size() - 1; i++)
                nb = nb + numberList[i][j];

            if (mult)
                ans *= mystoi(nb);
            if (!mult)
                ans += mystoi(nb);
        }

        finalAns += ans;

        prevPos = pos - 1;
        if (pos == 0)
            break;
    }

    cout << finalAns << endl;

    // string test = "6 2";
    // // test = test + ' ' + '2';
    // cout << "test string: " << test << endl;
    // cout << "test mystoi: " << mystoi(test) << endl;

    return 0;
}
