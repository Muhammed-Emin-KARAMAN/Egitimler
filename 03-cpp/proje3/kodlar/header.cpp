#include "../header/header.hpp"

bool metinOku(const string &ad,string &cumle){
    string satir;
    ifstream dosya(ad, ios::in);
    cumle.clear();
    if(dosya.is_open()!=1){
        cerr<<"Dosya acilamadi.\n";
        return 0;
    }

    while (getline(dosya, satir)) {
        cumle += satir + '\n'; 
    }

    cout<<"Metin okuma tamamlandi.\n";
    return 1;

}

void kelimeBul(string cumle,vector<KELIME> &kelr){
    kelr.clear();
    adKelime=0;
    cumle+=' ';

    for( char &i:cumle){

        if(isalpha(i)){
           i= (unsigned char) tolower(i);
        }
    }

    for( char &i:cumle){
        if(ispunct(i)|| i=='\n'){
            if(i=='\''){
                continue;
            }
            else{
                i=' ';
            }    
        }
    }

    for(size_t i=0;i<cumle.size();){
        if( (i!=cumle.size()-1) && (cumle[i]==' ' && cumle[i+1]==' ') ){
            cumle.erase(i,1);
        }
        else i++;
    }
    
    KELIME kel;
    bool bul;
    auto basKel=cumle.begin();

    for(auto i=cumle.begin();i<cumle.end();++i){
        if(isspace(*i)){
            kel.kel.clear();
            for(;basKel<i;basKel++){
                kel.kel+= *basKel;
            }
            if(!kel.kel.empty()){
                bul=0;
            for(KELIME &j:kelr){
                if(j.kel==kel.kel){
                    j.adet++;
                    bul=1;
                    break;
                }
            }
            if(bul==0){
                kel.uzunluk=kel.kel.size();
                kel.adet=1;
                kelr.push_back(kel);
            }
            adKelime++;
        }
            basKel=i+1;

        }
    }


}

void cumleBul(string cumle){
    adCumle = 0;

    for (size_t i = 0; i < cumle.size(); ++i) {

        if (cumle[i] == '.' || cumle[i] == '!' || cumle[i] == '?') {
            ++adCumle;

            while (i + 1 < cumle.size() &&
                    (cumle[i + 1] == '.' || cumle[i + 1] == '!' || cumle[i + 1] == '?' || cumle[i+1]== '\n')) {
                ++i;
            } 
            
        }
    }
}

void metinAnaliz(string cumle,vector<KELIME> &kelr,double &sure,double &ortKel,KELIME &enKel){

sure=0;

auto bas=chrono::steady_clock::now();
    KELIME kelime;
    auto basKel=cumle.begin();

kelimeBul(cumle,kelr);

    int topKelUz=0;
    ortKel=0.0;

cumleBul(cumle);

if(!kelr.empty()){
    for(KELIME const &i:kelr){
        topKelUz+=i.uzunluk*i.adet;
    }
    ortKel=(double)topKelUz/adKelime;
}

if(!kelr.empty()){
    enKel=kelr[0];
    for(KELIME const &i:kelr){
        if(i.adet>enKel.adet){
            enKel=i;
        }
    }
}

auto bit=chrono::steady_clock::now();

sure=chrono::duration<double,nano>(bit-bas).count();

}

void degistir(string const &eski,string const &yeni,string & cumle,vector<KELIME> &kelr,double &degisSure,int &degisSay,string ad){
    
    degisSure=0;

    auto bas=chrono::steady_clock::now();

    int uzunluk=0;
    degisSay=0;

    if(eski.empty()){
        cerr<<"Boslugu degistiremessiniz.\n";
        return;
    }
    else uzunluk=eski.size();
    size_t i=0;

    while((i=cumle.find(eski,i))!=string::npos){
       if(i+uzunluk<cumle.size() && isalpha(cumle[i+uzunluk])) {i=i+eski.size(); continue;}
       if(i>0 && isalpha(cumle[i-1]) ) {i=i+eski.size(); continue;}
       
        cumle.replace(i,uzunluk,yeni);
        i+=yeni.size();
        ++degisSay;

    }

    i=ad.find(".txt");
    ad.replace(i,4,"Deg.txt");

    ofstream dosya(ad);
    if(!dosya.is_open()){
        cerr<<"Dosya degistirlme islemi yazilamadi.\n";
    }
    else{
        dosya<<cumle;
        dosya.close();
        }

    auto bit=chrono::steady_clock::now();

    degisSure=chrono::duration<double,nano>(bit-bas).count();

    kelr.clear();

    kelimeBul(cumle,kelr);
    cumleBul(cumle);
   
}

int kelAra ( vector<KELIME> const &kelr , string  &aranan,double &araSure){

    araSure=0;

    auto bas=chrono::steady_clock::now();

    for(char &i:aranan){
        i=(unsigned char)tolower(i);
    }

    for(KELIME i:kelr){
        if(i.kel==aranan){
            auto bit=chrono::steady_clock::now();
        araSure=chrono::duration<double,nano>(bit-bas).count();
            return i.adet;
        }
    }
    auto bit=chrono::steady_clock::now();
    araSure=chrono::duration<double,nano>(bit-bas).count();

cerr<<"Aranan Kelime yok.\n";
return -1;

}

void metinYaz(const string &arananKelime, int arananAdet, int degisSay, double anSure,
              double araSure, double degisSure, const KELIME &enKelime, double ortKel,int is) {
    ofstream dosya("metinler/operation_report.txt");
    if (dosya.is_open()) {
        dosya << "Cumle sayisi: " << adCumle << '\n'
              << "Kelime sayisi: " << adKelime << '\n'
              << "Ortalama Kelime uzunlugu: " << ortKel << '\n'
              << "En cok kullanilan kelime: " << enKelime.kel << " Kullanilma adedi: " << enKelime.adet << '\n'
              << "Aranan Kelime: " << arananKelime << " Bulunma sayisi: " << (arananAdet == -1 ? 0 : arananAdet) << '\n';
    if(is==1) {dosya << "Degistirilen Kelime Sayisi: " << degisSay << '\n';}
        dosya << "Analiz Suresi: " << anSure <<" ns\n"
              << "Aranma Suresi: " << araSure <<" ns\n";
    if(is==1){dosya<< "Degistirme Suresi: " << degisSure << " ns\n";}
        dosya.close();
    } else {
        cerr << "Dosya acilamadi.\n";
    }
}
