#include "Header_Zhilina_0327.h"
#include <clocale>
#include <iostream>
#include <string>
#include <Windows.h>

using namespace MIREA_KB3_ALGIS;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    using K = Key_Zhilina0327;
    using V = Value_Zhilina0327;

    Graph_Zhilina0327<K, V> graph;

    // Первая компонента: 1..8.
    for (int i = 1; i <= 8; ++i)
        graph.addVertex({ i }, { std::string(1, static_cast<char>('A' + i - 1)) });

    graph.addEdge({ 1 }, { 2 }, "first", 5);
    graph.addEdge({ 2 }, { 3 }, "second", 7);
    graph.addEdge({ 3 }, { 1 }, "cycle", 3);       // обратная дуга
    graph.addEdge({ 1 }, { 4 }, "branch", 4);
    graph.addEdge({ 4 }, { 5 }, "branch-child", 2);
    graph.addEdge({ 5 }, { 2 }, "cross-to-visited", 8);
    graph.addEdge({ 1 }, { 6 }, "second-branch", 6);
    graph.addEdge({ 6 }, { 7 }, "deep", 1);
    graph.addEdge({ 7 }, { 8 }, "deep-child", 9);
    graph.addEdge({ 3 }, { 6 }, "cross-inside-tree", 4);

    // Вторая компонента: 9..15.
    for (int i = 9; i <= 15; ++i)
        graph.addVertex({ i }, { std::string(1, static_cast<char>('A' + i - 1)) });
    graph.addEdge({ 9 }, { 10 }, "component-2", 1);
    graph.addEdge({ 10 }, { 11 }, "component-2", 1);
    graph.addEdge({ 11 }, { 12 }, "component-2", 1);
    graph.addEdge({ 12 }, { 13 }, "component-2", 1);
    graph.addEdge({ 13 }, { 14 }, "component-2", 1);
    graph.addEdge({ 14 }, { 15 }, "component-2", 1);
    graph.addEdge({ 15 }, { 9 }, "component-cycle", 2);

    // Третья компонента: 16..18. Дуга 16->1 станет внешней поперечной:
    // вершина 1 уже будет обработана в предыдущем дереве леса.
    for (int i = 16; i <= 18; ++i)
        graph.addVertex({ i }, { std::string(1, static_cast<char>('A' + i - 1)) });
    graph.addEdge({ 16 }, { 17 }, "component-3", 1);
    graph.addEdge({ 17 }, { 18 }, "component-3", 1);
    graph.addEdge({ 18 }, { 16 }, "component-3-cycle", 1);
    graph.addEdge({ 16 }, { 1 }, "external-cross", 10);

    std::cout << "Проверка операций графа:\n";
    std::cout << "hasVertex(1): " << std::boolalpha << graph.hasVertex({ 1 }) << '\n';
    std::cout << "hasEdge(1, 2): " << graph.hasEdge({ 1 }, { 2 }) << '\n';
    std::cout << "Find(1): " << graph.Find({ 1 }) << '\n';
    std::cout << "getEdgeLabel(1, 2): " << graph.getEdgeLabel({ 1 }, { 2 }) << '\n';
    std::cout << "getEdgeCost(1, 2): " << graph.getEdgeCost({ 1 }, { 2 }) << "\n\n";

    graph.CalcForest({ 1 });

    std::cout << "Остовный лес (DFS):\n";
    for (std::size_t i = 0; i < graph.getForestSize(); ++i) {
        std::cout << "Дерево " << i + 1 << ":\n";
        graph.getTree(static_cast<int>(i))->PrintTree();
        std::cout << '\n';
    }

    // По варианту 027 итератор дерева должен выполнять обратный обход.
    std::cout << "Обратный обход всех деревьев леса итератором:\n";
    for (std::size_t i = 0; i < graph.getForestSize(); ++i) {
        auto* tree = static_cast<Tree_Zhilina0327<K, V>*>(graph.getTree(static_cast<int>(i)));
        std::cout << "Дерево " << i + 1 << ": ";
        if (tree) {
            bool first = true;
            for (const auto& key : *tree) {
                if (!first) std::cout << ", ";
                std::cout << key;
                first = false;
            }
        }
        std::cout << '\n';
    }

    // Маркировка выполняется после демонстрации обхода леса.
    graph.MarkAllLinks();
    std::cout << "\nГраф после маркировки дуг:\n";
    graph.PrintGraph();
    std::cout << '\n';
    graph.PrintBackEdgeCycles();
    std::cout << '\n';
    graph.CrossEdgesDepth();

    std::cout << "\nПрикладная задача дерева (вариант 027).\n";
    std::cout << "Введите ключ узла, чтобы вывести узлы, расположенные слева от него: ";
    int requestedKey{};
    if (std::cin >> requestedKey) {
        std::cout << '\n';
        bool foundInForest = false;
        for (std::size_t i = 0; i < graph.getForestSize(); ++i) {
            auto* tree = static_cast<Tree_Zhilina0327<K, V>*>(graph.getTree(static_cast<int>(i)));
            if (tree && tree->getNode({ requestedKey })) {
                tree->PrintLeftOf({ requestedKey });
                foundInForest = true;
                break;
            }
        }
        if (!foundInForest)
            std::cout << "Узел с ключом " << requestedKey << " не найден в лесу.\n";
    }
    else {
        std::cout << "Некорректный ввод ключа.\n";
    }

    return 0;
}
#include "Header_Zhilina0327.h"
#include <clocale>
#include <iostream>
#include <string>
#include <Windows.h>

