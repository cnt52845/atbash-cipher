#include "atbash_cipher.h"

namespace atbash_cipher {

std::string encode(const std::string& plain_text) {
    std::string encoded;

    for (char c : plain_text) {
        encoded += 'z' - (std::tolower(c) - 'a');
    }

    return encoded;
}

std::string decode(const std::string& /*encoded_text*/) {
    return "";
}

}  // namespace atbash_cipher
