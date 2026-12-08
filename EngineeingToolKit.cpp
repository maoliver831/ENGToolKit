
#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
#include <limits>

using namespace std;

// =====================================
// ENGINEERING UNIT CONVERSION TOOLKIT
// =====================================

class EngineeringToolkit {
public:

    // -------- LENGTH CONVERSIONS --------

    static double metersToFeet(double m) {
        return m * 3.280839895;
    }

    static double feetToMeters(double ft) {
        return ft * 0.3048;
    }

    static double inchesToMeters(double in) {
        return in * 0.0254;
    }

    static double metersToMillimeters(double m) {
        return m * 1000.0;
    }

    static double kilometersToMiles(double km) {
        return km * 0.621371192;
    }

    // -------- AREA CONVERSIONS --------

    static double squareMetersToSquareFeet(double m2) {
        return m2 * 10.763910417;
    }

    static double squareFeetToSquareMeters(double ft2) {
        return ft2 * 0.09290304;
    }

    static double acresToSquareMeters(double acres) {
        return acres * 4046.8564224;
    }

    // -------- VOLUME CONVERSIONS --------

    static double cubicMetersToCubicFeet(double m3) {
        return m3 * 35.31466672;
    }

    static double cubicFeetToCubicMeters(double ft3) {
        return ft3 * 0.028316846592;
    }

    static double litersToGallons(double L) {
        return L * 0.2641720524;
    }

    // -------- MASS CONVERSIONS --------

    static double kilogramsToPounds(double kg) {
        return kg * 2.2046226218;
    }

    static double poundsToKilograms(double lb) {
        return lb * 0.45359237;
    }

    static double metricTonsToKilograms(double tons) {
        return tons * 1000.0;
    }

    // -------- TEMPERATURE CONVERSIONS --------

    static double celsiusToFahrenheit(double C) {
        return (C * 9.0 / 5.0) + 32.0;
    }

    static double fahrenheitToCelsius(double F) {
        return (F - 32.0) * 5.0 / 9.0;
    }

    static double celsiusToKelvin(double C) {
        return C + 273.15;
    }

    // -------- FORCE CONVERSIONS --------

    static double newtonsToKilonewtons(double N) {
        return N / 1000.0;
    }

    static double poundsForceToNewtons(double lbf) {
        return lbf * 4.4482216153;
    }

    static double kilonewtonsToPoundsForce(double kN) {
        return kN * 224.8089431;
    }

    // -------- PRESSURE CONVERSIONS --------

    static double pascalsToKilopascals(double Pa) {
        return Pa / 1000.0;
    }

    static double pascalsToMegapascals(double Pa) {
        return Pa / 1000000.0;
    }

    static double psiToPascals(double psi) {
        return psi * 6894.757293;
    }

    static double megapascalsToPsi(double MPa) {
        return MPa * 145.037738;
    }

    // -------- SPEED CONVERSIONS --------

    static double metersPerSecondToMilesPerHour(double mps) {
        return mps * 2.236936292;
    }

    static double kilometersPerHourToMetersPerSecond(double kmh) {
        return kmh / 3.6;
    }

    // -------- ENGINEERING CALCULATIONS --------

    // Force = Mass * Acceleration
    static double force(double mass, double acceleration) {
        return mass * acceleration;
    }

    // Pressure = Force / Area
    static double pressure(double force, double area) {
        if (area <= 0)
            throw invalid_argument("Area must be positive");

        return force / area;
    }

    // Density = Mass / Volume
    static double density(double mass, double volume) {
        if (volume <= 0)
            throw invalid_argument("Volume must be positive");

        return mass / volume;
    }

    // Stress = Force / Cross-sectional Area
    static double stress(double force, double area) {
        if (area <= 0)
            throw invalid_argument("Area must be positive");

        return force / area;
    }

    // Strain = Change in Length / Original Length
    static double strain(double change, double original) {
        if (original == 0)
            throw invalid_argument("Original length cannot be zero");

        return change / original;
    }

    // Volume of a rectangular prism
    static double rectangularVolume(double L, double W, double H) {
        return L * W * H;
    }

    // Area of a rectangle
    static double rectangularArea(double L, double W) {
        return L * W;
    }

    // Area of a circle
    static double circleArea(double radius) {
        return 3.141592653589793 * radius * radius;
    }

    // Volume of a cylinder
    static double cylinderVolume(double radius, double height) {
        return 3.141592653589793 *
               radius * radius * height;
    }

    // Weight = Mass * Gravity
    static double weight(double mass) {
        const double gravity = 9.80665;
        return mass * gravity;
    }
};

// =====================================
// MAIN PROGRAM
// =====================================

