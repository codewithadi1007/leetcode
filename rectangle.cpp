#include <iostream>
using namespace std;

int solve(int A, int B, int C, int D)
{
    if((A==B && C==D) ||
       (A==C && B==D) ||
       (A==D && B==C))
    {
        return 1;
    }

    return 0;
}

int main()
{
    int A, B, C, D;

    cin >> A >> B >> C >> D;

    cout << solve(A, B, C, D);

    return 0;
}
