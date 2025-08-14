#include <iostream>
#include <conio.h>
#include <stdlib.h>
#include <ctime>
#include <windows.h>

using namespace std;

const char Nombredelcreador[] = {"GOMEZ MAXIMILIANO"};
const int MAX_PARTIDAS = 100;
int score_partidas[MAX_PARTIDAS] = {0};
int total_partidas = 0;
int total_aciertos = 0;
int total_fallos = 0;
int ultimosAciertos = 0;
int ultimosFallos = 0;
string ultimaModalidad = "";

void PantallaInicio();
void Menu();
void Jugar();
void Facil();
void Dificil();
void Creditos();
void ResultadoUltimoJuego();
void MostrarEstadisticasGlobales();
void imprimirFlecha(int flecha);

void imprimirFlecha(int flecha)
{
    if (flecha == 0) cout << "\n\n<--\n";
    else if (flecha == 1) cout << "\n\n-->\n";
    else if (flecha == 2) cout << "\n\n^" << "\n|\n";
    else if (flecha == 3) cout << "\n\n|\n" << "v\n";
}

void MostrarEstadisticasGlobales()
{
    cout << "\n\n";
    cout << "Total pde partidas: " << total_partidas << "\n";
    cout << "Aciertos: " << total_aciertos << "\n";
    cout << "Fallos: " << total_fallos << "\n";
    cout << "Porcentaje de aciertos: " << (static_cast<double>(total_aciertos) / (total_aciertos + total_fallos)) * 100 << "%" << "\n";
}

void Facil()
{
    cout << "Dificultad NOVATO \n";
    _getch();

    const int numMovimientos = 5;
    int aciertos = 0;
    int fallos = 0;

    srand(static_cast<unsigned>(time(0)));

    for (int i = 1; i <= numMovimientos; i++)
    {
        system("cls");
        int flechaAleatoria = rand() % 4;

        imprimirFlecha(flechaAleatoria);

        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        CONSOLE_CURSOR_INFO cursorInfo;
        GetConsoleCursorInfo(hConsole, &cursorInfo);
        cursorInfo.bVisible = false;
        SetConsoleCursorInfo(hConsole, &cursorInfo);

        int teclaPresionada = _getch();
        if (teclaPresionada == 0 || teclaPresionada == 224)
        {
            teclaPresionada = _getch();
        }

        int flechaTecla = 0;
        const int KEY_LEFT = 75;
        const int KEY_RIGHT = 77;
        const int KEY_UP = 72;
        const int KEY_DOWN = 80;

        if (flechaAleatoria == 0) flechaTecla = KEY_LEFT;
        else if (flechaAleatoria == 1) flechaTecla = KEY_RIGHT;
        else if (flechaAleatoria == 2) flechaTecla = KEY_UP;
        else if (flechaAleatoria == 3) flechaTecla = KEY_DOWN;

        if (teclaPresionada == flechaTecla)
        {
            aciertos++;
        }
        else
        {
            fallos++;
            break;
        }

        cursorInfo.bVisible = true;
        SetConsoleCursorInfo(hConsole, &cursorInfo);
    }

    score_partidas[total_partidas] = aciertos;
    total_partidas++;
    total_aciertos += aciertos;
    total_fallos += fallos;
    ultimosAciertos = aciertos;
    ultimosFallos = fallos;
    ultimaModalidad = "NOVATO";

    cout << "Fin del juego\n";
}

