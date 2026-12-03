#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> matchingStrings(
    vector<string> stringList,
    vector<string> queries)
{
    unordered_map<string,int> freq;

    for(string s : stringList)
        freq[s]++;

    vector<int> result;

    for(string q : queries)
        result.push_back(freq[q]);

    return result;
}

int main()
{
    vector<string> stringList =
    {
        "ab",
        "ab",
        "abc"
    };

    vector<string> queries =
    {
        "ab",
        "abc",
        "bc"
    };

    vector<int> ans =
    matchingStrings(stringList,queries);

    for(int x:ans)
        cout<<x<<" ";

    return 0;
}