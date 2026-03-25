#include <string>
#include <iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include <iomanip>
using namespace std;

void read_info(int* A, int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }
}
void search(int* A, int& n, int l)
{
    int count = 1;
    for (int i = 1; i < n; i++)
    {
        if (A[i - 1] == A[i])
        {
            count++;
        }
        if (A[i - 1] != A[i] && count >= l)
        {
            for (int j = i-1; j > i-count; j--)
            {
                for (int k = j; k < n-1; k++)
                {
                    A[k] = A[k + 1];
                }
            }
            A[i-count] = 0;
            n -= (count-1);
            A = new int[n];
            count = 1;
        }
        if (i==n-1 && count >= l)
        {
            n -= (count-1);
            A[n - 1] = 0;
            A = new int[n];
            count = 1;
        }
    }
}
int main()
{
    setlocale(LC_ALL, "rus");
    int n;
    int l;
    cout << "Введите n: ";
    cin >> n;
    cout << '\n' << "Введите L: ";
    cin >> l;
    int* A;
    A = new int[n];
    read_info(A, n);
    search(A, n, l);
    for (int i = 0; i < n; i++)
    {
        cout<<A[i]<<" ";
    }

}
