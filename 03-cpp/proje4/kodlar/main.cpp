#include "../header/header.hpp"

int main(){
    //setlocale(LC_ALL,"turkish");//windows
    setlocale(LC_ALL, "tr_TR.UTF-8");//Ubuntu

    string adOku;
    string adSifreli="metinler/sifreli.txt";
    string adCozum="metinler/sifrecoz.txt";

    wstring metin;

    int sec;

    double sifSure;
    double cozSure;

    wcout<<L"Atbash yontemiyle sifreliceginiz dosyanin bulundugu konumu ve uzantisini giriniz:.\n";
    getline(cin,adOku);

    if(!metinOku(adOku,metin)){return 0;}

    wcout<<L"Dosya sifreleniyor...\n";

    atbashDonusum(metin,sifSure);
    
    if(!metinYaz(adSifreli,metin)){return 0;}
    
    wcout<<L"Dosya sifrelendi.\n";

    sec=1;

    if(!raporYaz(adOku,adSifreli,sifSure,sec)){ return 0;}

    wcout<<L"Dosya sifresi cozuluyor.\n";

    if(!metinOku(adSifreli,metin)){return 0;}

    atbashDonusum(metin,cozSure);

    sec=2;

    if(!metinYaz(adCozum,metin)){return 0;}
    
    wcout<<L"Dosya sifresi cozuldu.\n";

    if(!raporYaz(adSifreli,adCozum,cozSure,sec)){ return 0;}
    
    return 0;
}