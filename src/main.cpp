/*
 * =====================================================================================
 *  
 *  This main.cpp is provided strictly for your own debugging and testing purposes.
 *  It WILL NOT BE GRADED. 
 *  
 *  We will use our own hidden test cases and driver code to evaluate your assignment.
 *  You can modify this file however you like to test your code locally, but remember 
 *  to EXCLUDE it when uploading your final submission to ODTUClass.
 * =====================================================================================
 */

#include <iostream>
#include <string>
#include "TextToGraph.h"

using namespace std;

int main() {
    // Feel free to change this text to test different edge cases.
    string text = "data structures. structures are fun. fun is good. trees leaves.";
    
    cout << "[DEBUG] Initializing TextToGraph..." << endl;
    TextToGraph ttg(text);
    
    cout << "[DEBUG] Constructing graph..." << endl;
    ttg.constructGraph();
    
    cout << "\n--- Graph Structure ---" << endl;
    ttg.printGraph();
    cout << "-----------------------" << endl;
    
    cout << "\nIs 'data' reachable from 'good'? " 
         << (ttg.isReachable("data", "good") ? "Yes" : "No") << endl;
         
    cout << "Is 'trees' reachable from 'data'? " 
         << (ttg.isReachable("data", "trees") ? "Yes" : "No") << endl;
         
    cout << "Reachable 'data' to 'fun' with max version 0? " 
         << (ttg.isReachableWithMaxVersion("data", "fun", 0) ? "Yes" : "No") << endl;
         
    cout << "Reachable 'data' to 'fun' with max version 1? " 
         << (ttg.isReachableWithMaxVersion("data", "fun", 1) ? "Yes" : "No") << endl;
         
    cout << "\nCustom BFS starting from 'data':" << endl;
    ttg.customBFS("data");
    cout << endl;
    
    cout << "\nArticulation Points:" << endl;
    ttg.printArticulationPoints();
    
    cout << "\nConnected Components:" << endl;
    ttg.printConnectedComponents();

    cout << "\n[DEBUG] Testing finished." << endl;
    return 0;
}