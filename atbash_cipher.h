#pragma once

#include <string>

namespace atbash_cipher {

std::string encode(const std::string& plain_text);

std::string decode(const std::string& encoded_text);

// Helper functions
size_t estimate_encoded_size(const std::string& plain_text);
size_t estimate_decoded_size(const std::string& encoded_text);

}  // namespace atbash_cipher
