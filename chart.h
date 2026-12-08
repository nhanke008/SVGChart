#ifndef CHART_H // Change to a unique name based on your file name
#define CHART_H // Change to match the above

// Need to include <string> to use strings in function declarations
#include <string>
#include <vector>

// Don't use 'using namespace std;' in header files

// takes in a list of y-values to find the scaling factor
int scalingFactor(const vector<int>& yValues);

// uses the scaling factor and the y-value list and returns and updated version
// of it to the scaled version
vector<int> scaledYValue(const vector<int>& yValuesUpdated, int scalingFactor);

// uses the scaling factor and the x-values list and returns an updated version
// of it to the scaled version
vector<int> scaledXValue(const vector<int>& xValues, int scalingFactor);

// takes the updated x-value and y-values and returns the svg path string
std::string svgPathString(const vector<int> yValuedScaled,
                          const vector<int> xValuesScaled);

// takes the path string and returns the final svg string
std::string svgChart(std::string svgPathString);

#endif