int main() {

    cout << fixed << setprecision(4);

    int choice;
    double a, b, result;

    do {
        cout << "\n===== ENGINEERING TOOLKIT =====\n";
        cout << "1. Meters to Feet\n";
        cout << "2. Feet to Meters\n";
        cout << "3. Square Meters to Square Feet\n";
        cout << "4. Cubic Meters to Cubic Feet\n";
        cout << "5. Kilograms to Pounds\n";
        cout << "6. Celsius to Fahrenheit\n";
        cout << "7. Force Calculation\n";
        cout << "8. Pressure Calculation\n";
        cout << "9. Density Calculation\n";
        cout << "10. Stress Calculation\n";
        cout << "11. Rectangle Area\n";
        cout << "12. Rectangular Volume\n";
        cout << "13. Circle Area\n";
        cout << "14. Cylinder Volume\n";
        cout << "15. Weight Calculation\n";
        cout << "0. Exit\n";

        cout << "\nSelect an operation: ";
        cin >> choice;

        try {
            switch (choice) {

                case 1:
                    cout << "Enter meters: ";
                    cin >> a;
                    result = EngineeringToolkit::metersToFeet(a);
                    cout << "Feet = " << result << endl;
                    break;

                case 2:
                    cout << "Enter feet: ";
                    cin >> a;
                    result = EngineeringToolkit::feetToMeters(a);
                    cout << "Meters = " << result << endl;
                    break;

                case 3:
                    cout << "Enter square meters: ";
                    cin >> a;
                    result = EngineeringToolkit::squareMetersToSquareFeet(a);
                    cout << "Square feet = " << result << endl;
                    break;

                case 4:
                    cout << "Enter cubic meters: ";
                    cin >> a;
                    result = EngineeringToolkit::cubicMetersToCubicFeet(a);
                    cout << "Cubic feet = " << result << endl;
                    break;

                case 5:
                    cout << "Enter kilograms: ";
                    cin >> a;
                    result = EngineeringToolkit::kilogramsToPounds(a);
                    cout << "Pounds = " << result << endl;
                    break;

                case 6:
                    cout << "Enter Celsius: ";
                    cin >> a;
                    result = EngineeringToolkit::celsiusToFahrenheit(a);
                    cout << "Fahrenheit = " << result << endl;
                    break;

                case 7:
                    cout << "Enter mass (kg): ";
                    cin >> a;
                    cout << "Enter acceleration (m/s^2): ";
                    cin >> b;
                    result = EngineeringToolkit::force(a, b);
                    cout << "Force = " << result << " N\n";
                    break;

                case 8:
                    cout << "Enter force (N): ";
                    cin >> a;
                    cout << "Enter area (m^2): ";
                    cin >> b;
                    result = EngineeringToolkit::pressure(a, b);
                    cout << "Pressure = " << result << " Pa\n";
                    break;

                case 9:
                    cout << "Enter mass (kg): ";
                    cin >> a;
                    cout << "Enter volume (m^3): ";
                    cin >> b;
                    result = EngineeringToolkit::density(a, b);
                    cout << "Density = " << result << " kg/m^3\n";
                    break;

                case 10:
                    cout << "Enter force (N): ";
                    cin >> a;
                    cout << "Enter area (m^2): ";
                    cin >> b;
                    result = EngineeringToolkit::stress(a, b);
                    cout << "Stress = " << result << " Pa\n";
                    break;

                case 11:
                    cout << "Enter length (m): ";
                    cin >> a;
                    cout << "Enter width (m): ";
                    cin >> b;
                    result = EngineeringToolkit::rectangularArea(a, b);
                    cout << "Area = " << result << " m^2\n";
                    break;

                case 12:
                    cout << "Enter length (m): ";
                    cin >> a;
                    cout << "Enter width (m): ";
                    cin >> b;
                    cout << "Enter height (m): ";
                    {
                        double h;
                        cin >> h;
                        result = EngineeringToolkit::rectangularVolume(a, b, h);
                    }
                    cout << "Volume = " << result << " m^3\n";
                    break;

                case 13:
                    cout << "Enter radius (m): ";
                    cin >> a;
                    result = EngineeringToolkit::circleArea(a);
                    cout << "Area = " << result << " m^2\n";
                    break;

                case 14:
                    cout << "Enter radius (m): ";
                    cin >> a;
                    cout << "Enter height (m): ";
                    cin >> b;
                    result = EngineeringToolkit::cylinderVolume(a, b);
                    cout << "Volume = " << result << " m^3\n";
                    break;

                case 15:
                    cout << "Enter mass (kg): ";
                    cin >> a;
                    result = EngineeringToolkit::weight(a);
                    cout << "Weight = " << result << " N\n";
                    break;

                case 0:
                    cout << "Exiting Engineering Toolkit.\n";
                    break;

                default:
                    cout << "Invalid selection.\n";
            }
        }
        catch (const exception& e) {
            cout << "Calculation error: " << e.what() << endl;
        }

    } while (choice != 0);

    return 0;
}

