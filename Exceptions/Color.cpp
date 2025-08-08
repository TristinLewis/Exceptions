#include "Color.h"

Color::Color(int r, int g, int b) : red(r), green(g), blue(b) {


}
ostream& operator << (ostream& word, const Color& col) {
    if (col.red == col.green && col.green == col.blue) {
        if (col.red > 250) {
            word << 'W';
        }
        else if (col.red < 50) {
            word << 'D';
        }
        else { 
            word << 'G';
        }
    }
    else if (col.red >= col.green && col.red >= col.blue) {
        if (col.red == col.green) {
            word << 'Y';
        }
        else if (col.red == col.blue) {
            word << 'P';
        }
        else {
            word << 'R';
        }
    }
    else if (col.green >= col.red && col.green >= col.blue) {
        if (col.green == col.blue) {
            word << 'T';
        }
        else {
            word << 'V';
        }
    }
    else if (col.blue >= col.red && col.blue >= col.green) {
        if (col.blue == col.red) {
            word << 'P';
        }
        else if (col.blue == col.green) {
            word << 'T';
        }
        else {
            word << 'B';
        }
    }
}
int Color::clampColor(int value) {
    if (value < 0) {
        return 0; 

    }
    if (value > 255) {
        return 255; 
    }
    return value; 

}