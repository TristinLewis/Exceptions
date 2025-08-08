#ifndef color_h
#define color_h 
#include <iostream> 
using namespace std; 

class Color{
private: 

	int red, green, blue; 
public:
	Color(int r = 255, int g = 255, int b = 255); 
	friend ostream& operator << (ostream& word, const Color& col); 
	int clampColor(int value);

};
#endif
