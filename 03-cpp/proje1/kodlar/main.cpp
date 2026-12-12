
#include "../header/header.hpp"

int main(){
    auto bas=chrono::steady_clock::now();

    string km = "metinler/kumeler.json";
    string snc = "metinler/snc.json";

    json x;

    if(veriOku(km,x)!=1){
        cerr<<"Dosya okunamadi.\n";
        return 0;
    }

    vector<int> k1;
    vector<int> k2;
    double sure;
    int sec;
    vector<int>cikti;

    kumeYap(k1,k2,x);
while(1){
    cout<<"Yapmak istediginiz islemi seciniz:\n";
    cout<<"1-Kume birlesim.\n";
    cout<<"2-Kume kesisim.\n";
    cout<<"3-Kume fark.\n";
    cout<<"4-Bitir.\n";
    cout<<"5-Sonuc json dosyasina reset.\n";

    cin>>sec;

    if(sec==1){
        cikti=kumeBirlesim(k1,k2,sure);  
    }
        else if(sec==2){
       cikti=kumeKesim(k1,k2,sure);
    }
            else if(sec==3){
        int sec2;
        cout<<"Hangi fark islemini yapmak istiyorsunuz:\n";
        cout<<"1-Kume1-Kume2\n";
        cout<<"2-Kume2-Kume1\n";
        cin>>sec2;
        cikti=kumeFark(k1,k2,sec2,sure);
    }
                else if(sec==4){
        cout<<"Cikildi.\n";
        auto bit=chrono::steady_clock::now();
        cout<<chrono::duration<double,milli>(bit-bas).count();
        return 0;
    }
                    else if(sec==5){
                        ofstream dosya(snc, ios::trunc);
                        if(!dosya){
                            cerr<<"Dosya acilamadi.\n";
                            return 0;
                        }
                        dosya.close();
                        cout<<"Dosya sifirlandi.\n";
                        continue;
                                        }
                     else{
        cout<<"Yanlis girdi.";
        return 0;
    }

    if(veriYaz(snc,cikti,sec,sure)!=1){
            cerr<<"Dosya acilamadi.\n";
            return 0;
        }
        else{ cout<<"Basariyla yazildi.\n";}
    }
}