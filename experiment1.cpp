#include <iostream>
using namespace std;

void checkNumber(string str)
{
    cout << "Enter Input: ";
    cin >> str;

    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] < 48 || str[i] > 57)
        {
            cout << "Not Numeric" << endl;
            return;
        }
    }

    cout << "Numeric Constant" << endl;
}

void checkOperator(string str)
{
    for (int i = 0; i < str.length(); i++)
    {
        if (str[i] == '+' || str[i] == '-' || str[i] == '*' ||
            str[i] == '/' || str[i] == '%' || str[i] == '=')
        {
            cout << "Operator: " << str[i] << endl;
        }
    }
}

void checkComment(string str)
{
    if (str[0] == '/' && str[1] == '/')
        cout << "Single Line Comment" << endl;
    else if (str[0] == '/' && str[1] == '*')
        cout << "Multi Line Comment" << endl;
    else
        cout << "Not a Comment" << endl;
}

void checkIdentifier(string s)
{
    if (!((s[0] >= 'A' && s[0] <= 'Z') ||
          (s[0] >= 'a' && s[0] <= 'z') ||
          s[0] == '_'))
    {
        cout << "Invalid Identifier" << endl;
        return;
    }

    for (int i = 1; i < s.length(); i++)
    {
        if (!((s[i] >= 'A' && s[i] <= 'Z') ||
              (s[i] >= 'a' && s[i] <= 'z') ||
              (s[i] >= '0' && s[i] <= '9') ||
              s[i] == '_'))
        {
            cout << "Invalid Identifier" << endl;
            return;
        }
    }

    cout << "Valid Identifier" << endl;
}

void average()
{
    int a[100], n, i, sum = 0;

    cout << "Enter the number of elements: ";
    cin >> n;

    cout << "Enter the elements: ";
    for (i = 0; i < n; i++)
    {
        cin >> a[i];
        sum += a[i];
    }

    cout << "Average = " << (float)sum / n << endl;
}

void minMax()
{
    int a[100], n, i, min, max;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for (i = 0; i < n; i++)
        cin >> a[i];

    min = a[0];
    max = a[0];

    for (i = 1; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max << endl;
}

void fullName()
{
    string first, last;

    cout << "Enter first name: ";
    cin >> first;

    cout << "Enter last name: ";
    cin >> last;

    cout << "Full Name = " << first + " " + last << endl;
}

int main()
{
    string s, input;

    checkNumber(input);
    cout << endl;


    cout << "Enter Equation: ";
    cin >> input;
    checkOperator(input);
    cout << endl;


    cout << "Enter Comment: ";
    cin >> input;
    checkComment(input);
    cout << endl;


    cout << "Enter an identifier: ";
    cin >> s;
    if (cin.peek() == ' ')
    {
        cout << "Invalid Identifier" << endl;
    }
    else
    {
        checkIdentifier(s);
    }
    cin.clear();
    cin.ignore(1000, '\n');
    cout << endl;

    average();
    cout << endl;

    minMax();
    cout << endl;

    fullName();
    cout << endl;

    return 0;
}
