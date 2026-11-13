int main(int argc, char*argv[])
{
    if(argc==1)
    {


    }
    else if (argc==4)
    {
        char *menge =argv[1];
        char *palt  =argc[2];
        char *pneu = argv [3];
        printf("Für %d Personen: %d -> für %d Personen; %d", palt, menge, pneu, umrechnen(megne,palt,pneu));
    }
    else
    {
        printf("Usage:rezepte<menge> <personenantzahl_alt><personenanzahl_neu")

    }
    
    


}