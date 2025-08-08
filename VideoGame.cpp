#include "VideoGame.h"

//VideoGame constructor: takes input as arguments and uses it to set the values to be stored in a VideoGame object
VideoGame::VideoGame(Text* title, Text* developer, Text* publisher, int year)
{
    this->title = title;
    this->developer = developer;
    this->publisher = publisher;
    this->year = year; 
}

//VideoGame destructor: deletes the value for title, developer, and publisher, and activates the Text destructor for each
VideoGame::~VideoGame()
{
    delete title;
    delete developer;
    delete publisher;
    cout << "VideoGame destructor: Released memory for VideoGame object.\n";
}

/*prints out all of the values stored in a VideoGame object
The displayText function is used to print out the textArray stored in each Text object*/
void VideoGame::printVideoGameDetails()
{
    cout << "\n\t\tGame Title: ";
    //calls the displayText function to output the textArray in title
    this->title->displayText();
    cout << "\n\t\tDeveloper: ";
    //calls the displayText function to output the textArray in developer
    this->developer->displayText();
    cout << "\n\t\tPublisher: ";
    //calls the displayText function to output the textArray in publisher
    this->publisher->displayText();
    cout << "\n\t\tYear Released: " << year;
    cout << endl << endl;
}

/*prints out all of the values stored in a VideoGame object to a file named by the user
The getText function is used to access the textArray stored in each Text object*/
void VideoGame::printVideoGameDetailsToFile(ofstream& outfile)
{
    //calls the getText function to return the textArray in title
    outfile << title->getText() << endl;
    //calls the getText function to return the textArray in developer
    outfile << developer->getText() << endl; 
    //calls the getText function to return the textArray in publisher
    outfile << publisher->getText() << endl;
    outfile << year << endl;
}

//returns the value stored in the Text object, title
Text* VideoGame::getVideoGameTitle()
{
    return title;
}
