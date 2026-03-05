#ifndef CALCULATOR_H
#define CALCULATOR_H

class Calculator {
public:
  double add(double a, double b);
  double subtract(double a, double b);
  double multiply(double a, double b);
  double divide(double a, double b);
  double power(double base, double exponent);
  double squareRoot(double value);
  double percentage(double value, double percent);
  void clear();
  double getLastResult() const;
  
private:
  double lastResult = 0.0;
};

#endif // CALCULATOR_H