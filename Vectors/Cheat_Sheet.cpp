// ======================================================================================
//                           CHEAT SHEET C++: VECTOR vs STRING
// ======================================================================================

#include <iostream>
using namespace std;

// ===== std::vector =====                 /* | */  // ===== std::string =====
#include <vector>                          /* | */  #include <string>

void cheat_sheet_ejemplo() {
    
    // DECLARACIÓN                         /* | */  // DECLARACIÓN
    vector<int> v;                         /* | */  string s;
    vector<int> v2(10);                    /* | */  string s2 = "Hola";
    vector<int> v3(10, -1);                /* | */  string s3(10, 'a');
    vector<int> v4 = {1, 2, 3};            /* | */  
                                           /* | */  // LECTURA DE TECLADO
    // OPERACIONES                         /* | */  cin >> s;
    v.push_back(5);                        /* | */  getline(cin, s);
    v.pop_back();                          /* | */  
    int nv = v.size();                     /* | */  // OPERACIONES
    bool ev = v.empty();                   /* | */  int ns = s.size();
    v.clear();                             /* | */  bool es = s.empty();
                                           /* | */  s += " texto";
    // ACCESO                              /* | */  bool cmp = (s2 == s3);
    int elem = v4[0];                      /* | */  
                                           /* | */  // ACCESO Y SUBSTRINGS
    // RECORRIDOS                          /* | */  char c = s[0];
    for (int i = 0; i < v4.size(); ++i);   /* | */  string sub = s.substr(0, 3);
    for (int x : v4);                      /* | */  size_t pos = s.find("sub");
    for (int& x : v4);                     /* | */  
                                           /* | */  // CONVERSIONES
    // PASO A FUNCIONES                    /* | */  int num = stoi("123");
    // (Ver funciones fuera)               /* | */  string txt = to_string(45);
}

// PASO A FUNCIONES (¡Siempre con &!)
void lee(const vector<int>& v, const string& s); // Lectura
void mod(vector<int>& v, string& s);             // Escritura