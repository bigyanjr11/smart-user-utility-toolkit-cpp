#include<iostream>
#include<string>
using namespace std;

//Username Validator
bool validUser(string user){
    //Checking username to be 5 to 12 characters long
    if(user.length() > 12 || user.length() < 5){
        cout << "Username must be between 5 and 12 characters.\n";
        return false;
    }

    //Checking username to start with a letter
    if(!((user[0] >= 'A' && user[0] <= 'Z') || (user[0] >= 'a' && user[0] <= 'z'))){
        cout << "Username can only be start with Letters.\n";
        return false;
    }

    //Checking username to have only digits & letters
    for(int i = 0; i < user.length(); i++){
        char ch = user[i];
        if(!((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9'))){
            cout << "Username must only contain Letters and Digits.\n";
            return false;
        }
    }
    return true;
}

//Password Strength Checker
bool passwordStrength(string pass){
    if(pass.length() < 8){
        cout << "Password must contain atleast 8 characters.\n";
        return false;
    }

    bool hasUpper = false;
    bool hasDigits = false;
    bool hasSymbol = false;

    for(int i=0; i < pass.length();i++){
        char ch = pass[i];
        if(ch >= 'A' && ch <= 'Z'){
            hasUpper = true;
        } else if(ch >= '0' && ch <= '9'){
            hasDigits = true;
        }
        if(!((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9'))){
            hasSymbol = true;
        }
    }

    if(!hasUpper){
            cout << "Password must contain at least 1 Uppercase letter.\n";
;
            return false;
    }
    if(!hasDigits){
            cout << "Password must contain at least 1 digit.\n";
            return false;
    }
        if(!hasSymbol){
            cout << "Password must contain at least 1 Special Character.\n";
            return false;
        }
    return true;
}

//string analyzer
void stringAnalyzer(string s){
    int vowels =0, consonants =0, digits =0, symbols =0;
    for(int i =0; i < s.length();i++){
        char ch = s[i];
        if( (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <='z')){
            if(ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' || ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u'){
            vowels++;} else{
                consonants++;
            }
        }
        else if(ch >= '0' && ch <= '9'){
            digits++;
        } else{
            symbols++;
        }
    }
    cout << "Total Vowels: " << vowels << endl;
    cout << "Total Consonants: " << consonants << endl;
    cout << "Total Digits: " << digits << endl;
    cout << "Total Symbols: " << symbols << endl;
}

//Reverse and Palindrome function
string reverseString(string s){
    string rev ="";
    for(int i= s.length()-1; i >= 0; i--){
        rev += s[i];
    }
    return rev;
}
bool isPalindrome(string s){
    return s == reverseString(s);
}

//Calculator
int calc(int a, int b, char op){
    switch(op){
        case '+':
           return a +b;
        break;
        case '-':
           return a - b;
        break;
        case '*':
           return a * b;
        break;
        case '/':
           if(b != 0){
            return float (a) /b;
           } else {
            cout << "Error Divisible by zero!";
           }
        break;
        default:
         cout << "Invalid Operator!";
         break;
    }
}

//Main project Code
int main(){
    int menu;

    do {
        cout << "\n===== SMART USER UTILITY TOOLKIT =====\n";
        cout << "1. Username Validator.\n";
        cout << "2. Password strength checker.\n";
        cout << "3. String Analyzer.\n";
        cout << "4. Reverse & Palindrome.\n";
        cout << "5. Calculator.\n";
        cout << "6. Exit.\n";
        
        cout << "\nEnter Your Choice: ";
        cin >> menu;

        switch(menu){
            case 1:{
                cout << "You selected Username Validator.\n";
                string user;
                do{cout << "Enter username: ";
                cin >> user;}while(!validUser(user));
                cout << "Username Accepted." << endl ;

                break;
            }
            case 2:{
                cout << "You selected Password Strength Checker.\n";
                string pass;
                do{cout << "Enter Password: ";
                cin >> pass;}while(!passwordStrength(pass));
                cout << "Password Accepted."<< endl;
                break;
            }
            case 3:{
                cout << "You selected String Analyzer.\n";
                string s;
                cout << "Enter the string to analyze: ";
                cin.ignore();
                getline(cin, s);
                stringAnalyzer(s);
                break;
            }
            case 4:{
                cout << "You selected Reverse & Palindrome.\n";
                string s;
                cout << "Enter the string you want to reverse: ";
                cin.ignore();
                getline(cin, s);
                cout << "Reversed string: " << reverseString(s) << endl;

                if(isPalindrome(s)){
                    cout << "Your string is a Palindrome.\n";
                } else {
                    cout << "Your string is not a palindrome.\n";
                }
                break;
            }
            case 5:{
                cout << "You selected Calculator.\n";
                int a, b;
                char op;
                cout << "Enter the numbers: ";
                cin >> a >> b;
                cout << "Enter the operator: ";
                cin >> op;
                cout << "Result: " << calc(a,b, op);
                break;
            }
            case 6:{
                cout << "Exiting from Menu.\n";
                break;
            }
            default:{
                cout << "Invalid Input.\n";
            }
        }

    } while(menu != 6);

    return 0;
}