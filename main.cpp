#include <iostream>
#include <chrono>
#include <thread>
using namespace std;
using namespace std::chrono;

int main()
{
    std::cout << "Stopwatch running... Press 'Enter' to stop." << endl;
    auto start = chrono::steady_clock::now();

    //show a ticking indicator
    while(cin.rdbuf()->in_avail() == 0)
    {
        this_thread::sleep_for(chrono::seconds(1));
        cout << "." << flush;
        if (cin.peek() == '\n') break;
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    auto end = chrono::steady_clock::now();
    auto sec = chrono::duration_cast<chrono::seconds>(end - start).count();
    cout << "Time elapsed: " << sec << " seconds";
    return 0;
}
