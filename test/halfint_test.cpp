#include "triangulator.hpp"

int main()
{
    cout << endl << "#######################################################" << endl;
    cout << "############ BEGINNING OF THE MAIN FUNCTION ###########" << endl;
    cout << "#######################################################" << endl << endl;
    
    Halfint z = -2.5, w = 4.5;
    int x = -2;
    double d = 0.4;
    
    cout << "Addition" << endl << "--------" << endl
        << "Halfint (" << z << ") + Halfint (" << w << "):\t\t" << z + w << endl
        << "Halfint (" << w << ") + Int (" << x << "):\t\t" << w + x << endl
        << "Double (" << d << ") + Halfint (" << z << "):\t\t" << d + z << endl;

    cout << endl << "Subtraction" << endl << "-----------" << endl
        << "Halfint (" << z << ") - Halfint (" << w << "):\t\t" << z - w << endl
        << "Halfint (" << w << ") - Int (" << x << "):\t\t" << w - x << endl
        << "Double (" << d << ") - Halfint (" << z << "):\t\t" << d - z << endl;

    cout << endl << "Multiplication" << endl << "--------------" << endl
        << "Halfint (" << z << ") * Halfint (" << w << "):\t\t" << z * w << endl
        << "Halfint (" << w << ") * Int (" << x << "):\t\t" << w * x << endl
        << "Double (" << d << ") * Halfint (" << z << "):\t\t" << d * z << endl;
    
    cout << endl << "Integer division" << endl << "----------------" << endl
        << "Halfint (" << w << ") / Int (" << 2 << "):\t\t" << w / 2 << endl
        << "Halfint (" << w << ") % Int (" << 3 << "):\t\t" << w % 3 << endl;

    cout << endl << "Less" << endl << "----" << endl
        << "Halfint (" << z << ") < Halfint (" << w << "):\t\t" << (z < w) << endl
        << "Halfint (" << w << ") < Int (" << x << "):\t\t" << (w < x) << endl
        << "Double (" << d << ") < Halfint (" << z << "):\t\t" << (d < z) << endl;

    cout << endl << "Less or equal" << endl << "-------------" << endl
        << "Halfint (" << z << ") <= Halfint (" << w << "):\t" << (z <= w) << endl
        << "Halfint (" << w << ") <= Int (" << x << "):\t\t" << (w <= x) << endl
        << "Double (" << d << ") <= Halfint (" << z << "):\t\t" << (d <= z) << endl;

    cout << endl << "Equal" << endl << "-----" << endl
        << "Halfint (" << z << ") == Halfint (" << w << "):\t" << (z == w) << endl
        << "Halfint (" << w << ") == Int (" << x << "):\t\t" << (w == x) << endl
        << "Double (" << -2.5 << ") == Halfint (" << z << "):\t" << (-2.5 == z) << endl;

    cout << endl << "Greater" << endl << "--------" << endl
        << "Halfint (" << z << ") > Halfint (" << w << "):\t\t" << (z > w) << endl
        << "Halfint (" << w << ") > Int (" << x << "):\t\t" << (w > x) << endl
        << "Double (" << d << ") > Halfint (" << z << "):\t\t" << (d > z) << endl;

    cout << endl << "Greater or equal" << endl << "----------------" << endl
        << "Halfint (" << z << ") >= Halfint (" << w << "):\t" << (z >= w) << endl
        << "Halfint (" << w << ") >= Int (" << x << "):\t\t" << (w >= x) << endl
        << "Double (" << d << ") >= Halfint (" << z << "):\t\t" << (d >= z) << endl;

    cout << endl << "\"Half\" integer division" << endl << "-----------------------" << endl
        << "Halfint (" << w << ") / Int (" << 2 << "):\t\t" << w.half_integer_division(2) << endl
        << "Halfint (" << w << ") % Int (" << 3 << "):\t\t" << w.half_integer_division_remainder(3) << endl;

    cout << endl << "Increment & Decrement" << endl << "---------------------" << endl
        << "++Halfint (" << z << ") + Int (" << x << "):\t\t";
    cout << (++z) + x << endl
        << "Double (" << d << ") * Halfint-- (" << w << "):\t\t";
    cout << d * (w--) << endl
        << "Updated first Halfint value:\t\t\t" << z << endl
        << "Updated second Halfint value:\t\t\t" << w << endl;

    cout << endl << "Loop & \"Half\" Increment" << endl << "-----------------------" << endl;

    for (Halfint i = -10; i <= 10; i.half_increment())
    {
        cout << i << endl;
    }

    cout << endl << "Loop & \"Half\" Decrement" << endl << "-----------------------" << endl;

    for (Halfint i = 3; i > -0.7; i.half_decrement())
    {
        cout << i << endl;
    }

    cout << z;
    
    cout << endl << "#################################################" << endl;
    cout << "############ END OF THE MAIN FUNCTION ###########" << endl;
    cout << "#################################################" << endl << endl;

    return 0;
}