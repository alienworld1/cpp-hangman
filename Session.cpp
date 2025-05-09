#include "Session.h"

bool Session::guessLetter(char letter) {
  bool isCorrectGuess{false};

  for (std::size_t index{0}; index < m_word.length(); ++index) {
    if (m_word[index] == letter) {
      m_markedLetters[index] = true;
      isCorrectGuess = true;
    }
  }

  if (!isCorrectGuess) {
    m_previousGuesses.insert(letter);
    --m_remainingWrongGuesses;
  }

  return isCorrectGuess;
}