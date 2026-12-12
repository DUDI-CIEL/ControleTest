/// @file Fct.cpp
/// @brief Fonctions du Contrôle
/// @author
/// @version 0.1 - Visual Studio 2019
/// @date

#include "Fct.h"

bool AgeValide(int age)
{
	if ((age <= 0) || (age > 120))
{
		return false;
}
	return true;
}







