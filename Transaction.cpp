#include "Transaction.h"

Transaction::Transaction(const std::string &desc, double amt) : description(desc), amount(amt) {}

Transaction::~Transaction() {}

std::string Transaction::displayDescription(const std::string &stored) {
    std::string output = stored;
    for (std::size_t i = 0; i < output.size(); ++i) {
        if (output[i] == '_') {
            output[i] = ' ';
        }
    }
    return output;
}
