#include <iostream>
using namespace std;

int sum(int a, int b)
{
    int maxNum = max(a, b);
    cout << "Max num : " << maxNum << endl;
    return a + b;
}

// Pass by value
void doSome(int num)
{
    cout << num << "\n";
    num += 5;
    cout << num << endl;
    num += 5;
    cout << num << endl;
}

// Pass by reference
void Do(string &s, int &num)
{
    s[0] = 't';
    cout << s << endl;

    cout << num << "\n";
    num += 5;
    cout << num << endl;
    num += 5;
    cout << num << endl;
}

int main()
{
    cout << "hello" << "\n";
    // int res = sum(2, 5);
    // cout << res << endl;
    // doSome(5);
    // string s = "ram";
    // int num = 4;
    // Do(s, num);
    // cout << s << endl;
    // cout << num << endl;

    int arr[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i <= 4; i++)
    {
        cout << arr[i] << " "; 
    }
    return 0;
}