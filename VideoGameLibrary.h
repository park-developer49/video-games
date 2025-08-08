#ifndef VIDEOGAMELIBRARY_H
#define VIDEOGAMELIBRARY_H

#include "VideoGame.h"
class VideoGameLibrary
{
    //videoGamesArray holds the VideoGames objects
    private:
        VideoGame** videoGamesArray;
        int maxGames;
        int numGames;
    
    public:
        //constructor and destructor
        VideoGameLibrary(int);
        ~VideoGameLibrary();
        //function prototypes
        void resizeVideoGamesArray();
        void addVideoGameToArray();
        void displayVideoGames();
        void displayVideoGameTitles();
        void loadVideoGamesFromFile(string);
        void removeVideoGameFromArray();
        void saveToFile(string);
};

#endif