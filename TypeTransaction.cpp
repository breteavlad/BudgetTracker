#include <ostream>
#include "TypeTransaction.h"


std::ostream& operator<<(std::ostream& os, const TypeTransaction& type) {
	switch (type) {
	case TypeTransaction::FOOD: os << "FOOD"; break;
	case TypeTransaction::TRANSPORT: os << "TRANSPORT"; break;
	case TypeTransaction::RELAXATION: os << "RELAXATION"; break;
	case TypeTransaction::SPORT: os << "SPORT"; break;
	case TypeTransaction::CLOTHES: os << "CLOTHES"; break;
	case TypeTransaction::HYGIENE: os << "HYGIENE"; break;
	default: os << "UNKNOWN"; break;

	}
	return os;
}

