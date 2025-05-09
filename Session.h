#ifndef SESSION_H
#define SESSION_H

#include "Wordlist.h"
#include <set>
#include <string_view>
#include <vector>

class Session {
public:
  Session()
      : m_word{WordList::getRandomWord()}, m_markedLetters(m_word.length()) {}
  std::string_view word() const { return m_word; }
  const std::set<char> &previousGuesses() const { return m_previousGuesses; }
  const std::vector<bool> &markedLetters() const { return m_markedLetters; }
  int remainingWrongGuesses() const { return m_remainingWrongGuesses; }

  // Returns true if the guess is correct, and false if it is invalid
  bool guessLetter(char letter);

private:
  std::string_view m_word{};
  std::set<char> m_previousGuesses{};
  std::vector<bool> m_markedLetters{};
  int m_remainingWrongGuesses{6};
};

#endif // !SESSION_H
