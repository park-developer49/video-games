#include "VideoGameLibrary.h"

int main()
{
    //variables
    string fileName;
    ifstream infile;
    ofstream outfile;
    int choice;
    int maxGames;
    VideoGameLibrary* videoGameLibrary;

    //reads in the number of games
    cout << "How many video games can your library hold?\n";
    cin >> maxGames;
    videoGameLibrary = new VideoGameLibrary(maxGames);

    //do while allows the user to choose an option multiple times and run through the program while choice != 6
    do
    {
        cout << "\nWhat would you like to do?\n";
        cout << "1.  Load video games from file.\n";
        cout << "2.  Save video games to a file.\n";
        cout << "3.  Add a video game.\n";
        cout << "4.  Remove a video game.\n";
        cout << "5.  Display all video games.\n";
        cout << "6.  Remove ALL video games from this library and end program.\n";
        cout << "CHOOSE 1-6: ";
        cin >> choice;
        //while loop validates user input
        while(choice > 6 || choice < 1)
        {
            cout << "That is not a valid choice.\nCHOOSE 1-6: ";
            cin >> choice;
        }

        switch(choice) 
        {
            //case 1 loads video games from a user selected file
            case 1:
                cout << "\n\nWhat is the name of the file? (example.txt): ";
                cin.ignore();
                getline(cin, fileName);
                videoGameLibrary->loadVideoGamesFromFile(fileName);
                break;
            //case 2 saves the video games to a file of the user's choice
            case 2:
                cout << "\n\nWhat do you want to name the file? (example.txt): ";
                cin.ignore();
                getline(cin, fileName);
                videoGameLibrary->saveToFile(fileName);
                break;
            //case 3 calls the addVideoGameToArray function
            case 3:
                videoGameLibrary->addVideoGameToArray();
                break;
            //case 4 calls the removeVideoGameFromArray function
            case 4:
                videoGameLibrary->removeVideoGameFromArray();
                break;
            //case 5 calls the displayVideoGames function
            case 5:
                videoGameLibrary->displayVideoGames();
                break;
            //case 6 deletes videoGameLibrary so that all the destructors are activated. It prints goodbye and the program ends
            case 6:
                delete videoGameLibrary;
                cout << "\nGOODBYE!";
                break;
        }
    } while (choice != 6);

    return 0;
}
