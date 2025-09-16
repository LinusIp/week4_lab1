#include <iostream>
using namespace std;

int main(){
    char a;
    cin >> a;
    string type = "none";

    for(int i = 65; i <= 90; i++){  
        if(int(a) == i){
            string type = "Uppercase alphabet";                   
        }else{
            string type = "It is not an alphabet";
        }
    }

    cout << type;
    return 0;
}
