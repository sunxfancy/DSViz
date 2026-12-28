#include "view.hpp"

int main() {
    Item a("×", "#25334A");
    Item b("+", "#25334A");
    Item c("-", "#25334A");
    Item d("x");
    Item e("2", "#A3560B");
    Item f("y");
    Item g("1", "#A3560B");

    a.link(b);
    a.link(c);
    b.link(d);
    b.link(e);
    c.link(f);
    c.link(g);
    render(a, "", "fixedsize=true width=0.65 height=0.65");
}