void Dificil()
{
    cout << "Dificultad LEYENDA \n";
    _getch();

    const int numMovimientos = 20;
    int aciertos = 0;
    int fallos = 0;

    srand(static_cast<unsigned>(time(0)));

    for (int i = 1; i <= numMovimientos; i++)
    {
        system("cls");
        int flechaAleatoria = rand() % 4;

        imprimirFlecha(flechaAleatoria);

        HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
        CONSOLE_CURSOR_INFO cursorInfo;
        GetConsoleCursorInfo(hConsole, &cursorInfo);
        cursorInfo.bVisible = false;
        SetConsoleCursorInfo(hConsole, &cursorInfo);

        int teclaPresionada = _getch();
        if (teclaPresionada == 0 || teclaPresionada == 224)
        {
            teclaPresionada = _getch();
        }

        int flechaTecla = 0;
        const int KEY_LEFT = 75;
        const int KEY_RIGHT = 77;
        const int KEY_UP = 72;
        const int KEY_DOWN = 80;

        if (flechaAleatoria == 0) flechaTecla = KEY_LEFT;
        else if (flechaAleatoria == 1) flechaTecla = KEY_RIGHT;
        else if (flechaAleatoria == 2) flechaTecla = KEY_UP;
        else if (flechaAleatoria == 3) flechaTecla = KEY_DOWN;

        if (teclaPresionada == flechaTecla)
        {
            aciertos++;
        }
        else
        {
            fallos++;
            break;
        }
        system("pause");
    }

    score_partidas[total_partidas] = aciertos;
    total_partidas++;
    total_aciertos += aciertos;
    total_fallos += fallos;
    ultimosAciertos = aciertos;
    ultimosFallos = fallos;
    ultimaModalidad = "LEYENDA";

    cout << "Fin del juego\n";
}

void Creditos()
{
    cout << "Creador: " << Nombredelcreador << endl;
}

void ResultadoUltimoJuego()
{
    cout << "\n";
    cout << " SCORE  \n";
    cout << "-------\n";
    cout << "Modalidad: " << ultimaModalidad << "\n";
    cout << "Aciertos: " << ultimosAciertos << "\n";
    cout << "Fallos: " << ultimosFallos << "\n";
    cout << "Porcentaje de efectividad: " << (static_cast<double>(ultimosAciertos) / (ultimosAciertos + ultimosFallos)) * 100 << "%" << "\n";
}


int main()
{
    Menu();
    return 0;
}

void Menu()
{
    int opcionmenu_uno;
    do
    {
        system("cls");
        cout << "\n MENU DE OPCIONES\n";
        cout << "  ------------------\n";
        cout << "1 Jugar                   \n";
        cout << "2 Resultado Ultimo Juego  \n";
        cout << "3 Creditos y Estadisticas \n";
        cout << "4 Salir                   \n";
        cout << endl;
        cout << "Seleccione una opcion deseada: ";
        cin >> opcionmenu_uno;

        switch (opcionmenu_uno)
        {
        case 1:
            system("cls");
            Jugar();
            break;
        case 2:
            system("cls");
            ResultadoUltimoJuego();
            system("pause");
            break;
        case 3:
            system("cls");
            cout << "\n\n";
            Creditos();
            cout << "\n";
            MostrarEstadisticasGlobales();
            cout << "\n";
            system("pause");
            break;
        case 4:
            system("cls");
            if (opcionmenu_uno == 4)
            {
                cout << "\n";
                cout << "Saliendo del juego\n\n";
                system("pause");
            }
            else
            {
                cout << "Opcion no valida, intente nuevamente...\n";
                system("pause");
            }
            break;
        }

    } while (opcionmenu_uno != 4);
}

void Jugar()
{
    int opcionmenu_dos;
    do
    {
        system("cls");
        cout << "\n";
        cout << " DIFICULTAD  \n";
        cout << "------------\n";
        cout << "1 MODO NOVATO    \n";
        cout << "2 MODO LEYENDA \n";
        cout << "3 Salir \n";
        cout << endl;
        cout << "Seleccione la opcion deseada: ";
        cin >> opcionmenu_dos;

        switch (opcionmenu_dos)
        {
        case 1:
            system("cls");
            Facil();
            break;
        case 2:
            system("cls");
            Dificil();
            break;
        case 3:
            if (opcionmenu_dos == 3)
            {
                cout << "Saliendo del menu Jugar...\n";
                system("pause");
            }
            else
            {
                cout << "Opcion no valida, intente nuevamente...\n";
                system("pause");
            }
        }
    } while (opcionmenu_dos != 3);
}
