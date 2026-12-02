#include <map>
#include <vector>
#include <string>

class calculateEntireRatio {
  public:
    void calculateAccuracy(std::vector<std::map<std::string, std::string>>, std::string);
    void fullComparison(std::vector<std::map<std::string, std::string>>, std::string);
    int calculateCell(int, int, int, char, char);
};

void printMap(std::vector<std::vector<int>>);