#include <iostream>
#include "scheme3.h"  
#include <windows.h>
#include <cstdlib>

using namespace std;

int main()
{
    system("chcp 1251 > nul");
    try
    {
        cout << "Обчислення розпочато." << endl;

        run_scheme3();

     
        cout << "Обчислення завершено." << endl;
    }
    catch (const exception& ex)
    {
        
        cerr << "Виникла помилка: " << ex.what() << endl;
        return 1;
    }
    catch (...)
    {
       
        cerr << "Виникла невідома помилка." << endl;
        return 1;
    }

    return 0;
}
