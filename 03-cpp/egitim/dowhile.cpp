#include <iostream>

using namespace std;

int main(){

string parola="123456";
string input;

do{
    cout<<"Parolanizi girin:";
    cin>>input;

    if(input!=parola){
        cout<<"Parolayi yanlis girdiniz...\n";
    }
}while(input!=parola);

cout<<"Parolayi dogru girdiniz...\n";
return 0;

}