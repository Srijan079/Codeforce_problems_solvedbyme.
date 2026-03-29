#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    int k;
    cin >> k;
    for (int i = 1; i <= k; i++)
    {
        cin >> s;
        int len = s.length();
        if (len > 10)

            cout << s[0] << s.length() - 2 << s[s.length() - 1] << endl;

        else

            cout << s <<"\n";
    }
}