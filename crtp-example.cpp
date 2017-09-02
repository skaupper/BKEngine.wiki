#include <iostream>

template <class... adders> class HObject : public virtual adders... {
public:
  virtual bool onAdd(int i) = 0;

  void add(int i) {
    if (!onAdd(i) && !_onAdd<adders...>(i)) {
      std::cout << "add " << i << std::endl;
    }
  }

private:
  template <class adder> bool _onAdd(int i) {
    return static_cast<adder *>(this)->onAdd(i);
  }

  template <class adder, class second, class... rest> bool _onAdd(int i) {
    if (_onAdd<adder>(i)) {
      return true;
    }
    return _onAdd<second, rest...>(i);
  }
};

class AObject {
public:
  int a() { return 4; }

  bool onAdd(int i) {
    std::cout << "AObject::onAdd(" << i << ")" << std::endl;
    return false;
  }
};

class AObject2 : public virtual AObject {
public:
  int b() { return a(); }

  bool onAdd(int i) {
    std::cout << "AObject2::onAdd(" << i << ")" << std::endl;
    return false;
  }
};

class AnotherLayer {
public:
  bool onAdd(int i) {
    std::cout << "AnotherLayer::onAdd(" << i << ")" << std::endl;
    return false;
  }
};

class Game : public HObject<AnotherLayer, AObject2, AObject> {
public:
  bool onAdd(int i) override {
    std::cout << "Game::onAdd(" << i << ")" << std::endl;
    return false;
  }
};

int main() {
  Game g;
  g.add(123);
  return 0;
}
