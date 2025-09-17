/*File Name: howmuchpaint.cpp
Programmer: Chad Gould
09/17/2025*/

#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double height = 6;     
    double length = 100;   
    double coats = 2;

    double coverage_per_gallon = 340; 

    double total_area = height * length * coats;

    double gallons_needed = ceil(total_area / coverage_per_gallon);

    cout << "To paint a " << height << "x" << length << " foot fence with "
        << coats << " coats, you will need approximately "
        << gallons_needed << " gallons of paint." << endl;

    return 0;

}
