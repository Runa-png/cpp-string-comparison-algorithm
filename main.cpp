#include <iostream>
#include <vector>
#include <map>
#include <string>

#include "functionality/calculateRatio.h"

using namespace std;

int main() {
  vector<map<string, string>> stringData;
  
  stringData.push_back({{"string", "abcde"},{"album", "something"}});  
  stringData.push_back({{"string", "cdefg"},{"album", "something"}});  
  stringData.push_back({{"string", "fghij"},{"album", "something"}});  
  stringData.push_back({{"string", "ijklmn"},{"album", "something"}});  
  stringData.push_back({{"string", "mnopqrstuv"},{"album", "something"}});  

  calculateEntireRatio calculateRatioObj;
  calculateRatioObj.calculateAccuracy(stringData, "abcde", "string");

  return 0;
}