#ifndef TEXT_H
#define TEXT_H

#include <fstream>
#include <iostream>
#include <cstring>

using namespace std;
  
class Text
{
    //has the textArray, which is the c-string for the text of the Text object
    private:
        char* textArray;
        int textLength = 0;
    
    public:
        //constructor and destructor
        Text(const char*);
        ~Text();
        //function prototypes
        void displayText();
        const char* getText();
        int getLength();
};

#endif