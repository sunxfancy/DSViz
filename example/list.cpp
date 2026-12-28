#include "view.hpp"

struct Cell : Item {
    Cell(int value, Item& next)
        : Item("{" + std::to_string(value) + "|<next> •}", "#176E74", "record") {
        link(next, "", "tailport=\"next:e\"");
    }
};

int main() {
    Item head("head", "#25334A", "oval"), nil("null", "#25334A", "oval");
    Cell last(9, nil), middle(42, last), first(17, middle);
    head.link(first);
    render(head, "rankdir=LR", "color=\"#F5F8FA\" margin=\"0.16,0.12\"");
}
