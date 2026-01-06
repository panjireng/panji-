#include <iostream>
#include <queue>
#include <string>
using namespace std;

int main() {
    queue<string> playlist;

    // Menambahkan lagu ke queue
    playlist.push("Oasis");
    playlist.push("Metallica");
    playlist.push("Deftones");

    cout << "Memulai pemutaran playlist Spotify:\n" << endl;

    // Memutar semua lagu secara FIFO (First In First Out)
    while (!playlist.empty()) {
        cout << "Sedang memutar lagu: " << playlist.front() << endl;
        playlist.pop();
    }

    cout << "\nSemua lagu telah selesai diputar!" << endl;

    return 0;
}
