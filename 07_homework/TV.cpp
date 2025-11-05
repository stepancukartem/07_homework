#include "TV.h"

TV::TV(size_t channel, size_t volume, bool status, size_t maxChannel, size_t maxVolume)
    : maxChannel(maxChannel), maxVolume(maxVolume)
{
    this->channel = channel;
    this->volume = volume;
    this->status = status;
}

void TV::power() {
    status = !status;
}

void TV::upVolume() {
    if (status && volume < maxVolume)
        volume++;
}

void TV::downVolume() {
    if (status && volume > 0)
        volume--;
}

void TV::nextChannel() {
    if (status) {
        if (channel < maxChannel)
            channel++;
        else
            channel = 1; 
    }
}

void TV::prevChannel() {
    if (status) {
        if (channel > 1)
            channel--;
        else
            channel = maxChannel;
    }
}

void TV::goChannel(size_t ch) {
    if (status && ch >= 1 && ch <= maxChannel)
        channel = ch;
}

void TV::printInfo() const {
    cout << "TV: " << (status ? "ON" : "OFF")
        << ", Channel: " << channel
        << ", Volume: " << volume << endl;
}

