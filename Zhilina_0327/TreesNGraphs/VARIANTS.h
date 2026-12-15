#pragma once

#ifndef MIREA_KB3_ALGIS_TREESNGRAPHS_VARIANT_02
#define MIREA_KB3_ALGIS_TREESNGRAPHS_VARIANT_02

#include "TreesNGraphs.h"
namespace MIREA_KB3_ALGIS {

    //Вариант 001
    //Дерево	            Граф	            Итератор	Обход графа
    //Курсор на родителя	Матрица смежности	Прямой	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant001Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant001Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant001Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree>{};
    ////////////////////////////////////////////////////////////////////

    //Вариант 002
    //Дерево	            Граф	            Итератор	Обход графа
    //Курсор на родителя	Матрица смежности	Прямой	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant002Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant002Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant002Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 003
    //Дерево	            Граф	            Итератор	Обход графа
    //Курсор на родителя	Матрица смежности	Обратный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant003Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant003Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant003Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 004
    //Дерево	            Граф	            Итератор	Обход графа
    //Курсор на родителя	Матрица смежности	Обратный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant004Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant004Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant004Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 005
    //Дерево	            Граф	            Итератор	    Обход графа
    //Курсор на родителя	Матрица смежности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant005Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant005Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant005Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 006
    //Дерево	            Граф	            Итератор	    Обход графа
    //Курсор на родителя	Матрица смежности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant006Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant006Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant006Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 007
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Матрица инцидентности	Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
    std::forward_iterator Iterator, std::size_t N>
    class Variant007Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant007Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant007Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 008
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Матрица инцидентности	Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant008Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant008Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant008Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////
   
    //Вариант 009
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Матрица инцидентности	Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant009Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant009Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant009Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 010
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Матрица инцидентности	Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant010Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant010Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant010Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 011
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Матрица инцидентности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant011Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant011Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant011Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 012
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Матрица инцидентности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant012Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant012Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant012Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 013
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Список дуг	            Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant013Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant013Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant013Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 014
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Список дуг	            Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant014Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant014Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant014Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 015
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Список дуг	            Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant015Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant015Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant015Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 016
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Список дуг	            Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant016Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant016Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant016Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 017
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Список дуг	            Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant017Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant017Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant017Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 018
    //Дерево	            Граф	                Итератор	    Обход графа
    //Курсор на родителя	Список дуг	            Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant018Tree : public CursorToParentTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant018Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant018Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    /**********************************************************************/

    //Вариант 019
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (односвязный список)   Матрица смежности	Прямой	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant019Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant019Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant019Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 020
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Прямой	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant020Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant020Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant020Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 021
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Обратный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant021Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant021Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant021Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 022
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Обратный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant022Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant022Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant022Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 023
    //Дерево	                            Граф	            Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant023Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant023Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant023Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 024
    //Дерево	                            Граф	            Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant024Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant024Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant024Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 025
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant025Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant025Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant025Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 026
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant026Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant026Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant026Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 027
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant027Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant027Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant027Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 028
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant028Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant028Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant028Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 029
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant029Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant029Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant029Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 030
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant030Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant030Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant030Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 031
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant031Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant031Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant031Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 032
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant032Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant032Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant032Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 033
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant033Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant033Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant033Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 034
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant034Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant034Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant034Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 035
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant035Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant035Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant035Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 036
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant036Tree : public ChildrenListPtrTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant036Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant036Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    /********************************************/

    //Вариант 037
    //Дерево	                           Граф	                Итератор	Обход графа
    //Список сыновей (массив)              Матрица смежности	Прямой	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant037Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant037Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant037Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 038
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (массив)               Матрица смежности	Прямой	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant038Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant038Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant038Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 039
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (массив)               Матрица смежности	Обратный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant039Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant039Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant039Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 040
    //Дерево	                            Граф	            Итератор	Обход графа
    //Список сыновей (массив)               Матрица смежности	Обратный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant040Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant040Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant040Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 041
    //Дерево	                            Граф	            Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant041Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant041Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant041Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 042
    //Дерево	                            Граф	            Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица смежности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant042Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant042Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant042Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 043
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant043Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant043Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant043Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 044
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant044Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant044Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant044Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 045
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant045Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant045Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant045Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 046
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant046Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant046Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant046Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 047
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant047Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant047Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant047Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 048
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Матрица инцидентности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant048Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant030Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant048Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 049
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant049Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant049Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant049Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 050
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant050Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant050Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant050Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 051
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant051Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant051Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant051Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 052
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant052Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant052Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant052Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 053
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant053Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant053Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant053Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 054
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Список сыновей (односвязный список)	Список дуг	            Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant054Tree : public ChildrenListCursorTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant054Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant054Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

