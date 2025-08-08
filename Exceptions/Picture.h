#ifndef Picture_h
#define Picture_h 
#include <iostream> 
#include <vector> 
#include "Color.h"
using namespace std; 

class Picture{
private: 
	vector <vector<Color>> pixels; 
public: 

	Picture(int width, int height); 
	void setPixel(int x, int y, const Color& c); 
	int getWidth() const; 
	int getHeight() const; 

	friend ostream& operator << (ostream& words, const Picture& pic); 


};
#endif
