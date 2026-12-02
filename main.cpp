#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "functionality/calculateRatio.h"

using namespace std;

int main() {
  vector<map<string, string>> stringData;
  
  stringData.push_back({{"string", "nastywerrk"}});
  stringData.push_back({{"string", "abcd"}});
  stringData.push_back({{"string", "abcef"}});
  stringData.push_back({{"string", "agc"}});
  stringData.push_back({{"string", "cde"}});

  calculateEntireRatio calculateRatioObj;
  calculateRatioObj.calculateAccuracy(stringData, "maswerk");

  return 0;
}