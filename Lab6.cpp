/******************************
 * Автор:   Полудинцев Никита *
 * Задание: Функции           *
 * Вариант: 23                *
 *****************************/

#include <iostream>
#include <cmath>

using namespace std;

// Counts elements strictly between the bounds without modifying the input array.
int countInInterval(const double values[], int count, double lowerBound, double upperBound) {
  int result = 0;

  for (int elementIndex = 0; elementIndex < count; ++elementIndex) {
    if (values[elementIndex] > lowerBound && values[elementIndex] < upperBound) {
      ++result;
    }
  }

  return result;
}

bool inputArray(double values[], int count, char arrayName) {
  const double maxElement = 1000.0;

  cout << "Enter " << count << " values for " << arrayName << ": ";
  for (int elementIndex = 0; elementIndex < count; ++elementIndex) {
    cin >> values[elementIndex];
    if (!cin || !isfinite(values[elementIndex]) || abs(values[elementIndex]) > maxElement) {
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
  cin >> lowerBound >> upperBound;
  if (!cin || !isfinite(lowerBound) || !isfinite(upperBound) || lowerBound >= upperBound) {
    cout << "INVALID\n";
    return 1;
  }

  cout << "Array sizes (A, L, T): ";
  cin >> sizeA >> sizeL >> sizeT;
  if (!cin || sizeA < 1 || sizeA > maxSize || sizeL < 1 || sizeL > maxSize
    || sizeT < 1 || sizeT > maxSize) {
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

