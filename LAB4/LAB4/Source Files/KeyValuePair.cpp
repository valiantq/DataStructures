#include "KeyValuePair.h"
#include <string>

KeyValuePair::KeyValuePair(std::string key, int value)
{
	_key = key;
	_value = value;
}

std::string KeyValuePair::GetKey() const
{
	return _key;
}

int KeyValuePair::GetValue() const
{
	return _value;
}

void KeyValuePair::SetValue(int value)
{
	_value = value;
}
