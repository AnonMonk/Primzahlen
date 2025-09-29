#include <windows.h>
#include <iostream>
#include <locale>
#include <string>
#include <cstdlib>
#include <cstdio>
#include <conio.h>
#include <pch.h>

using namespace std;

int main()
{
    // Setze die Konsole auf UTF-8 für deutsche Umlaute
    SetConsoleOutputCP(CP_UTF8);

    char antwort;
    int i, k, ausgabezaehler;
    int obergrenze;

    do
    {
        system("cls");
        printf("\n\n\tWillkommen zur Primzahlenberechnung!");
        printf("\n\tNach Sieb des Eratosthenes\n");
        printf("\n\tGeben Sie die Obergrenze ein: ");
        fflush(stdin);
        scanf("%i", &obergrenze);

        int* primzahl = (int*)calloc(obergrenze + 1, sizeof(int));

        if (primzahl == NULL)
        {
            printf("\n\tKein virtueller RAM mehr verfuegbar ...\n");
            _getch();
            return 1;
        }

        printf("\n\tPrimzahlen zwischen 2 und %i:\n\n", obergrenze);

        for (i = 2; i <= obergrenze; i++)
        {
            primzahl[i] = 1;
        }

        ausgabezaehler = 0;

        for (i = 2; i <= obergrenze; i++)
        {
            if (primzahl[i] == 0)
            {
            }
            else
            {
                printf("\t%i", i);
                ausgabezaehler++;

                if (ausgabezaehler >= 10)
                {
                    printf("\n");
                    ausgabezaehler = 0;
                }

                for (k = i * 2; k <= obergrenze; k += i)
                {
                    primzahl[k] = 0;
                }
            }
        }

        free(primzahl);

        printf("\n\n\tErneute Berechnung? (j/n): ");
        fflush(stdin);
        scanf(" %c", &antwort);

    } while (antwort == 'j' || antwort == 'J');

    return 0;
}