#include "Picture.h"



Picture::Picture(int width, int height) {
	pixels.resize(height, vector<Color>(width, Color(255, 255, 255)));
}
void Picture::setPixel(int x, int y, const Color& c) {
	if (y >= 0 && y < getHeight() && x >= 0 && x < getWidth()) {
		pixels[y][x] = c; 

	}
}
int Picture::getWidth() const {
	return pixels[0].size(); 

}
int Picture::getHeight() const {
	return pixels.size(); 

}

 ostream& operator << (ostream& words, const Picture& pic) {
	 for (int y = 0; y < pic.getHeight(); y++) {
		 for (int x = 0; x < pic.getWidth(); x++) {
			 words << pic.pixels[y][x];
		 }
		 words << endl << endl << endl;
	 }
	 return words; 

}