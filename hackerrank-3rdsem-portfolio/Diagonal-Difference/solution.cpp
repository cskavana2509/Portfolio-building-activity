#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int diagonalDifference(vector<vector<int>> arr)
{
    int primary = 0;
    int secondary = 0;
    int n = arr.size();

    for(int i = 0; i < n; i++)
    {
        primary += arr[i][i];
        secondary += arr[i][n-i-1];
    }

    return abs(primary - secondary);
}

int main()
{
    vector<vector<int>> arr =
    {
        {1,2,3},
        {4,5,6},
        {9,8,9}
    };

    cout << "Diagonal Difference = "
         << diagonalDifference(arr);

    return 0;
}