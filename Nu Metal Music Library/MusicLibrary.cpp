#include "MusicLibrary.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <limits>

//CREATE
void MusicLibrary::addSong(){
    std::string title, band, album;
    int year;
    float duration;

    std::cout<<"\nTitle           : "; std::getline(std::cin, title);
    std::cout<<"Band            : "; std::getline(std::cin, band);
    std::cout<<"Album           : "; std::getline(std::cin, album);
    std::cout<<"Year            : "; std::cin>>year;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout<<"\nInput must be numbers!"<<std::endl;
        return;
    }
    
    std::cout<<"Duration /minute: "; std::cin>>duration;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout<<"\nInput must be numbers!"<<std::endl;
        return;
    }

    NuMetalSong newSong(title, band, album, year, duration);
    Songs.push_back(newSong);
    std::cout<<"\nSong added successfully."<<std::endl;
}

//READ
void MusicLibrary::showAllSongs() const{
    if(Songs.empty()){
        std::cout<<"\nMusic Library is still empty."<<std::endl;
        return;
    }

    for(size_t i = 0; i < Songs.size(); i++){
        std::cout<<"\n"<<i+1<<".";
        Songs[i].Display();
    }

}

//UPDATE
void MusicLibrary::updateSong(){
    if(Songs.empty()){
        std::cout<<"\nMusic Library is still empty."<<std::endl;
        return;
    }

    int index;
    std::cout<<"Enter the song index you want to update: "; std::cin>>index;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout<<"\nInput must be numbers!"<<std::endl;
        return;
    }

    if(index < 1 || index > Songs.size()){
        std::cout<<"\nInvalid index."<<std::endl;
        return;
    }
    Songs[index-1].Display();
    
    std::string title, band, album;
    int year;
    float duration;

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cout<<"\nTitle           : "; std::getline(std::cin, title);
    std::cout<<"Band            : "; std::getline(std::cin, band);
    std::cout<<"Album           : "; std::getline(std::cin, album);
    std::cout<<"Year            : "; std::cin>>year;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout<<"\nInput must be numbers!"<<std::endl;
        return;
    }

    std::cout<<"Duration /minute: "; std::cin>>duration;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout<<"\nInput must be numbers!"<<std::endl;
        return;
    }
    
    NuMetalSong updatedSong(title, band, album, year, duration);
    Songs[index-1] = updatedSong;
    std::cout<<"\nSong updated successfully."<<std::endl;
}

//DELETE
void MusicLibrary::deleteSong(){
    if(Songs.empty()){
        std::cout<<"Music Library is still empty."<<std::endl;
        return;
    }

    int index;
    std::cout<<"Enter the song index you want to delete: "; std::cin>>index;
    if(std::cin.fail()){
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout<<"\nInput must be numbers!"<<std::endl;
        return;
    }

    if(index < 1 || index > Songs.size()){
        std::cout<<"\nInvalid index."<<std::endl;
        return;
    }
    Songs[index-1].Display();

    Songs.erase(Songs.begin() + index-1);
    std::cout<<"\nSong deleted successfully."<<std::endl;
}

//SAVE
void MusicLibrary::save(){
    std::ofstream file("Nu Metal Songs.txt");
    if(!file.is_open()){
        std::cout<<"\nError opening file."<<std::endl;
        return;
    }

    for(size_t i = 0; i < Songs.size(); i++){
        file<<Songs[i].getTitle()<<"|"<<Songs[i].getBand()<<"|"<<Songs[i].getAlbum()<<"|"<<Songs[i].getYear()<<"|"<<Songs[i].getDuration()<<std::endl;
    }

    file.close();
    std::cout<<"\nSongs saved successfully."<<std::endl;
}

//LOAD
void MusicLibrary::load(){
    std::ifstream file("Nu Metal Songs.txt");
    if(!file.is_open()){
        std::cout<<"\nError opening file"<<std::endl;
        return;
    }

    Songs.clear();

    std::string line;
    while(std::getline(file, line)){
        std::stringstream ss(line);
        std::string title, band, album, yearString, durationString;

        std::getline(ss, title, '|');
        std::getline(ss, band, '|');
        std::getline(ss,album, '|');
        std::getline(ss, yearString, '|');
        std::getline(ss, durationString, '|');

        int year = std::stoi(yearString);
        float duration = std::stof(durationString);

        NuMetalSong song(title, band, album, year, duration);
        Songs.push_back(song);
    }

    file.close();
    std::cout<<"\nSongs loaded successfully."<<std::endl;
}

//MENU
void MusicLibrary::menu(){
    int mainChoice;

    while(true){
        std::cout<<"\nNu Metal Music Library\n"<<std::endl;
        std::cout<<"1. Add Song"<<std::endl;
        std::cout<<"2. Show All Songs"<<std::endl;
        std::cout<<"3. Update Song"<<std::endl;
        std::cout<<"4. Delete Song"<<std::endl;
        std::cout<<"5. Save Program"<<std::endl;
        std::cout<<"6. Exit Program..."<<std::endl;
        std::cout<<"Enter your choice: "; std::cin>>mainChoice;
        if(std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout<<"\nInput must be a number between 1-6!"<<std::endl;
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch(mainChoice){
            case 1: addSong(); break;
            case 2: showAllSongs(); break;
            case 3: updateSong(); break;
            case 4: deleteSong(); break;
            case 5: save(); break;
            case 6: std::cout<<"Exiting program..."<<std::endl; return;
            default: std::cout<<"\nInput must be a number between 1-6!"<<std::endl; 
        } 
    }
}