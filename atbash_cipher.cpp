#include "atbash_cipher.h"

namespace atbash_cipher {

static constexpr size_t GROUP_SIZE = 5;

inline bool should_insert_space(const std::string& encoded) {
    return (encoded.length() % (GROUP_SIZE + 1) == GROUP_SIZE);
}

size_t estimate_encoded_size(const std::string& plain_text) {
    return plain_text.length() + (plain_text.length() / GROUP_SIZE);
}

size_t estimate_decoded_size(const std::string& encoded_text) {
    return encoded_text.length() - (encoded_text.length() / (GROUP_SIZE + 1));
}

inline char atbash_transform(char c) {
    if (!std::isalpha(c)) {
        return c;
    }
    return 'z' - (std::tolower(c) - 'a');
}

std::string encode(const std::string& plain_text) {
    std::string encoded;
    encoded.reserve(estimate_encoded_size(plain_text));

    for (char c : plain_text) {
        if (!std::isalnum(c)) {
            continue;
        }

        if (should_insert_space(encoded)) {
            encoded += ' ';
        }
        encoded += atbash_transform(c);
    }

    return encoded;
}

std::string decode(const std::string& encoded_text) {
    std::string decoded;
    decoded.reserve(estimate_decoded_size(encoded_text));

    for (char c : encoded_text) {
        if (std::isalnum(c)) {
            decoded += atbash_transform(c);
        }
    }

    return decoded;
}

}  // namespace atbash_cipher
