#include "NuMetalSong.h"
#include <iostream>
#include <string>

//CONSTRUCTOR
NuMetalSong::NuMetalSong(std::string title, std::string band, std::string album, int year, float duration) 
                : Title(title), Band(band), Album(album), Year(year), Duration(duration){

                }

//GETTER & SETTER
void NuMetalSong::setTitle(const std::string& title){Title = title;}
const std::string& NuMetalSong::getTitle() const{return Title;}

void NuMetalSong::setBand(const std::string& band){Band = band;}
const std::string& NuMetalSong::getBand() const{return Band;}

void NuMetalSong::setAlbum(const std::string& album){Album = album;}
const std::string& NuMetalSong::getAlbum() const{return Album;}

void NuMetalSong::setYear(int year){Year = year;}
const int NuMetalSong::getYear() const{return Year;}

void NuMetalSong::setDuration(float duration){Duration = duration;}
const float NuMetalSong::getDuration() const{return Duration;}

//METHOD
void NuMetalSong::Display() const{
    std::cout<<"\nTitle           : "<<Title<<std::endl;
    std::cout<<"Band            : "<<Band<<std::endl;
    std::cout<<"Album           : "<<Album<<std::endl;
    std::cout<<"Year            : "<<Year<<std::endl;
    std::cout<<"Duration /minute: "<<Duration<<std::endl;
}