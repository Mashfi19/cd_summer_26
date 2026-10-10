#include <iostream>
using namespace std;

int transitionTable[20][2] =
{
    {1, 2},
    {3, 4},
    {5, 6},
    {3, 3},
    {3, 4},
    {7, 8},
    {5, 9},
    {7, 10},
    {11, 12},
    {5, 9},
    {3, 13},
    {14, 15},
    {3, 16},
    {3, 13},
    {14, 17},
    {11, 18},
    {3, 16},
    {3, 19},
    {3, 19},
    {3, 19}
};


void checkString(string input)
{
    int state = 0;

    for(int i = 0; i < input.length(); i++)
    {
        if(input[i] == 'a')
        {
            state = transitionTable[state][0];
        }
        else if(input[i] == 'b')
        {
            state = transitionTable[state][1];
        }
        else
        {
            cout << "Invalid input symbol: " << input[i] << endl;
            return;
        }
    }

    cout << "\nFinal State: D" << state << endl;

    if(state == 1 || state == 4 || state == 8 || state == 15)
    {
        cout << "Result: [ACCEPTED]" << endl;
    }
    else
    {
        cout << "Result: [REJECTED]" << endl;
    }
}


int main()
{
    string input;

    cout << "Enter a string: ";
    cin >> input;

    checkString(input);

    return 0;
}

