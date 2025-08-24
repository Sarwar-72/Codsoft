#include<iostream>
using namespace std;

 int main(){
    
    double num1, num2, result;
    char expression, ans;

    do
    {
        cout<<"Enter the First Number :";
        cin>> num1;

        cout<<"Enter the Second Number :";
        cin>> num2;

        cout<<"Enter the Operators(+,-,*,/):";
        cin>> expression;

        switch (expression)
        {
         case '+':
                result = num1 + num2;
                cout <<result <<endl;
                break;

            case '-':
                result = num1 - num2;
                cout <<result <<endl;
                break;

            case '*':
                result = num1 * num2;
                cout <<result <<endl;
                break;

            case '/':
                if(num2 !=0){
                    result = num1 / num2;
                    cout <<result <<endl;
                } else{
                    cout<<"Error: Division by zero! " <<endl;
                }
        
        default:
            cout<<"Invalid Operator!" <<endl;
            break;
        }

    cout<<"Do you want to continue Y/N:" ;
    cin>> ans; 

        
    } while (ans=='Y'|| ans=='y');
    
    
    return 0;
 }