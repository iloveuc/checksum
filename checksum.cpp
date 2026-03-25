#include <iostream>
#include "checksum.h"
using namespace std;

Checksum::Checksum(size_t taille, size_t mod) : tailleBloc(taille), modulo(mod){
	if(tailleBloc < 1 || tailleBloc > 4){
		cerr << "mauvais choix de taille" << endl;
		terminate();
	}
}

size_t Checksum::getTailleBloc() const{
	return tailleBloc;
}

size_t Checksum::getModulo() const{
	return modulo;
}

void Checksum::setTailleBloc(size_t taille){
	tailleBloc = taille;
}
void Checksum::setModulo(size_t mod){
	modulo = mod;
}

size_t Checksum::calcule(const std::string& m) const {
  size_t i = 0;
  size_t sum = 0;
  while (i < m.size()) {
    size_t n = 0;
    for (size_t j = 0; j < tailleBloc; ++j) {
      n <<= 8;
      n += i < m.size() ? m[i++] : 0;
    }
    sum += n;
		//cout << "sum " << i << " : " << sum << endl;
  }
	//cout << "sum final: " << sum << endl;
  return sum % modulo;
}

/* 
la fonction calcule découpe une string en blocs de taillebloc char, les convertit en décimal
additionne les blocs
puis renvoie le modulo par la valeur choisie


entier calcule(string s):
s2 = copie de s
somme = 0
position = 0
tant que "pas au bout de s2"
//attention cas particulier si s2 mod taillebloc != 0
--temp = 0
--pour i de 0 à taillebloc -1
----temp *= 256
----temp += valeurdécimale(s2[pos+i])
--somme += temp
renvoyer somme mod val

int Checksum::calcule(const std::string &m) const {
    int somme = 0;
    int position = 0;
    int temp;
    while(pos < (m.length())) {
        temp = 0;
        for(int i=0; i < taillebloc; i++) {
            temp *= 256;
            if(!(pos+i >= m.length())) 
                temp += (int)m[pos+i];
            }
        }
        somme += temp;
        pos += taillebloc;
    }
    return somme%val;
} */