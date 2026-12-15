#include <stdio.h>
#include <stdlib.h>

/*Kundenanforderung – Digitales Adressbuch
Was wir brauchen(ausgeschnitten aus angabe)*/

//Ich hätte daher gerne ein kleines Computerprogramm, mit dem ich meine Kontakte zentral verwalten kann.
//Eine einfache textbasierte Bedienung,
//bei der ich über die Tastatur auswählen kann,
//soll simpel sein

//Zu jeder Person möchte ich zumindest den Vornamen, den Nachnamen und die E-Mail-Adresse hinterlegen können.
//Telefonnummern und Anschriften wären vielleicht irgendwann interessant()

//In solchen Fällen möchte ich nicht den gesamten Kontakt neu anlegen müssen
//vorhandenen Daten einfach korrigieren können.

//vollständig aus meinem Adressbuch entfernen können. Die übrigen Kontakte dürfen dadurch selbstverständlich nicht verloren gehen oder verändert werden.

//Wenn ich mich bei einer Eingabe vertippe oder nach einem Kontakt suche, der gar nicht existiert, 
//verständliche Rückmeldung geben.
//Es wäre ziemlich lästig, wenn sich das Programm deswegen einfach beendet.
//Für den ersten Entwurf reicht es mir, wenn ich die Kontakte während der Verwendung des Programms zuverlässig verwalten kann.

struct contact{


};


int menu()
{   

    int answer;
    int corect;

    printf("Wilkommen in Ihrem Adressbuch!\n");
    printf("Hallo, wie kann ich Ihnen helfen ?\n");
    printf("{1}--Kontakt anlegen\n");
    printf("{2}--Kontakte auflisten/suchen\n");
    printf("{3}--Kontakte finden\n");
    printf("{4}--Kontakte bearbeiten\n");
    printf("{5}--Kontakte löschen\n");
    printf("{6}-- schließen\n");

    scanf("%d",&answer);   
    return answer;

    if()
}

create()
{


}

list()
{


}

find ()
{



}

modify()
{


}

delete()
{



}

int main()
{
    menu();
    
    return 0;
}
