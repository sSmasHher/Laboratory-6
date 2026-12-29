/******************************
 * Автор:   Полудинцев Никита *
 * Задание: Функции           *
 * Вариант: 23                *
 *****************************/

#include <iostream>
#include <cmath>
#include <cctype>

using namespace std;

int countInInterval(const double values[], int count, double lowerBound, double upperBound) {
  int result = 0;

  for (int elementIndex = 0; elementIndex < count; ++elementIndex) {
    if (values[elementIndex] > lowerBound && values[elementIndex] < upperBound) {
      ++result;
    }
  }

  return result;
}

bool inputSize(int& size, int maxSize) {
  cin >> size;
  return cin && (cin.eof() || isspace(cin.peek())) && size >= 1 && size <= maxSize;
}

bool inputArray(double values[], int count, char arrayName) {
  const double maxElement = 1000.0;

  cout << "Enter " << count << " values for " << arrayName << ": ";
  for (int elementIndex = 0; elementIndex < count; ++elementIndex) {
    cin >> values[elementIndex];
    if (!cin || (!cin.eof() && !isspace(cin.peek()))
      || !isfinite(values[elementIndex]) || abs(values[elementIndex]) > maxElement) {
      return false;
    }
  }

  return true;
}

int main() {
  const int maxSize = 100;
  double lowerBound, upperBound;
  double arrayA[maxSize], arrayL[maxSize], arrayT[maxSize];
  int sizeA, sizeL, sizeT;
  int countA, countL, countT;

  cout << "Interval bounds: ";
  cin >> lowerBound;
  if (!cin || (!cin.eof() && !isspace(cin.peek()))) {
    cout << "INVALID\n";
    return 1;
  }
  cin >> upperBound;
  if (!cin || (!cin.eof() && !isspace(cin.peek()))
    || !isfinite(lowerBound) || !isfinite(upperBound) || lowerBound >= upperBound) {
    cout << "INVALID\n";
    return 1;
  }

  cout << "Array sizes (A, L, T): ";
  if (!inputSize(sizeA, maxSize) || !inputSize(sizeL, maxSize)
    || !inputSize(sizeT, maxSize)) {
    cout << "INVALID\n";
    return 1;
  }

  if (!inputArray(arrayA, sizeA, 'A') || !inputArray(arrayL, sizeL, 'L')
    || !inputArray(arrayT, sizeT, 'T')) {
    cout << "INVALID\n";
    return 1;
  }

  countA = countInInterval(arrayA, sizeA, lowerBound, upperBound);
  countL = countInInterval(arrayL, sizeL, lowerBound, upperBound);
  countT = countInInterval(arrayT, sizeT, lowerBound, upperBound);

  cout << "\nA: " << countA
    << "\nL: " << countL
    << "\nT: " << countT << endl;

  return 0;
}

