#include <ostream>
#ifndef TYPE_TRANSACTION_H
#define TYPE_TRANSACTION_H

enum TypeTransaction {
	FOOD,
	TRANSPORT,
	RELAXATION,
	SPORT,
	CLOTHES,
	HYGIENE,
	UNKNOWN//hygiene and personal care: toothpaste, toilet paper , etc

};

std::ostream& operator<<(std::ostream& os, const TypeTransaction& type);


#endif