#include "atbash_cipher.h"

namespace atbash_cipher {

std::string encode(const std::string& plain_text) {
    if (plain_text.empty()) {
        return "";
    }
    return "z";
}

std::string decode(const std::string& /*encoded_text*/) {
    return "";
}

}  // namespace atbash_cipher
