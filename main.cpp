// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 11 - Task 1: Append Temperature Log with Timestamp

#include <iostream>
#include <fstream>
#include <ctime>
#include <iomanip>
using namespace std;

int main() {
    double temperature;
    cout << "Enter today's temperature (Celsius): ";
    if (!(cin >> temperature)) { cerr << "Invalid input.\n"; return 1; }

    time_t now = time(nullptr);
    tm* local = localtime(&now);

    ofstream log("temperature_log.txt", ios::app);
    if (!log) { cerr << "Cannot open temperature_log.txt\n"; return 1; }
    log << put_time(local, "%Y-%m-%d %H:%M:%S") << "  " << temperature << " C\n";
    log.close();

    cout << "Reading appended to temperature_log.txt\n\n--- Log file ---\n";
    ifstream in("temperature_log.txt");
    string line;
    while (getline(in, line)) cout << line << "\n";
    return 0;
}
