#pragma once

#include "TreesNGraphs/VARIANTS.h"
#include <algorithm>
#include <compare>
#include <concepts>
#include <cstddef>
#include <memory>
#include <queue>
#include <iostream>
#include <iterator>
#include <limits>
#include <set>
#include <string>
#include <tuple>
#include <vector>

namespace MIREA_KB3_ALGIS {

    struct Key_Zhilina0327 {
        int id{};
        auto operator<=>(const Key_Zhilina0327&) const = default;
        friend std::ostream& operator<<(std::ostream& os, const Key_Zhilina0327& key) {
            return os << key.id << "Zhilina";
        }
    };

    struct Value_Zhilina0327 {
        std::string data{};
        friend std::ostream& operator<<(std::ostream& os, const Value_Zhilina0327& value) {
            return os << value.data << "0327";
        }
    };

    // Обратный обход дерева
    template<std::default_initializable Key, std::default_initializable Value>
    class Iterator_Zhilina0327 {
    public:
        using iterator_category = std::forward_iterator_tag;
        using iterator_concept = std::forward_iterator_tag;
        using value_type = Key;
        using difference_type = std::ptrdiff_t;
        using pointer = const value_type*;
        using reference = const value_type&;

        std::vector<ITreeNode<Key, Value>*>* nodes = nullptr;
        std::size_t pos = 0;

        Iterator_Zhilina0327() = default;
        Iterator_Zhilina0327(std::vector<ITreeNode<Key, Value>*>* sequence, std::size_t position)
            : nodes(sequence), pos(position) {
        }

        reference operator*() const { return (*nodes)[pos]->key; }
        pointer operator->() const { return std::addressof((*nodes)[pos]->key); }
        Iterator_Zhilina0327& operator++() { ++pos; return *this; }
        Iterator_Zhilina0327 operator++(int) { auto previous = *this; ++(*this); return previous; }

        bool operator==(const Iterator_Zhilina0327& other) const {
            return nodes == other.nodes && pos == other.pos;
        }
        bool operator!=(const Iterator_Zhilina0327& other) const { return !(*this == other); }
    };

