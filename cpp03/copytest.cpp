#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main(void)
{
	ClapTrap c1("Original");
	ClapTrap c2(c1);
	ScavTrap s1("Scav1");
	ScavTrap s2(s1);
	FragTrap f1("Frag1");
	FragTrap f2(f1);
	return 0;
}
