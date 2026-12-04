#include "tram.h"

int LvivTram::objectCount = 0;

LvivTram::LvivTram() : boardNumber("LV-0000"), routeName("Невідомо"), capacity(0) {
    objectCount++;
}

LvivTram::LvivTram(std::string bNum, std::string rName, int cap)
    : boardNumber(bNum), routeName(rName), capacity(cap) {
    objectCount++;
}

LvivTram::LvivTram(const LvivTram& other)
    : boardNumber(other.boardNumber), routeName(other.routeName), capacity(other.capacity) {
    objectCount++;
}

LvivTram::~LvivTram() {
    objectCount--;
}

std::string LvivTram::getBoardNumber() const { return boardNumber; }
void LvivTram::setBoardNumber(std::string bNum) { boardNumber = bNum; }

std::string LvivTram::getRouteName() const { return routeName; }
void LvivTram::setRouteName(std::string rName) { routeName = rName; }

int LvivTram::getCapacity() const { return capacity; }
void LvivTram::setCapacity(int cap) { capacity = cap; }

int LvivTram::getObjectCount() {
    return objectCount;
}

bool hasLargerCapacity(const LvivTram& t1, const LvivTram& t2) {
    return t1.capacity > t2.capacity;
}

std::ostream& operator<<(std::ostream& out, const LvivTram& tram) {
    out << "Вагон [" << tram.boardNumber << "], маршрут: \"" 
        << tram.routeName << "\", місткість: " << tram.capacity << " пас.";
    return out;
}