#include <map>
#include <vector>
#include <string>
#include <cstddef>
#include <algorithm>
#include <iostream>

#include "functionality/calculateRatio.h"

using namespace std;

void calculateEntireRatio::calculateAccuracy(vector<map<string, string>> stringVector, string expectedString) {
  fullComparison(stringVector, expectedString);
}

void calculateEntireRatio::fullComparison(vector<map<string, string>> request, string target) { // We are comparing the request to the target
  for (map<string, string>& requestMap : request) {
    vector<char> requestVector;
    requestVector.push_back(' '); // The map requires an empty string at the start
    for (char character : requestMap.at("string")) {
      requestVector.push_back(character);
    }

    vector<char> targetVector;
    targetVector.push_back(' '); // The map requires an empty string at the start
    for (char character : target) {
      targetVector.push_back(character);
    }
    
    // Create a 2D map for the data
    vector<vector<int>> dataMap;

    for (size_t i=0 ; i<requestVector.size() ; i++) {
      dataMap.push_back({});
    }

    cout << dataMap.size() << endl;

    size_t requestIndex;
    size_t targetIndex;

    // Plot the numbers 0 - length on the vector
    for (size_t requestIndex=0 ; requestIndex<requestVector.size() ; requestIndex++) {
      for (size_t targetIndex=0 ; targetIndex<targetVector.size() ; targetIndex++) {
        if (requestVector.at(requestIndex) == ' ' or targetVector.at(targetIndex) == ' ') {
          if (requestIndex > targetIndex) {
            dataMap.at(requestIndex).push_back(requestIndex);
          } else if (requestIndex < targetIndex) {
            dataMap.at(0).push_back(targetIndex);
          } else {
            dataMap.at(0).push_back(0);
          }
        } else {
          int cellValue = calculateCell(dataMap.at(requestIndex-1).at(targetIndex), dataMap.at(requestIndex).at(targetIndex-1), dataMap.at(requestIndex-1).at(targetIndex-1), requestVector.at(requestIndex), targetVector.at(targetIndex));
          dataMap.at(requestIndex).push_back(cellValue);
        }
      }
    }

    printMap(dataMap);    
    //cout << dataMap.at(requestIndex).at(targetIndex) << endl;

    //requestMap.at("transformations") = dataMap.at(requestIndex).at(targetIndex);
  }
}

int calculateEntireRatio::calculateCell(int top, int left, int topLeft, char letter1, char letter2) {
  int topCellCalculation = (top + 1);
  int leftCellCalculation = (left + 1);
  int topLeftCellCalculation = topLeft + ((letter1 != letter2) ? 1 : 0); // Add 1 if different, else add 0;
 
  int cellValue = min(topCellCalculation, leftCellCalculation);
  cellValue = min(cellValue, topLeftCellCalculation); // Min only takes 2 statements, so we run min twice
  
  return cellValue;
}

void printMap(vector<vector<int>> vectorVector) {
  for (vector<int> integerVector: vectorVector) {
    for (int number : integerVector) {
      cout << number << " ";
    }
    cout << endl;
  }
}