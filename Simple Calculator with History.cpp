#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

using namespace std;

int main() {
  vector<string> history;

  cout << fixed << setprecision(1);

  while (true) {
    string cm;
    cout << "> ";
    getline(cin, cm);

    if (cm == "exit") {
      break;
    }

    if (cm.substr(0, 7) == "history") {
      for (size_t i = 0; i < history.size(); ++i) {
        cout << i + 1 << ": " << history[i] << endl;
      }
    } else if (cm.substr(0,1) == "q") {
      return 0;
    } else if (cm.substr(0, 3) == "use") {
      try {
        int n = stoi(cm.substr(4)) - 1;
        if (n >= 0 && n < history.size()) {
          cout << history[n] << endl;
        } else {
          cerr << "Invalid command" << endl;
        }
      } catch (const invalid_argument &e) {
        cerr << "Invalid argument for use command." << endl;
      } catch (const out_of_range &e) {
        cerr << "Too big number for use command." << endl;
      }
    } else {
      double a, b;
      char op;

      istringstream iss(cm);
      if (!(iss >> a >> op >> b)) {
        cerr << "Invalid command format. Please use 'number operator number'."
             << endl;
        continue;
      }

      double x;
      bool valid_operation = true;
      switch (op) {
      case '+':
        x = a + b;
        break;
      case '-':
        x = a - b;
        break;
      case '*':
        x = a * b;
        break;
      case '/':
        if (b == 0) {
          cerr << "Error: Division by zero." << endl;
          valid_operation = false;
        } else {
          x = a / b;
        }
        break;
      default:
        cerr << "Invalid operator. Please use +, -, *, or /." << endl;
        valid_operation = false;
        break;
      }

      if (valid_operation) {
        cout << x << endl;

        stringstream ss;
        ss << fixed << setprecision(1) << x;
        string formatted_x = ss.str();

        history.push_back(cm + " = " + formatted_x);
      }
    }
  }

  return 0;
}
