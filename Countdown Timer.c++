#include <iostream>
#include <thread>
#include <chrono>
using namespace std;

int main() {
    int sec;
    cout << "Enter seconds: ";
    cin >> sec;
    while (sec >= 0) {
        cout << sec << " seconds remaining...\n";
        this_thread::sleep_for(chrono::seconds(1));
        sec--;
    }
    cout << "Time's up!\n";
}
