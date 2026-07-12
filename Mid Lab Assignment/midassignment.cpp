#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

void tokenize(string token)
{
    string keywords[] = {"int", "float", "void", "cout", "cin", "return", "String", "apple", "main", "return", "Hello" };
    string operators[] = {"+", "-", "*", "/", "<<", "="};
    char punctuations[] = {';', ',', '(', ')', '{', '}', '"' };

    int found = 0;

    for(int i=0; i<10 && !found; i++)
    {
        if(token == keywords[i])
        {
            cout << "Keyword: " << token << endl;
            found = 1;
        }
    }

    for(int i=0; i<6 && !found; i++)
    {
        if(token == operators[i])
        {
            cout << "Operator: " << token << endl;
            found = 1;
        }
    }

    if(!found && token.length()==1)
    {
        for(int i=0; i<7 && !found; i++)
        {
            if(token[0] == punctuations[i])
            {
                cout << "Punctuation: " << token << endl;
                found = 1;
            }
        }
    }

    if(!found)
    {
        int num = 1;
        int dot = 0;

        for(int i=0; i<token.length(); i++)
        {
            if(token[i] == '.')
                dot++;
            else if(token[i]<'0' || token[i]>'9')
            {
                num = 0;
                break;
            }
        }

        if(num==1 && dot<=1)
        {
            cout << "Numeric Constant: " << token << endl;
            found = 1;
        }
    }

    if(!found)
    {
        int id = 1;

        if(!((token[0]>='A' && token[0]<='Z') ||
             (token[0]>='a' && token[0]<='z') ||
              token[0]=='_'))
            id = 0;

        for(int i=1; i<token.length(); i++)
        {
            if(!((token[i]>='A' && token[i]<='Z') ||
                 (token[i]>='a' && token[i]<='z') ||
                 (token[i]>='0' && token[i]<='9') ||
                  token[i]=='_'))
            {
                id = 0;
                break;
            }
        }

        if(id)
            cout << "Identifier: " << token << endl;
        else
            cout << "Lexical Error: " << token << endl;
    }
}

int main()
{
    ifstream fin("assignment.txt");
    ofstream fout("output.txt");
    string line;
    int lineNum = 1;

    cout.rdbuf(fout.rdbuf() );

    while(getline(fin, line))
    {
        cout << "Line:" << lineNum << endl;
        stringstream ss(line);

        string token;
        while(ss >> token)
        {
            tokenize(token);
        }
        cout << endl;
        lineNum++;
    }

    fin.close();
    fout.close();

    return 0;
}
