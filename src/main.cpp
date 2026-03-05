#include "../include/Calculator.h"
#include <iostream>
#include <iomanip>
#include <limits>

void displayMenu() {
  std::cout << "\n=== 简单计算器 ===\n";
  std::cout << "1. 加法 (+)\n";
  std::cout << "2. 减法 (-)\n";
  std::cout << "3. 乘法 (*)\n";
  std::cout << "4. 除法 (/)\n";
  std::cout << "5. 幂运算 (^)\n";
  std::cout << "6. 平方根 (√)\n";
  std::cout << "7. 百分比 (%)\n";
  std::cout << "8. 显示上次结果\n";
  std::cout << "9. 清除结果\n";
  std::cout << "0. 退出\n";
  std::cout << "请选择操作 (0-9): ";
}

double getNumberInput(const std::string& prompt) {
  double value;
  while (true) {
    std::cout << prompt;
    if (std::cin >> value) {
      return value;
    } else {
      std::cout << "输入无效，请输入一个数字: ";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
  }
}

int main() {
  Calculator calc;
  int choice;
  bool running = true;
  
  std::cout << std::fixed << std::setprecision(6);
  
  while (running) {
    displayMenu();
    std::cin >> choice;
    
    try {
      switch (choice) {
        case 0:
          running = false;
          std::cout << "感谢使用计算器！\n";
          break;
          
        case 1: {
          double a = getNumberInput("请输入第一个数: ");
          double b = getNumberInput("请输入第二个数: ");
          double result = calc.add(a, b);
          std::cout << a << " + " << b << " = " << result << "\n";
          break;
        }
          
        case 2: {
          double a = getNumberInput("请输入第一个数: ");
          double b = getNumberInput("请输入第二个数: ");
          double result = calc.subtract(a, b);
          std::cout << a << " - " << b << " = " << result << "\n";
          break;
        }
          
        case 3: {
          double a = getNumberInput("请输入第一个数: ");
          double b = getNumberInput("请输入第二个数: ");
          double result = calc.multiply(a, b);
          std::cout << a << " * " << b << " = " << result << "\n";
          break;
        }
          
        case 4: {
          double a = getNumberInput("请输入第一个数: ");
          double b = getNumberInput("请输入第二个数: ");
          double result = calc.divide(a, b);
          std::cout << a << " / " << b << " = " << result << "\n";
          break;
        }
          
        case 5: {
          double base = getNumberInput("请输入底数: ");
          double exponent = getNumberInput("请输入指数: ");
          double result = calc.power(base, exponent);
          std::cout << base << " ^ " << exponent << " = " << result << "\n";
          break;
        }
          
        case 6: {
          double value = getNumberInput("请输入要开平方根的数: ");
          double result = calc.squareRoot(value);
          std::cout << "√" << value << " = " << result << "\n";
          break;
        }
          
        case 7: {
          double value = getNumberInput("请输入数值: ");
          double percent = getNumberInput("请输入百分比: ");
          double result = calc.percentage(value, percent);
          std::cout << value << " 的 " << percent << "% = " << result << "\n";
          break;
        }
          
        case 8:
          std::cout << "上次计算结果: " << calc.getLastResult() << "\n";
          break;
          
        case 9:
          calc.clear();
          std::cout << "结果已清除\n";
          break;
          
        default:
          std::cout << "无效选择，请重试\n";
          break;
      }
    } catch (const std::exception& e) {
      std::cout << "错误: " << e.what() << "\n";
    }
    
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
  }
  
  return 0;
}