#include <iostream>
#include <string>
using namespace std;

enum TramModel {
    Electron,
    TatraKT4,
    Schindler,
    Duewag
};

struct TramRun {
    int routeNumber;
    string endStop;
    TramModel model;
    int interval;
};
//a
bool isValidBoardNumber(const string& num) {
    if (num.length() != 7) return false;
    if (num[0] != 'L' || num[1] != 'V' || num[2] != '-') return false;
    for (int i = 3; i < 7; i++) {
        if (!isdigit(num[i])) return false;
    }
    return true;
}

// б)
TramRun* findMinIntervalElectron(TramRun* arr, int n) {
    TramRun* best = nullptr;
    for (int i = 0; i < n; i++) {
        if (arr[i].model == Electron) {
            if (best == nullptr || arr[i].interval < best->interval) {
                best = &arr[i];
            }
        }
    }
    return best;
}

// в) 
void route8Stats(TramRun* arr, int n, double& avgInterval, int& count) {
    count = 0;
    int sum = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i].routeNumber == 8) {
            sum += arr[i].interval;
            count++;
        }
    }
    avgInterval = (count > 0) ? (double)sum / count : 0.0;
}

int main() {
    string testNum = "LV-1182";
    cout << "Перевірка номера " << testNum << ": " 
         << (isValidBoardNumber(testNum) ? "Коректний" : "Некоректний") << endl;

    int n = 4;
    TramRun* runs = new TramRun[n]{
        {8, "Сихів", Electron, 6},
        {2, "Погулянка", TatraKT4, 8},
        {8, "Сихів", Electron, 4},
        {1, "Залізничний вокзал", Duewag, 10}
    };

    TramRun* minEl = findMinIntervalElectron(runs, n);
    if (minEl != nullptr) {
        cout << "Найменший інтервал Electron: " << minEl->interval 
             << " хв (маршрут №" << minEl->routeNumber << ")" << endl;
    } else {
        cout << "Трамваїв Electron не знайдено." << endl;
    }

    double avg = 0;
    int cnt = 0;
    route8Stats(runs, n, avg, cnt);
    cout << "Маршрут №8: вагонів = " << cnt << ", середній інтервал = " << avg << " хв" << endl;

    delete[] runs;
    return 0;
}