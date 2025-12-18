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

    long frenshNb = 0;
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

    for (int i = 0; i < freshIdListOfList.size(); i++)
    {
        long smallEnd = freshIdListOfList[i][0];
        long bigEnd = freshIdListOfList[i][1];
        for (int j = i + 1; j < freshIdListOfList.size(); j++)
        {
            if (smallEnd > bigEnd)
                break;

            long comparedSmallEnd = freshIdListOfList[j][0];
            long comparedBigEnd = freshIdListOfList[j][1];

            bool included = smallEnd >= comparedSmallEnd && bigEnd <= comparedBigEnd;
            if (included)
            {
                freshIdListOfList[i][1] = freshIdListOfList[i][0] - 1;
                break;
            }
            bool excluded = (smallEnd < comparedSmallEnd && bigEnd < comparedSmallEnd) || (smallEnd > comparedBigEnd && bigEnd > comparedBigEnd);
            if (excluded)
            {
                continue;
            }
            bool englobes = smallEnd < comparedSmallEnd && bigEnd > comparedBigEnd;
            if (englobes)
                freshIdListOfList[j][1] = freshIdListOfList[j][0] - 1;

            bool leftHalfIncluded = smallEnd >= comparedSmallEnd && smallEnd <= comparedBigEnd;
            bool rightHalfIncluded = bigEnd >= comparedSmallEnd && bigEnd <= comparedBigEnd;

            if (leftHalfIncluded)
            {
                smallEnd = comparedBigEnd + 1;
                freshIdListOfList[i][0] = smallEnd;
            }
            if (rightHalfIncluded)
            {
                bigEnd = comparedSmallEnd - 1;
                freshIdListOfList[i][1] = bigEnd;
            }
        }
        if (freshIdListOfList[i][0] > freshIdListOfList[i][1])
            continue;
        cout << "--------------------------------" << endl;
        frenshNb += (freshIdListOfList[i][1] - freshIdListOfList[i][0] + 1);
    }

    cout << endl
         << "there is : " << frenshNb << endl;
    return 0;
}
