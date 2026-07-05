#include <iostream>
using namespace std;

void solve() 
{
    long long X1, Y1, R1, X2, Y2, R2;
    cin >> X1 >> Y1 >> R1 >> X2 >> Y2 >> R2;
    
    long long d_sq = (X1 - X2) * (X1 - X2) + (Y1 - Y2) * (Y1 - Y2);
    long long min_r_sq = (R1 - R2) * (R1 - R2);
    long long max_r_sq = (R1 + R2) * (R1 + R2);
    
    if (d_sq >= min_r_sq && d_sq <= max_r_sq) 
    {
        cout << "Yes\n";
    } 
    else 
    {
        cout << "No\n";
    }
}

int main() 
{
    int T;
    if (cin >> T) 
    {
        while (T!=0) 
        {
            solve();
            T--;
        }
    }
    return 0;
}
