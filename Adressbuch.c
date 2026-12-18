#include <stdio.h>
#include <stdlib.h>
#include<string.h>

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
    char Vorname[100];
    char Nachname[100];
    char email[100];
};

int menu()
{   

    int answer;
    int corect;

    printf("\nWilkommen in Ihrem Adressbuch!\n");
    printf("Hallo, wie kann ich Ihnen helfen?\n");
    printf("{1}--Kontakt anlegen\n");
    printf("{2}--Kontakte auflisten/suchen\n");
    printf("{3}--Kontakte finden\n");
    printf("{4}--Kontakte bearbeiten\n");
    printf("{5}--Kontakte entfernen\n");
    printf("{6}-- exit\n");

    printf("Was wollen sie tun :");
    scanf("%d",&answer);   


    if(answer<1||answer>6)
    {
        printf("Falsche Eingabe!\n\n");
        return -1;
    }
    return answer;
}
//crud -> CREATE; READ; UPDATE; DELETE

int Exit()
{
    printf("Vielen Dank fürs Verwenden :)ss");
    return -1;
}

void dump(struct contact*c)
{
    printf("Name: %s %s | Email: %s\n", c->Vorname, c->Nachname, c->email);
}



void create(struct contact *c)
{
    printf("Wie heißt Ihr neuer Mitarbeiter:");
    scanf("%s %s",&c->Vorname,&c->Nachname);
    printf("Wie ist die Email Ihres neuen Mitarbeiters :");
    scanf("%s",&c-> email);


}

void list()
{


}

void find()
{



}

void modify()
{


}
 
void delete()
{



}

int main()
{
    while(1==1)
    {
       int auswahl= menu();
       if(auswahl==0)
        if(Exit()==-1)
        {
            break;
        }
    }

    return 0;
    

}
