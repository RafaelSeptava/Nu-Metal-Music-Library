#ifndef MUSICLIBRARY_H
#define MUSICLIBRARY_H
#include "NuMetalSong.h"
#include <string>
#include <vector>

class MusicLibrary{
    private:
        std::vector<NuMetalSong> Songs;

    public:
        //METHOD
        void addSong();             //CREATE
        void showAllSongs() const;  //READ
        void updateSong();          //UPDATE
        void deleteSong();          //DELTETE
        void save();
        void load();
        void menu();
};

#endif 