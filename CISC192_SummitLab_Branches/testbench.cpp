#include <iostream>
#include <cassert>
#include "student.h"

using namespace std;

int main() {
    cout << "--- Starting Branching Lab Tests ---" << endl;

    // Test 1: Movie Ratings
    assert(movie_rating_check(12, true) == "Enjoy your PG-13 movie!");
    assert(movie_rating_check(12, false) == "G-rated only.");
    assert(movie_rating_check(17, false) == "Enjoy your R-rated movie!");
    cout << "Movie Rating Logic Passed" << endl;

    // Test 2: Triangles
    assert(triangle_classifier(5, 5, 5) == "Equilateral");
    assert(triangle_classifier(1, 1, 10) == "Invalid Triangle");
    assert(triangle_classifier(3, 4, 5) == "Scalene");
    cout << "Triangle Classifier Passed" << endl;

    // Test 3: Thermostat
    assert(thermostat_logic(65.0, 72.0, "HEAT") == "Heater On");
    assert(thermostat_logic(80.0, 72.0, "COOL") == "A/C On");
    assert(thermostat_logic(72.0, 72.0, "HEAT") == "Idle");
    assert(thermostat_logic(60.0, 80.0, "OFF") == "Idle");
    cout << "Thermostat Logic Passed" << endl;

    cout << "\nALL BRANCHES EXPLORED! Lab Complete." << endl;
    return 0;
}