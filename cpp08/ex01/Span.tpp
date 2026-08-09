

#include "Span.hpp"

template <typename Iterator>
void	Span::addNumbers(Iterator first, Iterator end)
{
	for (Iterator it = first; it != end; ++it)
		addNumber(*it);
}
