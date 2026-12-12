#include "../header/header.hpp"

bool metinOku(const string &ad,wstring &metin){
    wifstream dosya(ad);
    if(!dosya.is_open()){wcerr<<L"Dosya okumada acilamadi.\n";return 0;}
    dosya.imbue(locale(""));//UBUNTU
    wstring satir;
    metin.clear();

    while(getline(dosya,satir)){
        if (!satir.empty() && satir.back() == L'\r') {
            satir.pop_back();
        }
        metin += satir+  L'\n';
    }

    dosya.close();
    return 1;
}

bool metinYaz(const string &ad,wstring const &metin){

    wofstream dosya(ad);
    dosya.imbue(locale(""));//UBUNTU
    if(!dosya.is_open()){ wcerr<<L"Dosya yazma modunda acilamadi.\n";return 0;}

    dosya<<metin;
    
    dosya.close();

    return 1;
}

void atbashDonusum(wstring &metin,double &sure){

    static const wstring S1=L"ABCÇDEFGĞHIİJKLMNOÖPRSŞTUÜVYZ";
    static const wstring S2=L"ZYVÜUTŞSRPÖONMLKJİIHĞGFEDÇCBA";

    static const wstring s1 = L"abcçdefgğhıijklmnoöprsştuüvyz";
    static const wstring s2 = L"zyvüutşsrpöonmlkjiıhğgfedçcba";

    size_t index;
    
    auto bas=chrono::steady_clock::now();

    
    for(wchar_t &harf:metin){

    if((index=S1.find(harf))!=wstring::npos){
       harf=S2[index]; 
    }
    else if((index=s1.find(harf))!=wstring::npos){
        harf=s2[index];
    }
}

    auto bit=chrono::steady_clock::now();
    sure=chrono::duration<double,nano>(bit-bas).count();

}

bool raporYaz(string const &gir,string const &cik,double const &sure,int sec){
    string ad="metinler/rapor.txt";
    ofstream dosya(ad,ios::app | ios::out);

    if(!dosya.is_open()){ wcerr<<L"Rapor dosyasi acilamadi.\n"; return 0; }

    string is;

    if(sec==1){is="Sifreleme";}
    if(sec==2){is="Sifre Cozme";}

    dosya<<"Islem turu: "<<is<<endl<<"Girilen dosya: "<<gir<<endl<<"Cikan dosya: "<<cik<<endl
         <<"Yapilma suresi: "<<sure<<" ns"<<endl;

    dosya.close();

    return 1;
}
