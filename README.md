----------Nu Metal Music Library - OOP Project----------

Using the OOP concept:

-class & object

-constructor

-getter & setter

-method

-encapsulation

----------Structure Class----------

1. class NuMetalSong(representing one Nu Metal song)

feature:

-constructor

-getter & setter

-method(Nu Metal song data)

Atribute:

-title

-band

-album

-year

-duration

2. class MusicLibrary(manage Nu Metal song objects)

feature:

-addSong(CREATE)

-showAllSongs(READ)

-updateSong(UPDATE)

-deleteSong(DELETE)

-save

-load

-menu

----------How to Compile and Run----------

g++ NuMetalSong.cpp MusicLibrary.cpp main.cpp -o numetal

./numetal
