//
// Created by faris on 9/9/2025.
//
#include <iostream>
#include "Jazzers.h"
#include "AVLTree.h"
#include "SplayTree.h"
#include "BinarySearchTree.h"
#include <vector>
#include <algorithm>
#include <random>
using namespace std;

int main() {
    vector<Jazzers> jazzers;
    std::string filename = "../1000_big_band__jazz_standards.csv";

    BinarySearchTree<int> bst1;
    SplayTree<int> st1;
    AVLTree<int> avl1;
    int depthBST1, depthST1, depthAVL1, depth;

    ofstream foutb1;
    ofstream fouta1;
    ofstream fouts1;
    ofstream foutb2;
    ofstream fouta2;
    ofstream fouts2;

    foutb1.open("../fileStorage/outputb1.csv");
    fouta1.open("../fileStorage/outputa1.csv");
    fouts1.open("../fileStorage/outputs1.csv");

    for (int i = 1; i <= 100; i++) {
        bst1.add(i);
        st1.add(i);
        avl1.add(i);
    }
    //second function to find order and add to a data file

    for (int i = 1; i <= 100; i++) {
        //running this function should return the depth to a file. (insert here)
        depthBST1 = 0;
        depthST1 = 0;
        depthAVL1 = 0;
        bst1.find(i, depthBST1); foutb1 << depthBST1 << endl;
        avl1.find(i, depthST1); fouta1 << depthST1 << endl;
        st1.find(i,depthAVL1); fouts1 << depthAVL1 << endl;
    }
    foutb1.close();
    fouta1.close();
    fouts2.close();
    //check for understanding
    bst1.find(0, depth); cout << depth << endl; depth = 0;
    bst1.find(101, depth); cout << depth << endl; depth = 0;
    bst1.find(102, depth); cout <<  depth << endl;

    //vector and vector randomizer
    vector<int> randomizer;
    for (int i = 1; i <= 100; i++) {
        randomizer.push_back(i);
    }
    auto rng = std::default_random_engine {};
    std::ranges::shuffle(randomizer, rng);
    BinarySearchTree<int> bst2;
    SplayTree<int> st2;
    AVLTree<int> avl2;
    int depthBST2, depthST2, depthAVL2;
    for (int i = 1; i <= 100; i++) {
        bst2.add(randomizer[i]);
        st2.add(randomizer[i]);
        avl2.add(randomizer[i]);
    }
    foutb2.open("../fileStorage/outputb2.csv");
    fouta2.open("../fileStorage/outputa2.csv");
    fouts2.open("../fileStorage/outputs2.csv");
    for (int i = 1; i <= 100; i++) {
        depthBST2 = 0;
        depthST2 = 0;
        depthAVL2 = 0;

        bst2.find(i, depthBST2); foutb2 << depthBST2 << endl;
        avl2.find(i, depthST2); fouta2 << depthST2 << endl;
        st2.find(i,depthAVL2); fouts2 << depthAVL2 << endl;
    }
    foutb2.close();
    fouta2.close();
    fouts2.close();
    if (getDataFromFile(jazzers, filename)) {
        cout << "File read. Size of vector: " << jazzers.size() << endl;
        // my own trees
        // the naming convention goes is because j means jazz.
        BinarySearchTree<int> bstJ;
        AVLTree<int> avlj;
        SplayTree<int> stj1;
        SplayTree<int> stj2;
        ofstream foutbj;
        ofstream foutaj;
        ofstream foutsj1;
        ofstream foutsj2;

        foutbj.open("../fileStorage/outputbj.csv");
        foutaj.open("../fileStorage/outputaj.csv");
        foutsj1.open("../fileStorage/outputsj1.csv");
        foutsj2.open("../fileStorage/outputsj2.csv");

        for(int i = 0; i < jazzers.size(); i++) {
            bstJ.add(jazzers[i].getNumber());
            avlj.add(jazzers[i].getNumber());
            stj1.add(jazzers[i].getNumber());
        }
        for(int i = 0; i < jazzers.size(); i++) {
            depth = 0;
            bstJ.find(jazzers[i].getNumber(), depth); foutbj << depth << endl; depth = 0;
            avlj.find(jazzers[i].getNumber(), depth); foutaj << depth << endl; depth = 0;
            stj1.find(jazzers[i].getNumber(),depth); foutsj1 << depth << endl;
        }
        for (int i = 0; i < jazzers.size(); i++) {
            stj2.add(jazzers[i].getNumber());
        }
        for (int i = 0; i < jazzers.size(); i++) {
            depth = 0;
            stj2.find(jazzers[i].getNumber(),depth); foutsj2 << depth << endl;
            stj2.find(jazzers[i].getNumber(),depth); foutsj2 << depth << endl;
            stj2.find(jazzers[i].getNumber(),depth); foutsj2 << depth << endl;
            stj2.find(jazzers[i].getNumber(),depth); foutsj2 << depth << endl;
            stj2.find(jazzers[i].getNumber(),depth); foutsj2 << depth << endl;
        }
        foutbj.close();
        foutaj.close();
        foutsj1.close();
        foutsj2.close();

        return 0;
    }
}