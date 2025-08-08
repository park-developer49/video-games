#ifndef VIDEOGAME_H
#define VIDEOGAME_H

#include "Text.h"

class VideoGame
{
    //has the Text objects and year, which all go into a VideoGame object
    private:
        Text* title;
        Text* developer;
        Text* publisher;
        int year;
    
    public:
        //constructor and destructor
        VideoGame(Text*, Text*, Text*, int);
        ~VideoGame();
        //function prototypes
        void printVideoGameDetails();
        void printVideoGameDetailsToFile(ofstream&);
        Text* getVideoGameTitle();
};

#endif