#include "atbash_cipher.h"
#ifdef EXERCISM_TEST_SUITE
#include <catch2/catch.hpp>
#else
#include "test/catch.hpp"
#endif

TEST_CASE("encode_empty_string") {
    REQUIRE("" == atbash_cipher::encode(""));
}

TEST_CASE("encode_one_character") {
    REQUIRE("z" == atbash_cipher::encode("a"));
}

TEST_CASE("encode_multiple_characters") {
    REQUIRE("zycba" == atbash_cipher::encode("abxyz"));
}

TEST_CASE("encode_capital_characters") {
    REQUIRE("zycba" == atbash_cipher::encode("ABXYZ"));
}

TEST_CASE("encode_digits") {
    REQUIRE("z123a" == atbash_cipher::encode("A123z"));
}

TEST_CASE("encode_ignored_non_alphanumeric_characters") {
    REQUIRE("zycba" == atbash_cipher::encode("ab ,#& xyz"));
}

TEST_CASE("encode_more_than_5_characters_splitted_by_spaces") {
    REQUIRE("zyxcb a" == atbash_cipher::encode("abcxyz"));
}

TEST_CASE("estimate_encoded_size_of_empty_string") {
    REQUIRE(0 == atbash_cipher::estimate_encoded_size(""));
}

TEST_CASE("estimate_encoded_size_of_short_string") {
    REQUIRE(4 == atbash_cipher::estimate_encoded_size("abcd"));
}

TEST_CASE("estimate_encoded_size_of_long_string") {
    REQUIRE(7 == atbash_cipher::estimate_encoded_size("abcdef"));
    REQUIRE(31 == atbash_cipher::estimate_encoded_size("abcdefghijklmnopqrstuvwxyz"));
}


TEST_CASE("decode_empty_string") {
    REQUIRE("" == atbash_cipher::decode(""));
}

TEST_CASE("decode_one_character") {
    REQUIRE("a" == atbash_cipher::decode("z"));
}

TEST_CASE("decode_multiple_characters") {
    REQUIRE("abxyz" == atbash_cipher::decode("zycba"));
}

TEST_CASE("decode_more_than_5_characters") {
    REQUIRE("ab56yz" == atbash_cipher::decode("zy56b a"));
}

TEST_CASE("estimate_decoded_size_of_empty_string") {
    REQUIRE(0 == atbash_cipher::estimate_decoded_size(""));
}

TEST_CASE("estimate_decoded_size_of_short_string") {
    REQUIRE(4 == atbash_cipher::estimate_decoded_size("abcd"));
}

TEST_CASE("estimate_decoded_size_of_long_string") {
    REQUIRE(6 == atbash_cipher::estimate_decoded_size("abcde f"));
    REQUIRE(26 == atbash_cipher::estimate_decoded_size("abcde fghij klmno pqrst uvwxy z"));
}

#if 1//defined(EXERCISM_RUN_ALL_TESTS)
TEST_CASE("encode_yes") { REQUIRE("bvh" == atbash_cipher::encode("yes")); }

TEST_CASE("encode_no") { REQUIRE("ml" == atbash_cipher::encode("no")); }

TEST_CASE("encode_OMG") { REQUIRE("lnt" == atbash_cipher::encode("OMG")); }

TEST_CASE("encode_spaces") { REQUIRE("lnt" == atbash_cipher::encode("O M G")); }

TEST_CASE("encode_mindblowingly") {
    REQUIRE("nrmwy oldrm tob" == atbash_cipher::encode("mindblowingly"));
}

TEST_CASE("encode_numbers") {
    REQUIRE("gvhgr mt123 gvhgr mt" ==
            atbash_cipher::encode("Testing,1 2 3, testing."));
}

TEST_CASE("encode_deep_thought") {
    REQUIRE("gifgs rhurx grlm" == atbash_cipher::encode("Truth is fiction."));
}

TEST_CASE("encode_all_the_letters") {
    REQUIRE(
        "gsvjf rxpyi ldmul cqfnk hlevi gsvoz abwlt" ==
        atbash_cipher::encode("The quick brown fox jumps over the lazy dog."));
}

TEST_CASE("decode_exercism") {
    REQUIRE("exercism" == atbash_cipher::decode("vcvix rhn"));
}

TEST_CASE("decode_a_sentence") {
    REQUIRE("anobstacleisoftenasteppingstone" ==
            atbash_cipher::decode("zmlyh gzxov rhlug vmzhg vkkrm thglm v"));
}

TEST_CASE("decode_numbers") {
    REQUIRE("testing123testing" ==
            atbash_cipher::decode("gvhgr mt123 gvhgr mt"));
}

TEST_CASE("decode_all_the_letters") {
    REQUIRE("thequickbrownfoxjumpsoverthelazydog" ==
            atbash_cipher::decode("gsvjf rxpyi ldmul cqfnk hlevi gsvoz abwlt"));
}
#endif
