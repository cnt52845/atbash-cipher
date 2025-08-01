#include "atbash_cipher.h"

namespace atbash_cipher {

std::string encode(const std::string& plain_text) {
    std::string encoded;

    for (char c : plain_text) {
        if (std::isalnum(c)) {
            if (encoded.length() % 6 == 5) {
                encoded += ' ';
            }
            if (std::isalpha(c)) {
                encoded += 'z' - (std::tolower(c) - 'a');
            } else {
                encoded += c;
            }
        }
    }

    return encoded;
}

std::string decode(const std::string& /*encoded_text*/) {
    return "";
}

}  // namespace atbash_cipher
