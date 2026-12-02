#include "treemap.h"
#include <iostream>
#include <map>
#include <string>

using namespace std;

struct account_t {
  double balance;
  string note;

  account_t() {
    balance = 0;
    note = "";
  }

  account_t(double b) {
    balance = b;
    note = "";
  }
};

ostream &operator<<(ostream &os, const account_t &account) {
  os << account.balance << "€";

  if (!account.note.empty())
    os << " (" << account.note << ")";

  return os;
}

struct lanister_t {
  string name;

  lanister_t() { name = ""; }

  lanister_t(const string &n) { name = n; }

  lanister_t(const char *n) { name = n; }

  bool operator<(const lanister_t &lanister) const {
    return name < lanister.name;
  }

  bool operator==(const lanister_t &lanister) const {
    return name == lanister.name;
  }
};

ostream &operator<<(ostream &os, const lanister_t &lanister) {
  os << lanister.name << " Lanister";
  return os;
}

int main() {
  treemap_t<string, double>::pair_t pair{"Tyrion", 2.0};
  cout << pair.key << ": " << pair.value << "€" << endl;

  std::map<lanister_t, account_t> map;

  map["Tyrion"] = 2;
  map["Jaime"] = 15;
  map["Cersei"] = 63;
  map["Tywin"] = 75;
  map["Kevan"] = 48;
  map["Lancel"] = 70;
  map["Alton"] = 54;
  map["Martyn"] = 32;
  map["Willem"] = 6;

  cout << map.at("Kevan") << endl;

  for (auto &[key, value] : map)
    cout << key << " => " << value << endl;

  account_t a = 42;
  a.note = "best client ever";
  cout << a << endl;

  return 0;
}