    template<std::default_initializable Key, std::default_initializable Value>
    class Tree_Zhilina0327
        : public Variant027Tree<Key, Value, Iterator_Zhilina0327<Key, Value>, 50> {
        using Node = NodeChildrenListPtr<Key, Value, 50>;

        std::vector<ITreeNode<Key, Value>*> _reverseBuffer;
        bool _reverseBufferValid = false;

        Node* asNode(ITreeNode<Key, Value>* node) const { return static_cast<Node*>(node); }

        ITreeNode<Key, Value>* findInSubtree(ITreeNode<Key, Value>* node, const Key& key) const {
            if (!node) return nullptr;
            if (node->key == key) return node;
            Node* typed = asNode(node);
            for (std::size_t i = 0; i < 50; ++i) {
                if (typed->_children[i]) {
                    if (auto* found = findInSubtree(typed->_children[i], key)) return found;
                }
            }
            return nullptr;
        }

        ITreeNode<Key, Value>* findParent(ITreeNode<Key, Value>* node, const Key& key) const {
            if (!node) return nullptr;
            Node* typed = asNode(node);
            for (std::size_t i = 0; i < 50; ++i) {
                auto* child = typed->_children[i];
                if (!child) break; // дочерние узлы добавляются без пропусков
                if (child->key == key) return node;
                if (auto* found = findParent(child, key)) return found;
            }
            return nullptr;
        }

        void collectReverse(ITreeNode<Key, Value>* node, std::vector<ITreeNode<Key, Value>*>& result) {
            if (!node) return;
            Node* typed = asNode(node);
            for (int i = 49; i >= 0; --i) {
                if (typed->_children[i]) collectReverse(typed->_children[i], result);
            }
            result.push_back(node);
        }


    public:
        Tree_Zhilina0327() = default;
        Tree_Zhilina0327(const Tree_Zhilina0327&) = delete;
        Tree_Zhilina0327& operator=(const Tree_Zhilina0327&) = delete;

        bool Insert(Key key, Value value, Key parent = Key{}, int tin = -1) override {
            if (getNode(key) != nullptr) return false;
            auto* newNode = new Node();
            newNode->key = key;
            newNode->value = value;
            newNode->tin = tin;

            if (this->_root == nullptr) {
                this->_root = newNode;
                _reverseBuffer.clear();
                _reverseBufferValid = false;
                return true;
            }

            auto* parentNode = getNode(parent);
            if (!parentNode) { delete newNode; return false; }
            Node* typedParent = asNode(parentNode);
            for (std::size_t i = 0; i < 50; ++i) {
                if (!typedParent->_children[i]) {
                    typedParent->_children[i] = newNode;
                    _reverseBuffer.clear();
                    _reverseBufferValid = false;
                    return true;
                }
            }
            delete newNode;
            return false;
        }

        ITreeNode<Key, Value>* getNode(Key key) override { return findInSubtree(this->_root, key); }
        Value Find(Key key) override {
            auto* node = getNode(key);
            return node ? node->value : Value{};
        }
        Key GetParent(Key key) override {
            auto* parent = findParent(this->_root, key);
            return parent ? parent->key : Key{};
        }
        ITreeNode<Key, Value>* getParentNode(Key key) override { return findParent(this->_root, key); }

        bool IsChild(Key key, Key parent) override {
            auto* parentNode = getNode(parent);
            if (!parentNode) return false;
            Node* typed = asNode(parentNode);
            for (std::size_t i = 0; i < 50; ++i) {
                if (!typed->_children[i]) break;
                if (typed->_children[i]->key == key) return true;
            }
            return false;
        }

        bool IsAncestor(Key key, Key ancestor) override {
            auto* current = getNode(key);
            if (!current) return false;
            while (auto* parent = findParent(this->_root, current->key)) {
                if (parent->key == ancestor) return true;
                current = parent;
            }
            return false;
        }

        bool IsEmpty() override { return this->_root == nullptr; }
        void Clear() override {
            delete this->_root;
            this->_root = nullptr;
            _reverseBuffer.clear();
            _reverseBufferValid = false;
        }
        void PrintTree() override {
            if (!this->_root) {
                std::cout << "Дерево пусто\n";
                return;
            }
            std::queue<std::pair<ITreeNode<Key, Value>*, int>> pending;
            pending.push({ this->_root, 0 });
            int currentLevel = -1;
            while (!pending.empty()) {
                auto [node, level] = pending.front();
                pending.pop();
                if (level != currentLevel) {
                    currentLevel = level;
                    std::cout << "Уровень " << currentLevel << ":\n";
                }
                std::cout << "  " << node->key << " -> " << node->value;
                if (node->tin != -1 || node->tout != -1)
                    std::cout << " [tin=" << node->tin << ", tout=" << node->tout << "]";
                std::cout << '\n';
                Node* typed = asNode(node);
                for (std::size_t i = 0; i < 50; ++i) {
                    if (!typed->_children[i]) break;
                    pending.push({ typed->_children[i], level + 1 });
                }
            }
        }

        void prepareIteratorBuffer() {
            if (_reverseBufferValid) return;
            _reverseBuffer.clear();
            collectReverse(this->_root, _reverseBuffer);
            _reverseBufferValid = true;
        }
        Iterator_Zhilina0327<Key, Value> begin() noexcept override {
            prepareIteratorBuffer();
            return { &_reverseBuffer, 0 };
        }
        Iterator_Zhilina0327<Key, Value> end() noexcept override {
            prepareIteratorBuffer();
            return { &_reverseBuffer, _reverseBuffer.size() };
        }

        ITreeNode<Key, Value>* leftmost_child(Key key) override {
            auto* node = getNode(key);
            if (!node) return nullptr;
            Node* typed = asNode(node);
            return typed->_children[0];
        }
        ITreeNode<Key, Value>* right_sibling(Key key) override {
            auto* parent = findParent(this->_root, key);
            if (!parent) return nullptr;
            Node* typed = asNode(parent);
            bool found = false;
            for (std::size_t i = 0; i < 50; ++i) {
                auto* child = typed->_children[i];
                if (!child) break;
                if (found) return child;
                if (child->key == key) found = true;
            }
            return nullptr;
        }

        bool PrintLeftOf(Key key) {
            if (!this->_root) {
                std::cout << "Дерево пусто.\n";
                return false;
            }


            // "слева" - узлы того же уровня перед искомым узлом слева направо
            std::queue<std::vector<ITreeNode<Key, Value>*>> levels;
            levels.push({ this->_root });
            while (!levels.empty()) {
                auto level = std::move(levels.front());
                levels.pop();
                std::vector<ITreeNode<Key, Value>*> nextLevel;
                std::size_t targetPosition = level.size();

                for (std::size_t i = 0; i < level.size(); ++i) {
                    if (level[i]->key == key) {
                        targetPosition = i;
                        break;
                    }
                }

                if (targetPosition != level.size()) {
                    std::cout << "Узлы слева от " << key << " на том же уровне:\n";
                    if (targetPosition == 0) {
                        std::cout << "Слева от узла узлов нет.\n";
                    }
                    else {
                        for (std::size_t i = 0; i < targetPosition; ++i)
                            std::cout << "  " << level[i]->key << " -> " << level[i]->value << '\n';
                    }
                    return true;
                }

                for (auto* node : level) {
                    Node* typed = asNode(node);
                    for (std::size_t i = 0; i < 50; ++i) {
                        if (!typed->_children[i]) break;
                        nextLevel.push_back(typed->_children[i]);
                    }
                }
                if (!nextLevel.empty()) levels.push(std::move(nextLevel));
            }

            std::cout << "Узел " << key << " не найден в дереве.\n";
            return false;
        }
    };

