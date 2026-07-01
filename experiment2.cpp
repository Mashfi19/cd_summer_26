#include <iostream>
using namespace std;

void tokenize(string input)
{
    string keywords[]     = {"int", "float", "void", "cout", "cin"};
    string operators[]    = {"+", "-", "*", "/", "<<", "="};
    char   punctuations[] = {';', ',', '(', ')', '{', '}'};

    string token = "";
    input = input + " ";

    for (int i = 0; i < input.length(); i++)
    {
        if (input[i] != ' ')
        {
            token += input[i];
            continue;
        }

        if (token == "") continue;
        int found = 0;
        for (int j = 0; j < 5 && !found; j++)
            if (token == keywords[j])
            {
                cout << "Keyword : " << token << endl;
                found = 1;
            }
            for (int j = 0; j < 6 && !found; j++)
            if (token == operators[j])
            {
                cout << "Operator : " << token << endl;
                found = 1;
            }
            if (!found && token.length() == 1)
            for (int j = 0; j < 6 && !found; j++)
                if (token[0] == punctuations[j])
                {
                    cout << "Punctuation : " << token << endl;
                    found = 1;
                }

        if (!found)
        {
            int num = 1, dot = 0;
            for (int j = 0; j < token.length(); j++)
            {
                if (token[j] == '.') dot++;
                else if (token[j] < '0' || token[j] > '9') num = 0;
            }
            if (num && dot <= 1)
            {
                cout << "Numeric Constant : " << token << endl;
                found = 1;
            }
        }
        if (!found)
        {
            int id = 1;
            if (!((token[0]>='A' && token[0]<='Z') ||
                  (token[0]>='a' && token[0]<='z') || token[0]=='_'))
                id = 0;

            for (int j = 1; j < token.length(); j++)
                if (!((token[j]>='A' && token[j]<='Z') ||
                      (token[j]>='a' && token[j]<='z') ||
                      (token[j]>='0' && token[j]<='9') || token[j]=='_'))
                    id = 0;

            if (id)
                cout << "Identifier : " << token << endl;
            else
                cout << "Lexical Error : " << token << endl;
        }

    token = "";
    }
}

int main()
{
    string input = "cout << 20 + a * 60.5" ;
    tokenize(input);
    return 0;
}
