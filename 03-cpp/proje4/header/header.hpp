#ifndef HEADER_HPP
#define HEADER_HPP

#include<iostream>
#include<fstream>
#include<clocale>
#include<string>
#include<cwctype>
#include<chrono>
#include<iterator>

using namespace std;

bool metinOku(string const &ad,wstring  &metin);
//girilen addaki dosyada yazanı metn strıngıne atar
bool metinYaz(string const &ad,wstring const &metin);
//girilen ad dosayasına yazar
void atbashDonusum(wstring &metin,double &sure);
//atbash sifrelemesini yapar
bool raporYaz(string const &gir,string const &cik,double const &sure,int sec);

#endif
