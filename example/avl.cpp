#include "view.hpp"
#include <algorithm>

struct Key : Item {
    int height;

    Key(int value, Key* left = nullptr, Key* right = nullptr)
        : Item(std::to_string(value), "#BCE6E1") {
        const int l = left ? left->height : 0;
        const int r = right ? right->height : 0;
        height = 1 + std::max(l, r);
        annotation = (l > r ? "+" : "") + std::to_string(l - r);
        if (left) link(*left);
        if (right) link(*right);
    }
};

int main() {
    Key a(5), b(15), c(25), d(35), e(50);
    Key ten(10, &a, &b), twenty(20, &ten, &c), forty(40, &d, &e);
    Key root(30, &twenty, &forty);
    render(root, "nodesep=0.6", "fontcolor=\"#25334A\" fixedsize=true width=0.65 height=0.65");
}
