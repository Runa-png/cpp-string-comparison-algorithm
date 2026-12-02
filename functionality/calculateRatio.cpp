#include <map>
#include <vector>
#include <string>
#include <cstddef>

#include <iostream>

#include "functionality/calculateRatio.h"

using namespace std;

void calculateEntireRatio::calculateAccuracy(vector<map<string, string>> stringVector, string expectedString) {
  fullComparison(stringVector, expectedString);
}

void calculateEntireRatio::fullComparison(vector<map<string, string>> stringVector, string expectedString) {
  for (map<string, string> stringMap : stringVector) { // Iterate over all the available strings
    size_t firstStringIndex = 0;
    size_t secondStringIndex = 0;
    
    while (firstStringIndex < stringMap.at("string").size() and secondStringIndex < expectedString.size()) {
      cout << stringMap.at("string").at(firstStringIndex) << " : " << expectedString.at(secondStringIndex) << endl; 
      firstStringIndex++;
      secondStringIndex++;
    }

    while ()

    cout << endl;
  }
}