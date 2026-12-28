#include "view.hpp"

int main() {
    Item start("Start", "#25334A", "oval"), end("End", "#25334A", "oval");
    Item init("i = 0", "#176E74", "box"), step("i++", "#176E74", "box");
    Item test("i < n?", "#A3560B", "diamond"), even("i % 2 == 0?", "#A3560B", "diamond");
    Item visit("visit(i)", "#176E74", "box");

    start.link(init);
    init.link(test);
    test.link(even, "yes");
    test.link(end, "no");
    even.link(visit, "yes");
    even.link(step, "no");
    visit.link(step);
    step.link(test, "", "constraint=false tailport=e headport=e");
    render(start, "ranksep=0.32 ordering=in");
}
