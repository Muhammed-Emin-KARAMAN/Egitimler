#include <iostream>

using namespace std;

int main(){

string sys_username = "muhammed_emin";
string sys_password = "123456";

string username;
string password;

cout<<"Kullanici adini giriniz : ";
cin>>username;
cout<<"Sifrenizi giriniz : ";
cin>>password;

if(sys_username==username && sys_password==password){
    cout<<"Hosgeldiniz"<<endl;
}
else if(sys_username!=username && sys_password==password){
    cout<<"Kullanici adi hatali"<<endl;
}
else if(sys_username==username && sys_password!=password){
    cout<<"Parola hatali...."<<endl;
}
else {
    cout<<"Kullanici adi ve sifre hatali.\n"<<endl;
}
return 0;
}