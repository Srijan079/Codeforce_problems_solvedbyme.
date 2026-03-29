#include <bits/stdc++.h>
using namespace std;

int main()
{
    int problems, a, b, c;
    cin >> problems;//total no. of problems
    int total_solved = 0;//total no. of problems solved
    for (int i = 0; i < problems; i++)
    {
        cin >> a >> b >> c;//count of each friend
        if (a + b + c >= 2)
        {
            total_solved++;
        }
    }
    cout << total_solved<<endl;
}