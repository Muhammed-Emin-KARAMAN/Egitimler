#include "../header/header.hpp"

using json = nlohmann::json;
using namespace std;



bool veriOku(const string &ad, json &dosya){
    ifstream veri(ad);
    if(veri.is_open()){
    veri >> dosya;
    veri.close();
    return 1;
    }
    else{
        cerr<<"Dosaya acilamadi.\n";
        return 0;
    }
}
void kumeYap(vector<int> &kume1,vector<int> &kume2, json &dosya){


    auto it=dosya.begin();
    if(it!=dosya.end()){
    cout<<"Kume "<<it.key()<<": ";
    for(int sayi:it.value()){
        kume1.push_back(sayi);
        cout<<sayi<<" ";
    }
    it++;
    if(it!=dosya.end()){
    cout<<"\nKume"<<it.key()<<": ";
    for(int sayi:it.value()){
        kume2.push_back(sayi);
        cout<<sayi<<" ";
    }
    cout<<endl;

    sort(kume1.begin(),kume1.end());
    sort(kume2.begin(),kume2.end());

    kume1.erase(unique(kume1.begin(),kume1.end()),kume1.end());
    kume2.erase(unique(kume2.begin(),kume2.end()),kume2.end());

    cout<<"Son kumeler:\n";
    for(int i:kume1){
        cout<<i<<" ";
    }
    cout<<endl;
    for(int i:kume2){
        cout<<i<<" ";
    }
    cout<<endl;
    }
else cerr<<"2.Kume bulunamadi.\n";
}
else cerr<<"Dosyada kumeler yoktur.\n";

}

vector<int> kumeBirlesim(vector<int> &kume1,vector<int> &kume2,double &sure){
    auto bas= chrono::steady_clock::now();
   
    vector<int> kumeBir;
    
    for(int i:kume1){
        kumeBir.push_back(i);
    }
    for(int i:kume2){
        kumeBir.push_back(i);
    }

    sort(kumeBir.begin(),kumeBir.end());
    kumeBir.erase(unique(kumeBir.begin(),kumeBir.end()),kumeBir.end());
    if(kumeBir==kume1){cout<<"Kumeler aynidir veya birbirinin alt kumesidir.\n";}
    auto bit= chrono::steady_clock::now();
    sure=chrono::duration<double,nano>(bit-bas).count();
    return kumeBir;
}

vector<int> kumeKesim(vector<int> &kume1,vector<int> &kume2,double &sure){
auto bas=chrono::steady_clock::now();
vector<int> kumeKes;

for(int k1:kume1){
    for(int k2:kume2){
        if(k1==k2){
            kumeKes.push_back(k1);
        }
    }
}
auto bit=chrono::steady_clock::now();
sure=chrono::duration<double,nano>(bit-bas).count();

return kumeKes;
}

vector<int> kumeFark(vector<int> &kume1,vector<int> &kume2,int &sec,double &sure){
    auto bas=chrono::steady_clock::now();
    vector<int> kumefark;
    vector<int> kumecik;
        if(sec==1){  kumefark=kume1; kumecik=kume2;}
        if(sec==2){  kumefark=kume2; kumecik=kume1;}

    for(int i=kumefark.size()-1;i>=0;i--){
        for(int j:kumecik){
            if(kumefark[i]==j){
                kumefark.erase(kumefark.begin()+i);
                break;
            }
        }
    }
    auto bit=chrono::steady_clock::now();
    sure=chrono::duration<double,nano>(bit-bas).count();

    return kumefark;
}

bool veriYaz(const string &ad,vector<int> &snc,int &sec,double &sure){
    json veri;
    string baslik;
    if(sec==1){
        baslik="Kume Birlesim";
    }
    else if(sec==2){
        baslik="Kume Kesisim";
    }
    else if(sec==3){
        baslik="Kume Fark";
    }

    veri[baslik]=snc;
    veri["Sure NanoSaniye"]=sure;


ofstream dosya(ad,ios::app);
if(dosya.is_open()){
    dosya<<veri.dump(5)<<endl;
    dosya.close();
    return 1;
}
else { cerr<<"Dosya acilamadi.\n";return 0;}
}