#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int space = n - 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < space; j++)
        {
            cout << " ";
        }
        space--;
        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }
        cout << 0;
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }

        cout << "\n";
    }

    return 0;
}