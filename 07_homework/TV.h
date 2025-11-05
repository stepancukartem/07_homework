#pragma once
#include <iostream>
using namespace std;

class Remote;

class TV {
private:
    const size_t maxChannel; 
    const size_t maxVolume; 
    bool status;            
    size_t channel;         
    size_t volume;   

public:
    // Конструктор
    TV(size_t channel = 1, size_t volume = 10, bool status = false,
        size_t maxChannel = 100, size_t maxVolume = 100);

    void power();

    void upVolume();
    void downVolume();

    void nextChannel();
    void prevChannel();
    void goChannel(size_t ch);

    void printInfo() const;

    friend class Remote;
};



