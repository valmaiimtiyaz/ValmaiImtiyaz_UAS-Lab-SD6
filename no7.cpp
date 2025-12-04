#include <iostream>
#include <vector>


using namespace std;


class Graph {
private:
    int numVertices;
    vector<vector<int>> adjMatrix;


public:
    Graph(int V) {
        numVertices = V;
        adjMatrix.resize(numVertices, vector<int>(numVertices, 0));
    }

    void addEdge(int i, int j, int weight) {
        if (i >= 0 && i < numVertices && j >= 0 && j < numVertices) {
            adjMatrix[i][j] = weight;
        } else {
            cout << "Indeks simpul tidak valid." << endl;
        }
      }

    void printAdjMatrix() {
        cout << "Weighted Adjacency Matrix:" << endl;
        for (int i = 0; i < numVertices; i++) {
            for (int j = 0; j < numVertices; j++) {
                cout << adjMatrix[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main () {
  string n;
  Graph g(7);
  g.addEdge (0, 1, 70 ); // medan ke tebing tinggi : 70 km
  g.addEdge (0, 2, 60 ); // medan ke brastagi : 60 km
  g.addEdge (1, 3, 50 ); // tebing tinggi ke pematangsiantar : 50km
  g.addEdge (2, 4, 90 ); // brastagi ke sidikalang : 90 km
  g.addEdge (2, 3, 80 ); // brastagi ke pematangsiantar : 80 km
  g.addEdge (3, 5, 45 ); // pematangsiantar ke parapat : 45 km
  g.addEdge (3, 4, 65 ); // pematangsiantar ke sidikalang : 65 km
  g.addEdge (4, 5, 120 ); // sidikalang ke parapat : 120 km

  //medan : 0
  //tebing tinggi : 1
  //berastagi : 2
  //pematangsiantar : 3
  //sidikalang : 4
  //parapat : 5

  g.printAdjMatrix();

  if (n == "Medan") 
    cout << "medan" << endl;
  else if (n == "Tebing Tinggi")
    cout << "Tebing Tinggi" << endl;
  else if (n == "Brastagi")
    cout << "Brastagi" << endl;
  else if (n == "PematangSiantar")
    cout << "PematangSiantar" << endl;
  else if (n == "Sidikalang")
    cout << "Sidikalang" << endl;
  else if (n == "Parapat")
    cout << "Parapat" << endl;
  else 
    cout << "Kota tidak tersedia";

  cout << "Kota yang tersedia : Medan, Tebing Tinggi, Brastagi, PematangSiantar, Sidikalang, Parapat" << endl;
  cout << "Masukkan Vertex Asal: "; cin >> n;
  cout << "Masukkan Vertex Tujuan: "; cin >> n;
  cout << "Total Jarak: ";

  return 0;
}
