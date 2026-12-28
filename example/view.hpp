#pragma once
#include "dsv.hpp"
#include <iostream>
#include <vector>

struct Item : DSViz::IDataStructure {
    struct Link {
        Item* target;
        std::string label, attributes;
    };
    std::string text, fill, shape, annotation;
    std::vector<Link> links;

    Item(std::string text, std::string fill = "#176E74", std::string shape = "circle")
        : text(text), fill(fill), shape(shape) {}

    void link(Item& target, std::string label = "", std::string attributes = "") {
        links.push_back({&target, label, attributes});
    }

    void dsviz_show(DSViz::IViz& viz) override {
        DSViz::Node node(viz, "", shape, "filled");
        // Register before following links so cycles and shared nodes work.
        viz.setName(this, node.name);
        node.label = text;
        if (!annotation.empty()) node.addAttr("xlabel", annotation);
        node.addAttr("fillcolor", fill);
        for (const auto& link : links)
            node.addEdge(link.target, link.label, link.attributes);
    }
};

inline void render(Item& root, std::string layout = "", std::string nodeStyle = "") {
    DSViz::Config config;
    config.graph_style = "pad=0.25 nodesep=0.4 ordering=out bgcolor=\"#F5F8FA\" " + layout;
    config.node_style = "fontname=Helvetica fontsize=14 fontcolor=white color=transparent " + nodeStyle;
    config.edge_style = "fontname=Helvetica fontsize=12 fontcolor=\"#304563\" color=\"#687F98\" arrowsize=0.7";
    DSViz::Dot dot(config);
    dot.load_ds(&root);
    dot.write(std::cout);
}
