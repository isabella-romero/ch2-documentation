/**********************************************************************
 * Name: Bella Romero
 * Date: 02/08/2026
 * Assignment: Newton's Law of Gravitation Program
 * Course: C++ Programming
 *
 * Purpose: This program calculates the gravitational force between
 *          two bodies using Newton's Law of Gravitation.
 *
 * Inputs: Mass of body 1 (grams), Mass of body 2 (grams), Distance (cm)
 * Outputs: Gravitational force between the two bodies in dynes
 **********************************************************************/

#include <iostream> // Include the input/output library
using namespace std; // Allows use of cin, cout, and endl without std::

int main() {
    // Variable declarations
    double M1, M2, d, F;       // M1 and M2 are masses, d is distance, F is force
    const double k = 6.67e-8;  // Gravitational constant in dyn*cm^2/g^2

    // Prompt user for the mass of the first body
    cout << "Enter the mass of the first body (in grams): ";
    cin >> M1; // Store user input in M1

    // Prompt user for the mass of the second body
    cout << "Enter the mass of the second body (in grams): ";
    cin >> M2; // Store user input in M2

    // Prompt user for the distance between the bodies
    cout << "Enter the distance between the bodies (in cm): ";
    cin >> d; // Store user input in d

    // Calculate the gravitational force using Newton's Law
    F = k * M1 * M2 / (d * d); // F = k * M1 * M2 / d^2

    // Output the result to the user
    cout << "The gravitational force between the bodies is: " << F << " dynes" << endl;

    return 0; // Indicate that the program ended successfully
}
