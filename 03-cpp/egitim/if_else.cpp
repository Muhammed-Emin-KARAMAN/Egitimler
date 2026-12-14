#include <iostream>

using namespace std;

int main(){
    string pasword="yazilimbilimi";

    string input;

    cout<<"Lutfen parolanizi girin.\n";
    cin>>input;

    if(pasword==input){
        cout<<"Parolanizi dogru girdiniz....\n";
    }
    else{ cout<<"Parolanizi yanlis girdiniz....\n";}
    
    return 0;
}