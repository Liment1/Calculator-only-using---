#include <bits/stdc++.h>
using namespace std;

//only using '-'

int main(){
    string oprtr = "";
    float inp;
    float res = 0;
    
    cin >> res;
    
    while(1){
        cin >> oprtr;

        if(oprtr == "clear"){
            res = 0;
            cout << "value has been reset" << endl;
            cout << res << endl;
            cin >> res;
            continue;
        }
        else if(oprtr == "exit"){
            break;
        }

        
        cin >> inp;

        int temp = 0;
        if(oprtr == "+"){
            res = res - (-inp);
            cout << res << endl;
        }
        else if(oprtr == "-"){
            res = res - inp;
            cout << res << endl;
        }
        else if(oprtr == "*"){
            temp = res;
            for (int i = inp; i > 1; i--){
                res = res - (-temp);
            }
            cout << res << endl;
        }
        else if(oprtr == "/"){
            
            while(res > 0){
                temp = temp - (-1);
                res -= inp;
            }
            res = temp;

            cout << res << endl;
        }
        
        else{
            cout << "invalid operator, please insert again" << endl;
        }
    }
    
    return 0;
}