#include <iostream>
using namespace std;

int main() {
    // Array of all 7 train stops
    string stops[] = {
        "Flushing - Main Street",
        "Mets - Willets Point",
        "111th Street",
        "103rd Street - Corona Plaza",
        "Junction Boulevard",
        "90th Street - Elmhurst Avenue",
        "82nd Street - Jackson Heights",
        "74th Street - Broadway",
        "69th Street",
        "61st Street - Woodside",
        "52nd Street",
        "46th Street - Bliss Street",
        "40th Street - Lowery Street",
        "33rd Street - Rawson Street",
        "Queensboro Plaza",
        "Court Square",
        "Hunters Point Avenue",
        "Vernon Boulevard - Jackson Avenue",
        "Grand Central - 42nd Street",
        "Fifth Avenue - Bryant Park",
        "Times Square - 42nd Street"
    };

    int numStops = 21;  // total number of stops

    cout << "7 Train Stops:\n" << endl;

    // Loop to show each stop
    for (int i = 0; i < numStops; i++) {
        cout << " We are at stop " << (i + 1) << ": " << stops[i] << endl;
    }

    cout << "\nEnd of the line. Have a good day guys!" << endl;

    return 0;
}
