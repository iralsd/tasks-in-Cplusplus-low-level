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
void search(int* A, int n, double x,int& s1, int& s2)
{
    double exp = 10000;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (abs(x - (A[i] + A[j]) / 2.0) < exp)
            {
                exp = abs(x - (A[i] + A[j]) / 2.0);
                s1 = i;
                s2 = j;
            }
        }
    }
}
int main()
{
    setlocale(LC_ALL, "rus");
    int n,s1,s2;
    double x;
    cout << "Введите n: ";
    cin >> n;
    cout << '\n' << "Введите x: ";
    cin >> x;
    int A[100];
    cout << '\n' << "Введите n элементов: ";
    read_info(A, n);
    search(A, n, x, s1, s2);
    cout <<'\n ' << "Ответ: " << A[s1] << " " << A[s2];
}

