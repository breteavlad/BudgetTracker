#include "TypeTransaction.h"
#include <string>
#include "Util.h"

TypeTransaction stringToTypeTransaction(const std::string& str) {
    if (str == "FOOD") return TypeTransaction::FOOD;
    if (str == "CLOTHES") return TypeTransaction::CLOTHES;
    if (str == "TRANSPORT") return TypeTransaction::TRANSPORT;
    if (str == "HYGIENE") return TypeTransaction::HYGIENE;
    if (str == "RELAXATION") return TypeTransaction::RELAXATION;
    if (str == "SPORT") return TypeTransaction::SPORT;

    return TypeTransaction::UNKNOWN; // default for unexpected values
}