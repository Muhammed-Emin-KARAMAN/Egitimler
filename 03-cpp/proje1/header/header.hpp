#ifndef HEADER_HPP
#define HEADER_HPP

#include <iostream>
#include <vector>
#include "json.hpp"
#include <chrono>
#include <string>
#include <iterator>
#include <fstream>
#include <algorithm>

using json = nlohmann::json;
using namespace std;

bool veriOku(const string &ad, json &dosya);//json dosyasını okur

void kumeYap(vector<int> &kume1,vector<int> &kume2,json &dosya);//dosyaları kume yapar

vector<int> kumeBirlesim(vector<int> &kume1,vector<int> &kume2,double &sure);//gelen kumelerın bırlesımını dondurur

vector<int> kumeKesim(vector<int> &kume1,vector<int> &kume2,double &sure);//gelen kumelerin kesisimini alir

vector<int> kumeFark(vector<int> &kume1,vector<int> &kume2,int &sec,double &sure);//kume farkını alır sec==1 ise k1-k2 ,2 ise k2-1

bool veriYaz(const string &ad,vector<int> &snc,int &sec,double &sure);//bir dosyaya yazdırma

#endif
