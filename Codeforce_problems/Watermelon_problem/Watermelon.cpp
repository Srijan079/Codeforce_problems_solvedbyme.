#include<bits/stdc++.h>
using namespace std;

int main()
{
    int kilos;
    cin >> kilos;//Extracting total kilos from the user
    if(kilos%2==0 && kilos != 2)//Checking wheter the kilos are even or not, checking for edge case i.e=2 if 2/2=1 seprating into two odd parts
    cout<<"YES";
    else
    cout<<"NO";
}
