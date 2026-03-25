#include <iostream>
#include "checksum.h"
using namespace std;

int main(int argc, char **argv){
	Checksum cs(2, 100); // Calcule le modulo 100 des sommes par blocs de 2 octets
	cout << "Checksum de 'HLIN302' => " << cs.calcule("HLIN302") << endl << "Checksum de 'HLIN303' => " << cs.calcule("HLIN303") << endl << "Checksum de 'HLIN203' => " << cs.calcule("HLIN203") << endl << endl;
	return 0;
}