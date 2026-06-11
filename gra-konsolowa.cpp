#include <iostream>
using namespace std;

int main()
{
    int wybor;
    string room = "pokoj";
    cout << "start gry\n";

    int energia = 100;

    while(true)
    {
        cout << "\nJestes w: " << room << endl;
        cout << "energia: " << energia << endl;


        cout << "1 - pokoj\n";
        cout << "2 - kuchnia\n";
        cout << "3 - lazienka\n";
        cout << "4 - salon\n";
        cout << "5 - podworko\n";
        cout << "6 - auto\n";
        cout << "7 - sklep\n";
        cout << "8 - wyjdz z gry\n";

        wybor;
        cin >> wybor;

        if(wybor == 1)
            room = "pokoj";

        else if(wybor == 2)
            room = "kuchnia";

        else if(wybor == 3)
            room = "lazienka";

        else if(wybor == 4)
            room = "salon";

        else if(wybor == 5)
            room = "podworko";

        else if(wybor == 6)
            room = "auto";

        else if(wybor == 7)
            room = "sklep";

        else if(wybor == 8)
            break;
    }

    if(room == "pokoj")
    {
        cout << "\n1 - korzystaj z komputera\n";
        cout << "2 - idz spac\n";
        cout << "3 wroc do salonu\n";

        cin >> wybor;

        if(wybor == 1)
            cout << "luki siedzi przy komputerze\n";

        else if(wybor == 2)
            cout << "luki poszedl spac\n";

        else if(wybor == 3)
            room = "salon";
    }

    return 0;
}

