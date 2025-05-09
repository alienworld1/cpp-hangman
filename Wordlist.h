#ifndef WORDLIST_H
#define WORDLIST_H

#include <string_view>
#include <vector>

namespace WordList {
inline const std::vector<std::string_view> words{
    "mystery", "broccoli",  "account",  "almost", "spaghetti",
    "opinion", "beautiful", "distance", "luggage"};
std::string_view getRandomWord();
} // namespace WordList

#endif // !WORDLIST_H