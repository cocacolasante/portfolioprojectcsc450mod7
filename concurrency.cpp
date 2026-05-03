#include <iostream>
#include <thread>
#include <string>

using namespace std;

void up() {
    for (int i = 1; i <= 20; i++) {
        cout << "t1 counting up: " << i << endl;
    }
}

void down() {
    for (int i = 20; i >= 0; i--) {
        cout << "t2 counting down: " << i << endl;
    }
}

int main() {
    thread t1(up);

    t1.join();

    thread t2(down);

    t2.join();

    cout << "done" << endl;

    return 0;
}