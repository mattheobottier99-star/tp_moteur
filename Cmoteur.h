#ifndef MOTEUR_H
#define MOTEUR_H
#include <string>

class CMoteur
{
private:
    float cylindree;
    int puissance;
    std::string typeCarburant;
    bool enMarche;
    int regime;

public:
    CMoteur();
    CMoteur(float cyl, int puiss, std::string carb);
    ~CMoteur();

    void demarrer();
    void arreter();
    void accelerer(int trMin);
    int getPuissance() const;
    void afficher() const;
};

#endif
