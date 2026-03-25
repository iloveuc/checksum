#ifndef __CHECKSUM_H__
#define __CHECKSUM_H__

class Checksum{
	private:
		size_t tailleBloc;
		size_t modulo;

	public:
		Checksum(size_t, size_t);
		unsigned long int calcule(const std::string &m) const;		

		size_t getTailleBloc() const;
		size_t getModulo() const;

		void setTailleBloc(size_t taille);
		void setModulo(size_t mod);
};

#endif