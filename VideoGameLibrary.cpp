#include "VideoGameLibrary.h"

/*called when numGames is greater than or equal to maxGames.
Doubles maxGames, dynamically allocates a VideoGame array of size maxGames to hold the 
values of videoGamesArray, then sets the values in the temporary array into videoGamesArray*/
void VideoGameLibrary::resizeVideoGamesArray()
{
    VideoGame** temp;
    cout << "Resizing VideoGameArray from " << maxGames <<  " to " << maxGames * 2 << ".\n";
    //resizes maxGames
    this->maxGames = maxGames * 2;
    temp = new VideoGame*[maxGames];
    //sets values in the new array using the old array
    for(int i = 0; i < maxGames/2; i++)
    {
        temp[i] = videoGamesArray[i];
    }
    delete [] videoGamesArray;
    //sets videoGamesArray to the resized array
    videoGamesArray = temp;
}

/*VideoGameLibrary constructor: dynamically allocates a new VideoGame array, 
sets numGames equal to 0, and sets maxGames equal to the user's input*/
VideoGameLibrary::VideoGameLibrary(int maxGames)
{
    this->videoGamesArray = new VideoGame*[maxGames];
    this->numGames = 0;
    this->maxGames = maxGames;
}

/*VideoGameLibrary destructor: called when videoGameLibrary in main is deleted, 
and deletes the VideoGame objects stored in videoGamesArray then deletes videoGamesArray*/
VideoGameLibrary::~VideoGameLibrary()
{
    for(int i = 0; i < numGames; i++)
        delete videoGamesArray[i];
    delete [] videoGamesArray;
    cout << "VideoGameLibrary destructor: Released memory for each game in the video game array and the array itself\n";
}

/*Takes user input to create Text objects and sets a value to year to be stored in a VideoGame object.
It then checks the value of numGames and maxGames, and resizes the array if they're equal.
Then, the created VideoGame object is set to index numGames in videoGamesArray, and numGames is incremented*/
void VideoGameLibrary::addVideoGameToArray()
{
    //variable declarations
    char t[10000];
    char d[10000];
    char p[10000];
    int year;

    cout << "\nVideo game TITLE: ";
    cin.ignore();
    //reads in t, which is used to create a Text object holding the game's title
    cin.getline(t, 10000);
    Text* title = new Text(t);
    cout << "\nVideo game DEVELOPER: ";
    //reads in d, which is used to create a Text object holding the game's developer
    cin.getline(d, 10000);
    Text* developer = new Text(d);
    cout << "\nVideo game PUBLISHER: ";
    //reads in p, which is used to create a Text object holding the game's publisher
    cin.getline(p, 10000);
    Text* publisher = new Text(p);
    cout << "\nVideo game YEAR: ";
    cin >> year;
    //creates new VideoGame object using title, developer, publisher, and year
    VideoGame* videoGame = new VideoGame(title, developer, publisher, year);

    //checks to see if array needs to be resized
    if(numGames == maxGames)
        resizeVideoGamesArray();

    videoGamesArray[numGames] = videoGame;
    numGames = numGames + 1;
    cout << endl << endl;
}

/*Loops through all the indexes in videoGamesArray, prints a header for the game, and calls the printVideoGameDetails function*/
void VideoGameLibrary::displayVideoGames()
{
    for(int i = 0; i < numGames; i++)
    {
        cout << "\n\t\t\t----------Video Game " << i + 1 << "----------\n";
        videoGamesArray[i]->printVideoGameDetails();
    }
}
/*Loops through all the indexes in videoGamesArray, and calls the getVideoGameTitle 
to set the title equal to text, then uses text to call the displayText fuction*/
void VideoGameLibrary::displayVideoGameTitles()
{
    Text* text;
    for(int i = 0; i < numGames; i++)
    {
        cout << "Video Game " << i + 1 << ": ";
        text = videoGamesArray[i]->getVideoGameTitle();
        text->displayText();
        cout << endl;
    }
}

/*Checks to see if the file could be opened. If not, the function exits. If it can, 
a while loop reads in the title, developer, and publisher, which are all stored in Text objects. 
It reads in the year, and it stores it and the Text objects into a new VideoGame object.
The VideoGame object is placed into videoGamesArray at index numGames. Then numGames is incremented*/
void VideoGameLibrary::loadVideoGamesFromFile(string fileName)
{
    //variable declarations
    char t[10000];
    char d[10000];
    char p[10000];
    int year;
    int count = 0;
    ifstream infile;

    infile.open(fileName);

                if(!infile) 
                    cout << "Sorry, I was unable to open the file.\n";
                else
                {
                    while(!infile.eof())
                    {
                    //reads in t, which is used to create a Text object holding the game's title
                    infile.getline(t, 10000, '\n');
                    Text* title = new Text(t);
                    //reads in d, which is used to create a Text object holding the game's developer
                    infile.getline(d, 10000, '\n');
                    Text* developer = new Text(d);
                    //reads in p, which is used to create a Text object holding the game's publisher
                    infile.getline(p, 10000, '\n');
                    Text* publisher = new Text(p);
                    infile >> year;
                    infile.ignore();
                    //creates new VideoGame object using title, developer, publisher, and year
                    VideoGame* videoGame = new VideoGame(title, developer, publisher, year);
                    //prints out the name of the game that has been created
                    title->displayText(); 
                    cout << " was added successfully.\n";

                    //sets the new VideoGame object to index numGames in the videoGamesArray
                    videoGamesArray[numGames] = videoGame;
                    numGames = numGames + 1;
                    count = count + 1;

                    //checks if array needs to be resized
                    if(numGames == maxGames)
                        resizeVideoGamesArray();
                    }
                    //prints out how many games were added
                    cout << count << " video games were read from the file and added to your VideoGame library.\n";
                }
}

/*Uses user input to access index choice - 1 of videoGamesArray. The objects and their objects are deleted, 
and all the objects from index choice to the highest index of videoGamesArray are moved over one index.
numGames is then decremented*/
void VideoGameLibrary::removeVideoGameFromArray()
{
    //variable declarations
    VideoGame** temp;
    Text* text;
    int choice;

    //checks to see if there's at least one game
    if(numGames < 1)
    {
        cout << "there must always be one video game in the library";
    }
    else
    {
        //prints out the titles of all the games
        cout << "\n\nChoose from the following video games to remove:\n\n";
        displayVideoGameTitles();
        cout << "Choose a video game to remove between 1 & " << numGames << ": ";
        cin >> choice;

        //displays the name of the game that was deleted
        text = videoGamesArray[choice - 1]->getVideoGameTitle();
        cout << "\nThe video game " << '"';
        text->displayText();
        cout << '"' << " has been successfully deleted.\n";
        
        //deletes the selected video game and fixes the indexes of the objects in the array
        delete videoGamesArray[choice -1];
        for(int i = choice-1; i+1 < numGames; i++)
            videoGamesArray[i] = videoGamesArray[i+1];

        numGames = numGames - 1;
    }
}

/*Loops through each index of videoGamesArray and uses it to call the 
printVideoGameDetailsToFile function. Then, the file is closed*/
void VideoGameLibrary::saveToFile(string fileName)
{
    ofstream outfile;
    outfile.open(fileName);

    for(int i = 0; i < numGames; i++)
        videoGamesArray[i]->printVideoGameDetailsToFile(outfile);

    outfile.close();
    cout << "\nAll video games have been printed to " << fileName << endl;
}