using namespace MIREA_KB3_ALGIS;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    using K = Key_Zhilina0327;
    using V = Value_Zhilina0327;

    Graph_Zhilina0327<K, V> graph;

    // Первая компонента 1-8
    for (int i = 1; i <= 8; ++i)
        graph.addVertex({ i }, { std::string(1, static_cast<char>('A' + i - 1)) });

    graph.addEdge({ 1 }, { 2 }, "first", 5);
    graph.addEdge({ 2 }, { 3 }, "second", 7);
    graph.addEdge({ 3 }, { 1 }, "cycle", 3);       // обратная дуга
    graph.addEdge({ 1 }, { 4 }, "branch", 4);
    graph.addEdge({ 4 }, { 5 }, "branch-child", 2);
    graph.addEdge({ 5 }, { 2 }, "cross-to-visited", 8);
    graph.addEdge({ 1 }, { 6 }, "second-branch", 6);
    graph.addEdge({ 6 }, { 7 }, "deep", 1);
    graph.addEdge({ 7 }, { 8 }, "deep-child", 9);
    graph.addEdge({ 3 }, { 6 }, "cross-inside-tree", 4);

    // Вторая компонента 9-15
    for (int i = 9; i <= 15; ++i)
        graph.addVertex({ i }, { std::string(1, static_cast<char>('A' + i - 1)) });
    graph.addEdge({ 9 }, { 10 }, "component-2", 1);
    graph.addEdge({ 10 }, { 11 }, "component-2", 1);
    graph.addEdge({ 11 }, { 12 }, "component-2", 1);
    graph.addEdge({ 12 }, { 13 }, "component-2", 1);
    graph.addEdge({ 13 }, { 14 }, "component-2", 1);
    graph.addEdge({ 14 }, { 15 }, "component-2", 1);
    graph.addEdge({ 15 }, { 9 }, "component-cycle", 2);

    // Третья компонента 16-18, дуга 16-1 - внешняя поперечная
    for (int i = 16; i <= 18; ++i)
        graph.addVertex({ i }, { std::string(1, static_cast<char>('A' + i - 1)) });
    graph.addEdge({ 16 }, { 17 }, "component-3", 1);
    graph.addEdge({ 17 }, { 18 }, "component-3", 1);
    graph.addEdge({ 18 }, { 16 }, "component-3-cycle", 1);
    graph.addEdge({ 16 }, { 1 }, "external-cross", 10);

    std::cout << "Проверка операций графа:\n";
    std::cout << "hasVertex(1): " << std::boolalpha << graph.hasVertex({ 1 }) << '\n';
    std::cout << "hasEdge(1, 2): " << graph.hasEdge({ 1 }, { 2 }) << '\n';
    std::cout << "Find(1): " << graph.Find({ 1 }) << '\n';
    std::cout << "getEdgeLabel(1, 2): " << graph.getEdgeLabel({ 1 }, { 2 }) << '\n';
    std::cout << "getEdgeCost(1, 2): " << graph.getEdgeCost({ 1 }, { 2 }) << "\n\n";

    graph.CalcForest({ 1 });
    graph.MarkAllLinks();

    std::cout << "Остовный лес (DFS):\n";
    for (std::size_t i = 0; i < graph.getForestSize(); ++i) {
        std::cout << "Дерево " << i + 1 << ":\n";
        graph.getTree(static_cast<int>(i))->PrintTree();
        std::cout << '\n';
    }

    std::cout << "Граф после маркировки дуг:\n";
    graph.PrintGraph();
    std::cout << '\n';
    graph.CrossEdgesDepth();

    std::cout << "\nОбратный обход первого дерева итератором:\n";
    auto* tree = static_cast<Tree_Zhilina0327<K, V>*>(graph.getTree(0));
    if (tree) {
        for (const auto& key : *tree) std::cout << key << '\n';
        tree->PrintLeftOf({ 4 });
    }

    return 0;
}
