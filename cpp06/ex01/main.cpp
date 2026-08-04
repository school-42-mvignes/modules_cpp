
#include "Serializer.hpp"

int	main(void)
{
	Data		data_test_alpha;
	Data		*data_test_beta;
	uintptr_t	ptr;

	data_test_alpha.valueint = 42;
	data_test_alpha.valuestr = "On va faire un burn out avec ces cpp";
	data_test_alpha.valueptr = data_test_alpha.valueint;

	std::cout << BLUE << GRAS << "Alpha.int = " << RESET << data_test_alpha.valueint << '\n'
	<< BLUE << GRAS << "Alpha.str = " << RESET << data_test_alpha.valuestr << '\n'
	<< BLUE << GRAS << "&Alpha.ptr = " << RESET << &data_test_alpha.valueint << "\n\n";

	ptr = Serializer::serialize(&data_test_alpha);
	std::cout << BLUE << GRAS << "ptr = " << RESET << ptr << "\n\n";

	data_test_beta = Serializer::deserialize(ptr);
	std::cout << BLUE << GRAS << "Beta.int = " << RESET << data_test_beta->valueint << '\n'
	<< BLUE << GRAS << "Beta.str = " << RESET << data_test_beta->valuestr << '\n'
	<< BLUE << GRAS << "&Beta.ptr = " << RESET << &data_test_beta->valueint << "\n\n";

	ptr = Serializer::serialize(&data_test_alpha);
	std::cout << BLUE << GRAS << "ptr = " << RESET << ptr << "\n\n";

//	if (data_test_beta == &data_test_alpha)
//		std::cout << "OK, pointeurs identiques\n";
//	else
//		std::cout << "FAIL\n";
}
