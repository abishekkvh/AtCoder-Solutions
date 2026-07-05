#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() 
{    
    int N, M;
    cin >> N >> M;
    
    vector<long long> A(N);
    for (int i = 0; i < N; ++i) 
    {
        cin >> A[i];
    }
    
    vector<long long> B(M);
    for (int i = 0; i < M; ++i) 
    {
        cin >> B[i];
    }
    
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());
    
    int shari = 0;
    int neta = 0;
    int sushi_count = 0;
    
    while (shari < N && neta < M) 
    {
        if (B[neta] <= 2 * A[shari]) 
        {
            sushi_count++;
            shari++;
            neta++;
        } 
        else 
        {
            shari++;
        }
    }
    
    cout << sushi_count << "\n";
    
    return 0;
}
