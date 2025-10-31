#include <iostream>
using namespace std;

// sum of 1 to n
int sum(int n)
{
    if (n == 0)
        return 0;
    return n + sum(n - 1);
}

int fact(int n)
{
    if (n == 0)
        return 1;
    return n * fact(n - 1);
}

// reverse an array
void f(int i, int arr[], int n)
{
    if (i >= n / 2)
        return;
    swap(arr[i], arr[n - i - 1]);
    f(i + 1, arr, n);
}

// check is a string a palindrome
bool palin(int i, string &str)
{
    if (i >= str.size() / 2)
        return true;
    if (str[i] != str[str.size() - i - 1])
        return false;
    return palin(i + 1, str);
}

// -------Multiple Recursion Calls---------

// returns nth fibbo number
int fibbo(int n)
{
    if (n <= 1)
        return n;
    int last = fibbo(n - 1);
    int sec = fibbo(n - 2);
    return last + sec;
}

int main()
{
    // #ifndef ONLINE_JUDGE
    //     freopen("input.txt", "r", stdin);
    //     freopen("output.txt", "w", stdout);
    // #endif

    int a = sum(5);
    int b = fact(5);
    cout << "sum : " << a << endl;
    cout << "factorial is : " << b << endl;

    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    f(0, arr, n);

    cout << "Reversed array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }

    cout << endl;

    string s = "madam";
    cout << "Check Palin : " << palin(0, s) << endl;

    cout << "nth fibbo : " << fibbo(6) << endl;

    return 0;
}