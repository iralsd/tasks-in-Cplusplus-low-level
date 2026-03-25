
#include <string>
#include <iostream>
#include<cmath>
#include<algorithm>
#include<vector>
#include <iomanip>
using namespace std;

void read_info(int* A, int m)
{
    for (int i = 0; i < m; i++)
    {
        cin>>A[i];
    }
}
void dvuh(int* A,int m, int* C,int& n)
{
    int j = 0;
    for (int i = 0; i < m; i++)
    {
        if (10>A[i]>100)
        {
            C[j] = A[i];
            n++;
            j++;
        }
    }
    C = new int[n];
}
void prime(int c, int count, int* A, int* B)
{
    for (int i = 2; i <= sqrt(c)+1; i++)
    {
        if (A[c] % i == 0 && A[c]!=i)
        {
            count++;
        }
    }
    B[c] = count;
}
void prime1(int c, int count, int* C, int* B)
{
    for (int i = 2; i <= sqrt(c) + 1; i++)
    {
        if (C[c] % i == 0 && C[c] != i)
        {
            count++;
        }
    }
    B[c] = count;
}
void count_series(int* B,int m,int& cs)
{
    int count = 0;
    for (int i = 0; i < m; i++)
    {
        if (B[i]!=0)
        {
            if (count > 1)
            {
                cs++;
            }
            count = 0;
        }
        else {
            count++;
        }
    }
    if (count > 1)
    {
        cs++;
    }
}

int main()
{ 
    setlocale(LC_ALL, "rus"); 
    int m;
    cout << "Введите m:";
    cin >> m;
   
    freopen("input.txt", "rt", stdin);
    freopen("output.txt", "wt", stdout);
    int* A;
    int* B;
    A = new int[m];
    B = new int[m];
    read_info(A, m);
    for (int i = 0; i < m; i++)
    {
       int c = i;
       int count = 0;
       prime(c, count ,A, B);
    }
    int cs = 0;
    count_series(B, m, cs);
    cout << "количество серий изначально: " << cs<<'\n';


    int* C;
    C = new int[m];
    int n = 0; 
    dvuh(A, m, C,n); 
    m = n;
    B = new int[n];
    for (int i = 0; i < m; i++)
    {
        int c = i;
        int count = 0;
        prime1(c, count, C, B);
    }
    cs = 0;
    count_series(B, m, cs);
    cout << "количество серий после удаления: " << cs;
}