    template<std::default_initializable Key, std::default_initializable Value>
    class Graph_Zhilina0327
        : public Variant027Graph<Key, Value, 50, Iterator_Zhilina0327<Key, Value>, Tree_Zhilina0327<Key, Value>> {
        using Base = Variant027Graph<Key, Value, 50, Iterator_Zhilina0327<Key, Value>, Tree_Zhilina0327<Key, Value>>;
        static constexpr std::size_t Capacity = 50;
        static constexpr std::size_t RowSize = Capacity * Capacity;

        int vertexIndex(const Key& key) const {
            for (std::size_t i = 0; i < this->_nodes.size(); ++i)
                if (this->_nodes[i].key == key) return static_cast<int>(i);
            return -1;
        }
        int edgeColumn(const Key& from, const Key& to) const {
            for (std::size_t i = 0; i < this->_index.size(); ++i)
                if (std::get<0>(this->_index[i]) == from && std::get<1>(this->_index[i]) == to)
                    return static_cast<int>(i);
            return -1;
        }
        IncMatrixGraphLink<Key>& edgeData(std::size_t row, std::size_t col) {
            return this->_incMatrix[row * RowSize + col];
        }
        const IncMatrixGraphLink<Key>& edgeData(std::size_t row, std::size_t col) const {
            return this->_incMatrix[row * RowSize + col];
        }
        ITree<Key, Value, Iterator_Zhilina0327<Key, Value>>* treeContaining(const Key& key) const {
            for (auto* tree : this->_forest) if (tree && tree->getNode(key)) return tree;
            return nullptr;
        }
        int depthInTree(ITree<Key, Value, Iterator_Zhilina0327<Key, Value>>& tree, const Key& key) const {
            if (!tree.getNode(key)) return -1;
            int depth = 0;
            auto* current = tree.getNode(key);
            while (auto* parent = tree.getParentNode(current->key)) {
                ++depth;
                current = parent;
            }
            return depth;
        }

    public:
        Graph_Zhilina0327() = default;
        Graph_Zhilina0327(const Graph_Zhilina0327&) = delete;
        Graph_Zhilina0327& operator=(const Graph_Zhilina0327&) = delete;

        std::size_t getForestSize() const { return this->_forest.size(); }

        void PrintBackEdgeCycles() const {
            std::cout << "Циклы, образованные обратными дугами:\n";
            std::size_t printed = 0;

            for (std::size_t col = 0; col < this->_index.size(); ++col) {
                const Key from = std::get<0>(this->_index[col]);
                const Key to = std::get<1>(this->_index[col]);
                const int row = vertexIndex(from);
                if (row < 0 || edgeData(static_cast<std::size_t>(row), col).link == 0 ||
                    edgeData(static_cast<std::size_t>(row), col).type != LinkType::BACK)
                    continue;

                std::cout << "  Обратная дуга " << from << " -> " << to << ": ";
                if (from == to) {
                    std::cout << from << " -> " << from << "\n";
                    ++printed;
                    continue;
                }

                auto* tree = treeContaining(from);
                if (!tree || !tree->getNode(to)) {
                    std::cout << "не удалось восстановить путь в дереве обхода\n";
                    continue;
                }

                std::vector<Key> path;
                Key current = from;
                path.push_back(current);
                while (!(current == to)) {
                    auto* parent = tree->getParentNode(current);
                    if (!parent) break;
                    current = parent->key;
                    path.push_back(current);
                }

                if (!(path.back() == to)) {
                    std::cout << "не удалось восстановить путь в дереве обхода\n";
                    continue;
                }

                std::reverse(path.begin(), path.end()); // to ... from
                for (const Key& key : path) std::cout << key << " -> ";
                std::cout << to << '\n';
                ++printed;
            }

            if (printed == 0) std::cout << "Обратных дуг нет.\n";
        }

        bool addVertex(Key key, Value value) override {
            if (this->_nodes.size() >= Capacity || hasVertex(key)) return false;
            this->ClearForest(); // структура графа изменилась — старый лес больше не актуален
            this->ResetEdgesType();
            GraphNode<Key, Value> node;
            node.key = key;
            node.value = value;
            const std::size_t newIndex = this->_nodes.size();
            this->_nodes.push_back(node);

            for (std::size_t i = 0; i <= newIndex; ++i) {
                const Key existingKey = this->_nodes[i].key;
                const int columnForward = static_cast<int>(this->_index.size());
                this->_index.emplace_back(existingKey, key, columnForward);
                if (i != newIndex) {
                    const int columnBackward = static_cast<int>(this->_index.size());
                    this->_index.emplace_back(key, existingKey, columnBackward);
                }
            }
            return true;
        }

        bool addEdge(Key outKey, Key inKey, std::string label = "", int cost = 0) override {
            const int from = vertexIndex(outKey);
            const int to = vertexIndex(inKey);
            if (from < 0 || to < 0) return false;
            const int col = edgeColumn(outKey, inKey);
            if (col < 0 || edgeData(static_cast<std::size_t>(from), static_cast<std::size_t>(col)).link != 0)
                return false;

            this->ClearForest(); // структура графа изменилась => старый лес не актуален
            this->ResetEdgesType();
            if (from == to) edgeData(static_cast<std::size_t>(from), static_cast<std::size_t>(col)).link = 2;
            else {
                edgeData(static_cast<std::size_t>(from), static_cast<std::size_t>(col)).link = 1;
                edgeData(static_cast<std::size_t>(to), static_cast<std::size_t>(col)).link = -1;
            }
            auto& metadata = edgeData(static_cast<std::size_t>(from), static_cast<std::size_t>(col));
            metadata.label = std::move(label);
            metadata.cost = cost;
            metadata.type = LinkType::NONE;
            return true;
        }

        bool hasVertex(Key key) const override { return vertexIndex(key) >= 0; }
        Value Find(Key key) override {
            const int index = vertexIndex(key);
            return index >= 0 ? this->_nodes[static_cast<std::size_t>(index)].value : Value{};
        }
        bool hasEdge(Key outKey, Key inKey) const override {
            const int row = vertexIndex(outKey);
            const int col = edgeColumn(outKey, inKey);
            return row >= 0 && col >= 0 && edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).link != 0;
        }

