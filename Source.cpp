#include "Liquid.h"
#include "Alcohol.h"
#include "Exception.h"
#include <iostream>
using namespace std;

int main() {
    cout << " Objects created: " << Object::Counter() << endl;

    Liquid liq1, liq2;
    bool init = false;

    do {
        try {
            init = true;
            cout << "\n Enter Liquid 1:\n";
            cin >> liq1;
            cout << "\n Enter Liquid 2:\n";
            cin >> liq2;
        }
        catch (LiquidException e) {
            init = false;
            cout << " [LiquidException by value]: " << e.what() << endl;
        }
        catch (invalid_argument& e) {
            init = false;
            cout << " [invalid_argument by ref]: " << e.what() << endl;
        }
        catch (bad_exception& e) {
            init = false;
            cout << " [bad_exception by ref]: " << e.what() << endl;
        }
        catch (const char* str) {
            init = false;
            cout << " [const char* error]: " << str << endl;
        }
    } while (!init);

    cout << "\n Liquid 1: " << liq1 << endl;
    cout << "\n Liquid 2: " << liq2 << endl;

    liq1.SetDensity(0.789);
    cout << " After SetDensity(0.789): " << liq1 << endl;

    Alcohol vodka(liq1, 40.0);
    Alcohol wine(liq2, 12.5);

    cout << "\n--- Alcohol objects ---" << endl;
    vodka.Display();
    wine.Display();

    wine = vodka;
    cout << "\n After assignment (wine = vodka):" << endl;
    wine.Display();

    cout << "\n Total objects created: " << Object::Counter() << endl;
    return 0;
}