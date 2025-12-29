#include <iostream>
#include <fstream>
#include <string>
#include "progress.h"
#include "spielfeld.h"

using namespace std;


void savegame(int spielfeld[reihen][spalten])
{
    ofstream savefile("saveprog.txt") ;

    if (savefile.is_open())
    {
        for (int i = 0; i < reihen; i++)
        {
            for (int j = 0; j < spalten; j++)
            {
                savefile << spielfeld[i][j] << " "; // Leerzeichen als Trenner
            }
            savefile<<endl;
        }

        savefile.close();
    }
}

void loadgame(int spielfeld[reihen][spalten])
{
    fstream savefile("saveprog.txt");

    if (savefile.is_open())
    {
        for (int i = 0; i < reihen; i++)
        {
            for (int j = 0; j < spalten; j++)
            {
                if (!(savefile >> spielfeld[i][j]))
                {
                    break; // Falls die Datei zu Ende ist
                }
            }
        }
        savefile.close();
        cout << "Spielstand geladen!" << endl;
    }
    else
    {
        cout << "Kein Speicherstand gefunden." << endl;
    }
}


void savestats(string y)
{
    ofstream leaderboard("stats.txt");

    leaderboard<<y;

    leaderboard.close();
}
