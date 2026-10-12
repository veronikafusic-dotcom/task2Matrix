#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double a = -2, b = 3, h;
do
{
    cout << "Enter your step: ";
    cin >> h;

    if (h <= 0 || h > b - a)
    {
        cout << "Error! Wrong step. The number must be between 0 and 5." << endl;
    }
}
while (h <= 0 || h > b - a);

int count = 0;
double minY = 0, maxY = 0, minX = 0, maxX = 0;

cout << "x\tf(x)" << endl;

for (double x = a; x <= b; x += h)
{
    double y = x * x - 3 * x + sin(x);

    for (int k = 1; k <= 5; k++)
    {
        y = y + sin(k * x) / k;
    }

    cout << x << "\t" << y << endl;

    count++;
    if (count == 1)
    {
        minY = y;
        maxY = y;
        minX = x;
        maxX = x;
    }
    if (y < minY)
    {
        minY = y;
        minX = x;
    }
    if (y > maxY)
    {
        maxY = y;
        maxX = x;
    }
}
cout << endl << "Number of points: " << count << endl 
<< "Minimum: y = " << minY << ", x = " << minX << endl 
<< "Maximum: y = " << maxY << ", x = " << maxX << endl;

return 0;
}