
#include "Serializer.hpp"

Serializer::Serializer()
{}

Serializer::Serializer(Serializer const&)
{}

Serializer::~Serializer()
{}

Serializer&	Serializer::operator=(Serializer const&)
{
	return (*this);
}

uintptr_t	Serializer::serialize(Data* ptr)
{
	uintptr_t value;

	value = reinterpret_cast<uintptr_t >(ptr);
	return (value);
}

Data*	Serializer::deserialize(uintptr_t value)
{
	Data *tmp;

	tmp = reinterpret_cast<Data *>(value);
	return (tmp);
}
