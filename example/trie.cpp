#include "view.hpp"

int main() {
    const char* end = "#A3560B";
    Item root("root", "#25334A"), c("c"), d("d"), ca("a"), co("o"), dogPrefix("o");
    Item car("r", end), cart("t", end), cat("t", end), cow("w", end);
    Item dog("g", end), dot("t", end), doorPrefix("o"), door("r", end);

    root.link(c);
    root.link(d);
    c.link(ca);
    c.link(co);
    ca.link(car);
    ca.link(cat);
    car.link(cart);
    co.link(cow);
    d.link(dogPrefix);
    dogPrefix.link(dog);
    dogPrefix.link(doorPrefix);
    dogPrefix.link(dot);
    doorPrefix.link(door);
    render(root, "", "fixedsize=true width=0.6 height=0.6");
}
