#include "view.hpp"

// A page holds either two data keys or one separator and two child pointers.
struct Page : Item {
    Page(int first, int second) : Item(std::to_string(first)), last(std::to_string(second)) {}
    Page(int separator, Page& left, Page& right) : Item(std::to_string(separator)) {
        link(left);
        link(right);
    }

    void dsviz_show(DSViz::IViz& viz) override {
        const auto name = viz.genNodeName();
        viz.setName(this, name);
        const bool leaf = !last.empty();
        std::string row;
        if (leaf) {
            row = key(text, "#176E74") + key(last, "#176E74");
        } else {
            row = pointer("left") + key(text, "#25334A") + pointer("right");
        }
        viz.addNode(name, "[shape=plain label=<<TABLE BORDER=\"0\" CELLBORDER=\"1\" "
                          "COLOR=\"#F5F8FA\" CELLSPACING=\"0\"><TR>" + row + "</TR></TABLE>>]");
        for (const auto& edge : links) {
            viz.load_ds(edge.target);
            if (leaf) {
                viz.addEdge(name + ":e", viz.getName(edge.target) + ":w",
                            "[constraint=false style=dashed color=\"#176E74\" penwidth=1.6]");
            } else {
                const auto port = &edge == &links.front() ? ":left:s" : ":right:s";
                viz.addEdge(name + port, viz.getName(edge.target) + ":n");
            }
        }
    }

    std::string last;

    static std::string key(std::string value, std::string color) {
        return "<TD WIDTH=\"42\" HEIGHT=\"36\" BGCOLOR=\"" + color + "\"><B>" + value + "</B></TD>";
    }

    static std::string pointer(std::string port) {
        return "<TD PORT=\"" + port + "\" WIDTH=\"24\" BGCOLOR=\"#526681\">&#9679;</TD>";
    }
};

int main() {
    Page a(5, 12), b(20, 31), c(40, 48), d(58, 75);
    a.link(b);
    b.link(c);
    c.link(d);

    Page left(20, a, b), right(58, c, d);
    Page root(40, left, right);
    render(root, "ranksep=0.65 nodesep=0.55 splines=line");
}
