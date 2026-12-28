#include "view.hpp"

int main() {
    Item a("8");
    Item b("3");
    Item c("10");
    Item d("1");
    Item e("6");
    Item leftOfTen("9");
    Item f("14");

    a.link(b, "L");
    a.link(c, "R");
    b.link(d, "L");
    b.link(e, "R");
    c.link(leftOfTen, "L");
    c.link(f, "R");
    render(a, "", "fixedsize=true width=0.65 height=0.65");
}
