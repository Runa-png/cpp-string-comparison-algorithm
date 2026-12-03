#include <map>
#include <vector>
#include <string>

struct responseData;

class calculateEntireRatio {
  public:
    void calculateAccuracy(std::vector<std::map<std::string, std::string>>, std::string, std::string);
    std::vector<responseData> fullComparison(std::vector<std::map<std::string, std::string>>&, std::string, std::string);
    int calculateCell(int, int, int, char, char);
};

void printMap(std::vector<std::vector<int>>);

struct responseData {
  int transformations;
  std::map<std::string, std::string> data;
};