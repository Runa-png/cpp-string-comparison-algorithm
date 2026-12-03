#include <map>
#include <vector>
#include <string>
#include <cstddef>
#include <algorithm>
#include <iostream>

#include "functionality/calculateRatio.h"

using namespace std;

void calculateEntireRatio::calculateAccuracy(vector<map<string, string>> stringVector, string expectedString, string selectedKey) {
  vector<responseData> songDataVector = fullComparison(stringVector, expectedString, selectedKey);

  for (responseData response : songDataVector) {
    cout << "Transformations: " << response.transformations << " Data: ";
    for (auto& [key, value] : response.data) {
      cout << "{" << key << " : " << value << "}" << " ";
    }
    cout << endl;
  }
}

vector<responseData> calculateEntireRatio::fullComparison(vector<map<string, string>>& request, string target, string selectedKey) { // We are comparing the request to the target
  vector<responseData> responseDataVector;

  for (map<string, string>& requestMap : request) {
    vector<char> requestVector;
    requestVector.push_back(' '); // The map requires an empty string at the start
    for (char character : requestMap.at(selectedKey)) {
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

    size_t requestIndex;
    size_t targetIndex;

    // Plot the numbers 0 - length on the vector
    for (requestIndex=0 ; requestIndex<requestVector.size() ; requestIndex++) {
      for (targetIndex=0 ; targetIndex<targetVector.size() ; targetIndex++) {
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

    responseDataVector.push_back({dataMap.at(requestIndex-1).at(targetIndex-1), requestMap});
  }

  return responseDataVector;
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