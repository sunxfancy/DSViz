# DSViz gallery

Each snapshot pairs a small C++11 graph with its rendered SVG. The examples share [view.hpp](example/view.hpp), which maps objects and links to DSViz nodes and edges. They illustrate structure without implementing insertion or balancing.

Run **`make gallery`** with a C++11 compiler and Graphviz to regenerate all eight images. To try one from the repository root, change a label or link and run

```sh
c++ -std=c++11 -I. example/search.cpp -o /tmp/dsv-search
/tmp/dsv-search > search.dot
dot -Tsvg search.dot -o search.svg
```

## [Binary Search Tree](example/search.cpp)

To find 6, go left from 8, then right from 3.

![Binary Search Tree](doc/gallery/search.svg)

## [Red-Black Tree](example/red_black.cpp)

Red nodes have black children. Every path to a missing leaf has the same black height.

![Red-Black Tree](doc/gallery/red_black.svg)

## [AVL Tree](example/avl.cpp)

Each circle contains a key. The number above it is the balance factor (left height minus right height).

![AVL Tree](doc/gallery/avl.svg)

## [B+ Tree](example/bplus.cpp)

To scan 31 through 58, follow the left pointer at 40 and the right pointer at 20. Start at 31, then follow the dashed leaf links through 40, 48 and 58.

![B+ Tree](doc/gallery/bplus.svg)

## [Trie](example/trie.cpp)

Amber nodes mark car, cart, cat, cow, dog, door and dot. The r in car ends a word and also leads to cart.

![Trie](doc/gallery/trie.svg)

## [Linked List](example/list.cpp)

Each cell holds a value on the left and a next pointer on the right. Follow the dots from head to null.

![Linked List](doc/gallery/list.svg)

## [Abstract Syntax Tree](example/ast.cpp)

In (x + 2) * (y - 1), navy marks operators, teal marks variables and amber marks constants.

![Abstract Syntax Tree](doc/gallery/ast.svg)

## [Control Flow Graph](example/cfg.cpp)

The loop visits only even indices. Both branches reach i++ before returning to the loop test.

![Control Flow Graph](doc/gallery/cfg.svg)
