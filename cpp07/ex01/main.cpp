

#include "iter.hpp"

void afficher(const int& n)
{
    std::cout << n << std::endl;
}

int main()
{
	int tab[5] = {1, 2, 3, 4, 5};
	iter(tab, 5, afficher);
	return 0;
}