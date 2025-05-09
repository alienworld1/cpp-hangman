#include "Wordlist.h"
#include "Random.h"
#include <string_view>

std::string_view WordList::getRandomWord() {
  auto numberOfWords = std::size(WordList::words);
  auto randomIndex = Random::get<std::size_t>(0, numberOfWords - 1);

  return WordList::words[randomIndex];
}
