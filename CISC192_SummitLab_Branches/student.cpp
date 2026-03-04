#include "student.h"
#include <string>

using namespace std;

// PART 1: Movie Rating Check
// PG-13 movies require age 13+ OR a parent present.
// R-rated movies require age 17+ OR a parent present.
// Under 13 without a parent? "G-rated only".
string movie_rating_check(int age, bool has_parent) {
    // TODO: Implement logic using nested if-statements or logical OR (||)
    return "";
}

// PART 2: Triangle Classifier
// First, check if it's a valid triangle (sum of any two sides > third side).
// If valid, classify: Equilateral (all same), Isosceles (2 same), or Scalene (none same).
string triangle_classifier(int s1, int s2, int s3) {
    // TODO: Implement the Triangle Inequality Theorem check first
    return "";
}

// PART 3: Thermostat Logic
// Mode can be "HEAT", "COOL", or "OFF".
// If HEAT and current < target: "Heater On".
// If COOL and current > target: "A/C On".
// Otherwise: "Idle".
string thermostat_logic(double current_temp, double target_temp, string mode) {
    // HINT: Use a switch statement on the first character of the 'mode' string
    // or an if-else chain.
    return "";
}