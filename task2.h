
#include <iostream>
#include <string>

class LvivTram {
private:
    std::string boardNumber;
    std::string routeName;
    int capacity;
    static int objectCount;

public:
    LvivTram();
    LvivTram(std::string bNum, std::string rName, int cap);
    LvivTram(const LvivTram& other);
    ~LvivTram();


    std::string getBoardNumber() const;
    void setBoardNumber(std::string bNum);

    std::string getRouteName() const;
    void setRouteName(std::string rName);

    int getCapacity() const;
    void setCapacity(int cap);

    static int getObjectCount();

    friend bool hasLargerCapacity(const LvivTram& t1, const LvivTram& t2);
    friend std::ostream& operator<<(std::ostream& out, const LvivTram& tram);
};

