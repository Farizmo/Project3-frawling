//
// Created by faris on 9/9/2025.
//

#ifndef PROJECT1FRAWLING_JAZZERS_H
#define PROJECT1FRAWLING_JAZZERS_H

#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using std::cout, std::endl, std::ifstream, std::left, std::ostream, std::right, std::setw, std::string, std::vector;


class Jazzers {
private:
    std::string track, album, artist, release, URL, label, newstring;
    int duration, popularity, key, tempo, timesignature, number;


public:
    Jazzers() {
        track = "";
        album = "";
        artist = "null";
        release = "";
        label = "";
        URL = "https://open.spotify.com/track/59abjui3aifvPewKh2siLY?si=a542ce2dee9d4ca9";
        duration = -1;
        popularity = -1;
        key = -1;
        tempo = -1;
        timesignature = -1;
        number = -1;
    }

    Jazzers(std::string track, std::string album, std::string artist, std::string release, int duration, int popularity, std::string label, int key, int tempo, int timesignature, std::string URL, int number) {
        this->track = track;
        this->album = album;
        this->artist = artist;
        this->release = release;
        this->duration = duration;
        this->popularity = popularity;
        this->label = label;
        this->key = key;
        this->tempo = tempo;
        this->release = release;
        this->duration = duration;
        this->timesignature = timesignature;
        this->URL = URL;
        this->number = number;
    }
    //Getters and setters
    std::string getTrack() const {
        return track;
    }
    void setTrack(std::string track) {
        this->track = track;
    }

    std::string getAlbum() const {
        return album;
    }
    void setAlbum(std::string album) {
        this->album = album;
    }

    std::string getArtist() const {
        return artist;
    }
    void setArtist(std::string artist) {
        this->artist = artist;
    }

    int getDuration() const {
        return duration;
    }
    void setDuration(int duration) {
        this->duration = duration;
    }

    int getPopularity() const {
        return popularity;
    }
    void setPopularity(int popularity) {
        this->popularity = popularity;
    }

    std::string getRelease() const {
        return release;
    }
    void setRelease(std::string release) {
        this->release = release;
    }

    std::string getLabel() const {
        return label;
    }
    void setLabel(std::string label) {
        this->label = label;
    }

    int getKey() const {
        return key;
    }
    void setKey(int key) {
        this->key = key;
    }

    int getTempo() const {
        return tempo;
    }
    void setTempo(int tempo) {
        this->tempo = tempo;
    }
    int getNumber() const {
        return number;
    }
    void setNumber(int number) {
        this->number = number;
    }

    std::string getURL() const {
        return URL;
    }
    void setURL (std::string URL) {
        this->URL = URL;
    }
    friend ostream& operator<<(ostream& outs, const Jazzers& jazz) {
        outs << left << setw(20)<<jazz.track;
        outs << setw(15) << jazz.album;
        outs << setw(25) << jazz.artist;

        return outs;
    }
    friend bool operator == (const Jazzers& lhs, const Jazzers& rhs) {
        return lhs.track == rhs.track;
    }
};
static std::vector<std::string> parseCSVLine(const std::string& line) {
    std::vector<std::string> fields;
    std::string field;
    bool inQuotes = false;

    for (size_t i = 0; i < line.size(); i++) {
        char c = line[i];

        if (c == '"') {
            // Toggle inQuotes if it's not an escaped quote ("")
            if (inQuotes && i + 1 < line.size() && line[i + 1] == '"') {
                // Escaped quote ("") → add a single quote
                field.push_back('"');
                i++; // skip next "
            } else {
                inQuotes = !inQuotes;
            }
        } else if (c == ',' && !inQuotes) {
            // Field delimiter (only if not inside quotes)
            fields.push_back(field);
            field.clear();
        } else {
            field.push_back(c);
        }
    }

    // Push last field
    fields.push_back(field);

    return fields;
}

static bool getDataFromFile(std::vector<Jazzers>& jazzers, const std::string& filename) {
    std::ifstream fileIn(filename);
    if (!fileIn) {
        std::cout << "Could not open file: " << filename << std::endl;
        return false;
    }

    std::string header, line;
    std::getline(fileIn, header); // read header
    int tempoAverage = 0;
    int counter = 0;
    //std::cout << header << std::endl;

    while (std::getline(fileIn, line)) {
        if (line.empty()) continue;

        std::vector<std::string> fields = parseCSVLine(line);
            std::string track   = fields[0];
            std::string album   = fields[1];
            std::string artist  = fields[2];
            std::string release = fields[3];
            int duration        = std::stoi(fields[4]);
            int popularity      = std::stoi(fields[5]);
            std::string label   = fields[6];
            int key             = std::stoi(fields[7]);
            int tempo           = std::stoi(fields[8]);
            int timesignature   = std::stoi(fields[9]);
            std::string URL     = fields[10];
            int number         = std::stoi(fields[11]);

        jazzers.push_back(Jazzers(track, album, artist, release,
                               duration, popularity, label,
                               key, tempo, timesignature, URL, number));

        //preforming calculation of average tempo of all the tracks,
        tempoAverage += tempo;
        counter++;
    }
    tempoAverage = tempoAverage / counter;


    //std::cout << "the average tempo is: " << tempoAverage << std::endl;
    //std::cout << "Loaded " << jazzers.size() << " records." << std::endl;
    return true;
}


#endif //PROJECT1FRAWLING_JAZZERS_H;