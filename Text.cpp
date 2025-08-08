#include "Text.h"

//Text constructor: uses input as an argument to calculate the size of textLength and stores the c-string into textArray
Text::Text(const char* textInput)
{
    int i = 0;
    //finds the length of the c-string passed to the function
    while(textInput[i] != '\0')
    {
        textLength = textLength + 1;
        i = i + 1;
    }

    //creates a new character array, copies textInput to it, then sets textArray equal to it
    char* charString = new char[textLength + 1];
    charString = strcpy(charString, textInput);
    textArray = charString;
}

//Text destructor: deletes the c-string stored in textArray for title, developer, and publisher in a VideoGame object 
Text::~Text()
{
    delete [] textArray;
    cout << "Text destructor: Released memory for textArray\n";
}

//prints the c-string stored in textArray for the specified Text member
void Text::displayText()
{
    cout << textArray;
}

//returns textArray for the specified Text member
const char* Text::getText()
{
    return textArray;
}

//returns the length of the c-string for the specified Text member
int Text::getLength()
{
    return textLength;
}