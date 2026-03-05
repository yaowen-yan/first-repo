#include "../include/Calculator.h"
#include <cmath>
#include <stdexcept>

double Calculator::add(double a, double b) {
  lastResult = a + b;
  return lastResult;
}

double Calculator::subtract(double a, double b) {
  lastResult = a - b;
  return lastResult;
}

double Calculator::multiply(double a, double b) {
  lastResult = a * b;
  return lastResult;
}

double Calculator::divide(double a, double b) {
  if (b == 0.0) {
    throw std::runtime_error("除数不能为零");
  }
  lastResult = a / b;
  return lastResult;
}

double Calculator::power(double base, double exponent) {
  lastResult = std::pow(base, exponent);
  return lastResult;
}

double Calculator::squareRoot(double value) {
  if (value < 0.0) {
    throw std::runtime_error("不能对负数开平方根");
  }
  lastResult = std::sqrt(value);
  return lastResult;
}

double Calculator::percentage(double value, double percent) {
  lastResult = value * (percent / 100.0);
  return lastResult;
}

void Calculator::clear() {
  lastResult = 0.0;
}

double Calculator::getLastResult() const {
  return lastResult;
}