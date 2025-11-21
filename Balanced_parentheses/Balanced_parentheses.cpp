#include <iostream>
#include <string>
#include <stack>

using namespace std;

bool arepair(char open ,char close)
{
    if(open=='(' && close==')')
        return true;
    else if(open=='[' && close==']')
        return true;
    else if(open=='{' && close=='}')
        return true;
    else
        return false;
}

bool arebalanced(string exp)
{
    stack<char> S;
    for(size_t count=0;count<exp.length();count++)
    {
        if(exp[count]=='(' || exp[count]=='[' || exp[count]=='{')
            S.push(exp[count]);
        else if (exp[count]==')' || exp[count]==']' || exp[count]=='}')
        {
            if(S.empty() || !arepair(S.top(),exp[count]))
                return false;
            else
                S.pop();
        }
    }

    return (S.empty() ? true : false);
}


int main()
{
    string exp;
    cout << "enter an expression" << endl;
    cin >> exp ;
    if(arebalanced(exp))
        cout << "Balanced" << endl;
    else
        cout << "not Balanced" << endl;
    return 0;
}