        LinkType getEdgeType(Key outKey, Key inKey) override {
            const int col = edgeColumn(outKey, inKey);
            const int row = vertexIndex(outKey);
            return col >= 0 && row >= 0 && edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).link != 0
                ? edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).type : LinkType::NONE;
        }
        int getEdgeCost(Key outKey, Key inKey) override {
            const int col = edgeColumn(outKey, inKey);
            const int row = vertexIndex(outKey);
            return col >= 0 && row >= 0 && edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).link != 0
                ? edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).cost : -1;
        }
        std::string getEdgeLabel(Key outKey, Key inKey) override {
            const int col = edgeColumn(outKey, inKey);
            const int row = vertexIndex(outKey);
            return col >= 0 && row >= 0 && edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).link != 0
                ? edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).label : std::string{};
        }
        bool markEdge(Key outKey, Key inKey, LinkType type) override {
            const int col = edgeColumn(outKey, inKey);
            const int row = vertexIndex(outKey);
            if (col < 0 || row < 0 || edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).link == 0) return false;
            edgeData(static_cast<std::size_t>(row), static_cast<std::size_t>(col)).type = type;
            return true;
        }

        std::set<Key> getNeighbors(Key key) override {
            std::set<Key> neighbors;
            const int row = vertexIndex(key);
            if (row < 0) return neighbors;
            for (std::size_t col = 0; col < this->_index.size(); ++col) {
                const int link = edgeData(static_cast<std::size_t>(row), col).link;
                if (link == 1 || link == 2) neighbors.insert(std::get<1>(this->_index[col]));
            }
            return neighbors;
        }

        bool IsEmpty() const override { return this->_nodes.empty(); }
        void Clear() override {
            this->ClearForest();
            this->_nodes.clear();
            this->_index.clear();
            for (std::size_t i = 0; i < Capacity * Capacity * Capacity; ++i)
                this->_incMatrix[i] = IncMatrixGraphLink<Key>{};
        }

        void DFS(Key key, Key parent, ITree<Key, Value, Iterator_Zhilina0327<Key, Value>>& tree, int& timer) override {
            const int index = vertexIndex(key);
            if (index < 0 || this->_nodes[static_cast<std::size_t>(index)].color != NodeColor::WHITE) return;
            auto& vertex = this->_nodes[static_cast<std::size_t>(index)];
            vertex.color = NodeColor::GREY;
            tree.Insert(key, vertex.value, parent, timer++);

            for (const Key& neighbor : getNeighbors(key)) {
                const int neighborIndex = vertexIndex(neighbor);
                if (neighborIndex >= 0 && this->_nodes[static_cast<std::size_t>(neighborIndex)].color == NodeColor::WHITE)
                    DFS(neighbor, key, tree, timer);
            }

            vertex.color = NodeColor::BLACK;
            if (auto* treeNode = tree.getNode(key)) treeNode->tout = timer++;
        }

        void CalcForest(Key key = Key{}) override {
            this->ClearForest();
            this->ResetColors();
            this->ResetEdgesType();
            int timer = 0;

            std::vector<Key> order;
            order.reserve(this->_nodes.size());
            if (hasVertex(key)) order.push_back(key);
            std::vector<Key> remaining;
            for (const auto& node : this->_nodes) if (!(hasVertex(key) && node.key == key)) remaining.push_back(node.key);
            std::sort(remaining.begin(), remaining.end());
            order.insert(order.end(), remaining.begin(), remaining.end());

            for (const Key& currentKey : order) {
                const int index = vertexIndex(currentKey);
                if (index >= 0 && this->_nodes[static_cast<std::size_t>(index)].color == NodeColor::WHITE) {
                    auto* tree = new Tree_Zhilina0327<Key, Value>();
                    DFS(currentKey, Key{}, *tree, timer);
                    this->_forest.push_back(tree);
                }
            }
        }

        void MarkLinks(ITree<Key, Value, Iterator_Zhilina0327<Key, Value>>& tree) override {
            // Состав узлов дерева через вариантный обратный итератор
            std::set<Key> treeKeys;
            for (const Key& key : tree) treeKeys.insert(key);

            for (std::size_t col = 0; col < this->_index.size(); ++col) {
                const Key from = std::get<0>(this->_index[col]);
                const Key to = std::get<1>(this->_index[col]);
                const int sourceIndex = vertexIndex(from);
                if (sourceIndex < 0 || edgeData(static_cast<std::size_t>(sourceIndex), col).link == 0)
                    continue;
                if (!treeKeys.contains(from)) continue;

                LinkType type;
                if (!treeKeys.contains(to)) {
                    type = LinkType::EXTERNAL_CROSS;
                }
                else if (from == to) {
                    type = LinkType::BACK;
                }
                else if (tree.IsChild(to, from)) {
                    type = LinkType::TREE;
                }
                else if (tree.IsAncestor(to, from)) {
                    type = LinkType::FORWARD;
                }
                else if (tree.IsAncestor(from, to)) {
                    type = LinkType::BACK;
                }
                else {
                    type = LinkType::INTERNAL_CROSS;
                }
                markEdge(from, to, type);
            }
        }

        void MarkAllLinks() override {
            this->ResetEdgesType();
            for (auto* tree : this->_forest) {
                if (tree) MarkLinks(*tree);
            }
        }

        void PrintGraph() override {
            auto typeName = [](LinkType type) {
                switch (type) {
                case LinkType::TREE: return "TREE";
                case LinkType::FORWARD: return "FORWARD";
                case LinkType::BACK: return "BACK";
                case LinkType::INTERNAL_CROSS: return "INTERNAL_CROSS";
                case LinkType::EXTERNAL_CROSS: return "EXTERNAL_CROSS";
                default: return "NONE";
                }
                };
            std::cout << "Вершины графа:\n";
            for (const auto& node : this->_nodes) std::cout << "  " << node.key << " -> " << node.value << '\n';
            std::cout << "\nДуги графа:\n";
            for (std::size_t col = 0; col < this->_index.size(); ++col) {
                const Key from = std::get<0>(this->_index[col]);
                const Key to = std::get<1>(this->_index[col]);
                const int row = vertexIndex(from);
                const auto& edge = edgeData(static_cast<std::size_t>(row), col);
                if (edge.link == 0) continue;
                std::cout << "  " << from << " -> " << to
                    << " | type=" << typeName(edge.type)
                    << " | label=\"" << edge.label << "\""
                    << " | cost=" << edge.cost << '\n';
            }
        }

        void CrossEdgesDepth() {
            std::cout << "Поперечные дуги и глубины:\n";
            for (std::size_t col = 0; col < this->_index.size(); ++col) {
                const Key from = std::get<0>(this->_index[col]);
                const Key to = std::get<1>(this->_index[col]);
                if (!hasEdge(from, to)) continue;
                const LinkType type = getEdgeType(from, to);
                if (type != LinkType::INTERNAL_CROSS && type != LinkType::EXTERNAL_CROSS) continue;
                auto* fromTree = treeContaining(from);
                auto* toTree = treeContaining(to);
                std::cout << "  " << from << " -> " << to << " ("
                    << (type == LinkType::INTERNAL_CROSS ? "внутри дерева" : "между деревьями") << ")\n";
                std::cout << "    Глубина начальной вершины: "
                    << (fromTree ? depthInTree(*fromTree, from) : -1) << '\n';
                std::cout << "    Глубина конечной вершины: "
                    << (toTree ? depthInTree(*toTree, to) : -1) << '\n';
            }
        }

        void ResetEdgesType() override {
            for (std::size_t i = 0; i < Capacity * Capacity * Capacity; ++i)
                this->_incMatrix[i].type = LinkType::NONE;
        }
    };
}
