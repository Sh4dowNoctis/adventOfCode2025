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
    vector<vector<long>> freshIdListOfList;
    vector<long> freshIdList;

    string line;
    ifstream MyReadFile("inputDay5.txt");

    int frenshNb = 0;
    while (getline(MyReadFile, line))
    {
        freshIdList.clear();
        if (line.size() <= 1)
            break;
        string n1 = line.substr(0, line.find('-'));
        string n2 = line.substr(line.find('-') + 1);
        freshIdList.push_back(mystoi(n1));
        freshIdList.push_back(mystoi(n2));
        freshIdListOfList.push_back(freshIdList);
    }

    while (getline(MyReadFile, line))
    {
        for (int i = 0; i < freshIdListOfList.size(); i++)
            if (mystoi(line) >= freshIdListOfList[i][0] && mystoi(line) <= freshIdListOfList[i][1])
            {
                frenshNb++;
                break;
            }
    }
    cout << frenshNb << endl;
    return 0;
}
