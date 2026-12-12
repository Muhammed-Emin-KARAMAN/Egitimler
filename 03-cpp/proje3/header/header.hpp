#ifndef HEADER_HPP
#define HEADER_HPP

#include<iostream>
#include<string>
#include<fstream>
#include<cctype>
#include<sstream>
#include<vector>
#include<chrono>
#include<iterator>
#include<iomanip>

using namespace std;

static int adCumle=0;
static int adKelime=0;

struct KELIME{// her bır kelımeyı tutcak
    int adet=1;
    string kel;
    int uzunluk;
};

bool metinOku(const string &ad,string &cumle);
//txt okuyum cumleye aktarır
void kelimeBul(string cumle,vector<KELIME> &kelr);
//gelen stringteki kelımlerı bulur ve vectore yazar
void cumleBul(string cumle);
//gelen cumlelerı bulur
void metinAnaliz(string cumle,vector<KELIME> &kelr,double &sure,double &ortKel,KELIME &enKel);
//
void degistir(string const &eski,string const &yeni,string & cumle,vector<KELIME> &kelr,double &degisSure,int &degisSay,string ad);
//verilen stringteki kelimeleri degistirir
//tekrar sayar

int kelAra ( vector<KELIME> const &kelr , string  &aranan,double &araSure);
//aranan kelimenın kac defa gectıgını ve uzunlugu
void metinYaz(const string &arananKelime, int arananAdet, int degisSay, double anSure,
              double araSure, double degisSure, const KELIME &enKelime, double ortKel,int is);


#endif
