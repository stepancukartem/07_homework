#include "Remote.h"
#include "TV.h"

Remote::Remote(TV* tv) {
    this->tv = tv;
}

void Remote::chooseTV(TV* tv) {
    this->tv = tv;
}

void Remote::power() {
    if (tv)
        tv->power();
}

void Remote::operator++() {
    if (tv)
        tv->nextChannel();
}

void Remote::operator--() {
    if (tv)
        tv->prevChannel();
}

void Remote::operator+() {
    if (tv)
        tv->upVolume();
}

void Remote::operator-() {
    if (tv)
        tv->downVolume();
}

void Remote::goChannel(size_t ch) {
    if (tv)
        tv->goChannel(ch);
}