#include "view.hpp"

int main() {
    Item a("8", "#25334A");
    Item b("4", "#C33848");
    Item c("12", "#25334A");
    Item d("2", "#25334A");
    Item e("6", "#25334A");
    Item f("10", "#C33848");
    Item g("14", "#C33848");

    a.link(b);
    a.link(c);
    b.link(d);
    b.link(e);
    c.link(f);
    c.link(g);
    render(a, "", "fixedsize=true width=0.65 height=0.65");
}
