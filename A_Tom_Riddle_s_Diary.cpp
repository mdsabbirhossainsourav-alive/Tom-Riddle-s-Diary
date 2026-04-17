#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    vector<string> names;
    for (int i=0; i<n; i++) 
    {
        string s;
        cin >> s;
        bool found = false;
        for (int j=0; j<i; j++) 
        {
            if (names[j] == s) 
            {
                found = true;
                break;
            }
        }
        if (found) 
        {
            cout << "YES" << endl;
        } 
        else 
        {
            cout << "NO" << endl;
        }
        names.push_back(s);
    }
    return 0;
}