#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct monster_t {
  string name;
  int health;
};

ostream &operator<<(ostream &os, const monster_t &m) {
  os << m.name << ": " << m.health << " HP";
  return os;
}

int main() {
  monster_t m{"Pikachu", 100};
  cout << m << endl;

  vector<monster_t> army;

  for (int i = 0; i < 10; i++) {
    army.push_back({"Pikachu-" + to_string(i), 100});
  }

  for (auto &monster : army)
    cout << monster << endl;

  return 0;
}
