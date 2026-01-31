#ifndef NUMETALSONG_H
#define NUMETALSONG_H
#include <string>

class NuMetalSong{
    private:
        std::string Title, Band, Album;
        int Year;
        float Duration;

    public:
        //CONSTRUCTOR
        NuMetalSong(std::string title, std::string band, std::string album, int year, float duration);

        //GETTER & SETTER
        void setTitle(const std::string& title);
        const std::string& getTitle() const;
        
        void setBand(const std::string& band);
        const std::string& getBand() const;

        void setAlbum(const std::string& album);
        const std::string& getAlbum() const;

        void setYear(int year);
        const int getYear() const;

        void setDuration(float duration);
        const float getDuration() const;

        //METHOD
        void Display() const;
};

#endif 