#include <iostream>
using namespace std;

int pattern1(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}

int pattern2(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << "*" << " ";
        }
        cout << endl;
    }
}

int pattern3(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}

int pattern4(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}

int pattern5(int n)
{
    for (int i = n; i > 0; i--)
    {
        for (int j = i; j > 0; j--)
        {
            cout << '*' << " ";
        }
        cout << endl;
    }
}

// int pattern6(int n)
// {
//     for (int i = n; i > 0; i--)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             cout << j << " ";
//         }
//         cout << endl;
//     }
// }

int pattern6(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            cout << j << " ";
        }
        cout << endl;
    }
}

// int pattern7(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         // space
//         for (int j = 1; j < n - i; j++)
//         {
//             cout << " ";
//         }

//         // star
//         for (int j = 0; j < 2 * i + 1; j++)
//         {
//             cout << "*";
//         }
//         // space
//         for (int j = 1; j < n - i; j++)
//         {
//             cout << " ";
//         }

//         cout << endl;
//     }
// }

int pattern7(int n)
{
    for (int i = 0; i < n; i++)
    {
        // space
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }

        // star
        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}

int pattern8(int n)
{
    for (int i = 0; i < n; i++)
    {
        // space
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }

        // star
        for (int j = 0; j < 2 * n - (2 * i + 1); j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}

int pattern9(int n)
{
    for (int i = 0; i < n; i++)
    {

        // space
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }

        // star
        for (int j = 0; j < 2 * i + 1; j++)
        {
            cout << "*";
        }

        cout << endl;
    }

    for (int i = 0; i < n; i++)
    {
        // space
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }

        // star
        for (int j = 0; j < 2 * n - (2 * i + 1); j++)
        {
            cout << "*";
        }

        cout << endl;
    }
}

// int pattern10(int n)
// {
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     for (int i = n - 1; i > 0; i--)
//     {
//         for (int j = i; j > 0; j--)
//         {
//             cout << '*';
//         }
//         cout << endl;
//     }
// }

int pattern10(int n)
{
    for (int i = 0; i <= 2 * n; i++)
    {
        int stars = i;
        if (i > n)
            stars = 2 * n - i;
        for (int j = 1; j <= stars; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

int pattern11(int n)
{
    int start = 1;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
            start = 1;
        else
            start = 0;

        for (int j = 0; j < i; j++)
        {
            cout << start << " ";
            start = 1 - start;
        }

        cout << endl;
    }
}

int pattern12(int n)
{
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        for (int j = 0; j < 2 * (n - i); j++)
        {
            cout << " ";
        }
        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }

        cout << endl;
    }
}

int pattern13(int n)
{
    int num = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << num << " ";
            num += 1;
        }
        cout << endl;
    }
}

int pattern14(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + i; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}

int pattern15(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + (n - i - 1); ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}

int pattern16(int n)
{
    char ch = 'A';
    for (int i = 1; i <= n; i++)
    {
        for (char j = 1; j <= i; j++)
        {
            cout << ch << " ";
        }
        ch += 1;
        cout << endl;
    }
}

int pattern17(int n)
{
    for (int i = 0; i < n; i++)
    {
        // space
        for (int j = 1; j < n - i; j++)
        {
            cout << " ";
        }

        // star
        char ch = 'A';
        int breakPoint = (2 * i + 1) / 2;
        for (int j = 1; j <= 2 * i + 1; j++)
        {
            cout << ch;
            if (j <= breakPoint)
                ch++;
            else
                ch--;
        }

        cout << endl;
    }
}

int pattern18(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'E' - i; ch <= 'E'; ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}

void pattern19(int n)
{
    int spaces = 0;

    // 🔹 Upper half
    for (int i = n; i >= 1; i--)
    {
        // left stars
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        // middle spaces
        for (int s = 0; s < spaces; s++)
        {
            cout << " ";
        }

        // right stars
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        spaces += 2;
        cout << endl;
    }

    // reset spaces for lower half
    spaces = 2 * (n - 1);

    // 🔹 Lower half
    for (int i = 1; i <= n; i++)
    {
        // left stars
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        // middle spaces
        for (int s = 0; s < spaces; s++)
        {
            cout << " ";
        }

        // right stars
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        spaces -= 2;
        cout << endl;
    }
}

int pattern20(int n = 4)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == 0 || j == 0 || i == n - 1 || j == n - 1)
            {
                cout << "*" << " ";
            }
            else
            {
                cout << "  ";
            }
        }
        cout << endl;
    }
}

int main()
{
    pattern1(4);

    cout << "\n";
    pattern2(4);

    cout << "\n";
    pattern3(4);

    cout << "\n";
    pattern4(4);

    cout << "\n";
    pattern5(4);

    cout << "\n";
    pattern6(4);

    cout << "\n";
    pattern7(5);

    cout << "\n";
    pattern8(5);

    cout << "\n";
    pattern9(5);

    cout << "\n";
    pattern10(5);

    cout << "\n";
    pattern11(5);

    cout << "\n";
    pattern12(5);

    cout << "\n";
    pattern13(5);

    cout << "\n";
    pattern14(5);

    cout << "\n";
    pattern15(5);

    cout << "\n";
    pattern16(5);

    cout << "\n";
    pattern17(5);

    cout << "\n";
    pattern18(5);

    cout << "\n";
    pattern19(5);

    cout << "\n";
    pattern20(4);

    return 0;
}