        /********************************************/

    //Вариант 055
    //Дерево	                           Граф	                Итератор	Обход графа
    //Левый сын, правый брат (указатели)   Матрица смежности	Прямой	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant055Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant055Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant055Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 056
    //Дерево	                            Граф	            Итератор	Обход графа
    //Левый сын, правый брат (указатели)    Матрица смежности	Прямой	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant056Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant056Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant056Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 057
    //Дерево	                            Граф	            Итератор	Обход графа
    //Левый сын, правый брат (указатели)    Матрица смежности	Обратный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant057Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant057Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant057Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 058
    //Дерево	                            Граф	            Итератор	Обход графа
    //Левый сын, правый брат (указатели)    Матрица смежности	Обратный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant058Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant058Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant058Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 059
    //Дерево	                            Граф	            Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица смежности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant059Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant059Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant059Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 060
    //Дерево	                            Граф	            Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица смежности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant060Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant060Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant060Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 061
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица инцидентности	Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant061Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant061Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant061Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 062
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица инцидентности	Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant062Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant062Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant062Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 063
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица инцидентности	Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant063Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant063Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant063Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 064
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица инцидентности	Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant064Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant064Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant064Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 065
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица инцидентности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant065Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant065Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant065Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 066
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Матрица инцидентности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant066Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant066Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant066Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 067
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Список дуг	            Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant067Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant067Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant067Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 068
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Список дуг	            Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant068Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant068Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant068Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 069
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Список дуг	            Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant069Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant069Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant069Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 070
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Список дуг	            Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant070Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant070Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant070Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 071
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Список дуг	            Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant071Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant071Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant071Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 072
    //Дерево	                            Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (указатели)    Список дуг	            Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant072Tree : public LeftSonRightSiblingPtrTree<Key, Value, Iterator> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant072Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant072Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

            /********************************************/

    //Вариант 073
    //Дерево	                                 Граф	            Итератор	Обход графа
    //Левый сын, правый брат (массив, индексы)   Матрица смежности	Прямой	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant073Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant073Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant073Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 074
    //Дерево	                                Граф	            Итератор	Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица смежности	Прямой	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant074Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant074Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant074Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 075
    //Дерево	                                Граф	            Итератор	Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица смежности	Обратный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant075Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant075Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant075Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 076
    //Дерево	                                Граф	            Итератор	Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица смежности	Обратный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant076Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant076Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant076Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 077
    //Дерево	                                Граф	            Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица смежности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant077Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant077Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant077Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 078
    //Дерево	                                Граф	            Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица смежности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant078Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant078Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant078Graph : public AdjMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 079
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица инцидентности	Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant079Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant079Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant079Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 080
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица инцидентности	Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant080Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant080Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant080Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 081
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица инцидентности	Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant081Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant081Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant081Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 082
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица инцидентности	Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant082Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant082Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant082Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 083
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица инцидентности	Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant083Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant083Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant083Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 084
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Матрица инцидентности	Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant084Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N, 
        std::forward_iterator Iterator,
        std::derived_from<Variant084Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant084Graph : public IncMatrixGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 085
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Список дуг	            Прямой	        В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant085Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N > {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant085Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant085Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 086
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Список дуг	            Прямой	        В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant086Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant086Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant086Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 087
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Список дуг	            Обратный	    В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant087Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant087Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant087Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 088
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Список дуг	            Обратный	    В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant088Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant088Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant088Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 089
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Список дуг	            Симметричный	В ширину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant089Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant089Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant089Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};
    ////////////////////////////////////////////////////////////////////

    //Вариант 090
    //Дерево	                                Граф	                Итератор	    Обход графа
    //Левый сын, правый брат (массив, индексы)  Список дуг	            Симметричный	В глубину

    template<std::default_initializable Key, std::default_initializable Value,
        std::forward_iterator Iterator, std::size_t N>
    class Variant090Tree : public LeftSonRightSiblingArrayTree<Key, Value, Iterator, N> {};

    template<std::default_initializable Key, std::default_initializable Value, std::size_t N,
        std::forward_iterator Iterator,
        std::derived_from<Variant090Tree<Key, Value, Iterator, N>> Tree>
        requires ValidSize<N>
    class Variant090Graph : public LinkListGraph<Key, Value, Iterator, N, Tree> {};  
    
}

#endif
