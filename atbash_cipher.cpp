#include "atbash_cipher.h"

namespace atbash_cipher {

inline bool should_insert_space(const std::string& encoded) {
    static constexpr size_t group_size = 5;
    return (encoded.length() % (group_size + 1) == group_size);
}

inline char atbash_transform(char c) {
    if (std::isalpha(c)) {
        return 'z' - (std::tolower(c) - 'a');
    }
    return c;
}

std::string encode(const std::string& plain_text) {
    std::string encoded;

    for (char c : plain_text) {
        if (std::isalnum(c)) {
            if (should_insert_space(encoded)) {
                encoded += ' ';
            }
            encoded += atbash_transform(c);
        }
    }

    return encoded;
}

std::string decode(const std::string& encoded_text) {
    std::string decoded;

    for (char c : encoded_text) {
        if (std::isalnum(c)) {
            decoded += atbash_transform(c);
        }
    }

    return decoded;
}

}  // namespace atbash_cipher
