#include "../header/header.hpp"

int main(){

string ad="metinler/1.txt";
string cumle;
string yeni;

KELIME enKel;
vector<KELIME> kelr;

double ortKel;
double anSure;
double araSure;
double degisSure=0;

int is;
int degisSay=0;
int sec=0;

while(sec!=1 && sec!=2){

cout<<"Yapmak istediginiz islemi secin:\n";
cout<<"1-Metin Yazma.\n";
cout<<"2-Metin Okuma.\n";

cin>>sec;

if(sec!=1 && sec!=2){

    cout<<"Yanliz 1 ve 2 gecerlidir\n";
    cin.clear();
    cin.ignore(100,'\n');

}
}

if(sec==1){
    ofstream dosya(ad);
    if(!dosya.is_open()){cerr<<"Icerik dosyaya yazilamadi.\n";
         return 0;}

    cout<<"Yazmak Istediginiz Metin:\n";
    cin.ignore(100,'\n');
    getline(cin,cumle);
    dosya<<cumle;
    dosya.close();
    cout<<endl;
}

if(sec==2){
    cin.ignore(100,'\n');
    cout<<"Okumak istediginiz dosyanin adini ve konumunu uzantisiyla giriniz: ";
    getline(cin,ad);
    cout<<endl;
}


if(!metinOku(ad,cumle)){return 0;}
metinAnaliz(cumle,kelr,anSure,ortKel,enKel);

cout<<"Ariyacaginiz kelimeyi giriniz: ";
string ara;
getline(cin,ara); cout<<endl;

int araAdet=kelAra(kelr,ara,araSure);

sec=0;
is=0;

while(1){

cout<<"Kelimeyi degistirmek istiyormusunuz?\n";
cout<<"1-Evet.\n2-Hayir.\n";
cin>>sec;
if(sec==1){

    yeni="";
    cout<<"Yeni kelimeyi girin: ";
    cin.clear();
    cin.ignore(100,'\n');
    getline(cin,yeni);
    cout<<endl;
    degistir(ara,yeni,cumle,kelr,degisSure,degisSay,ad);
    is=1;
    break;

}
else if(sec==2){
    cin.ignore(100,'\n');
    cout<<"Degistirmemeyi tercih ettiniz.\n";
    is=0;
    break;
}
else{
    cout<<"Sadece 1 ve 2 gecerlidir.\n";
    cin.clear();
}
}

metinYaz(ara,araAdet,degisSay,anSure,araSure,degisSure,enKel,ortKel,is);

}