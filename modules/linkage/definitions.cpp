
// Essa função tem internal linkage (só acessível aqui)
static int add(int x, int y) {
    return x + y;
}

// Naturalmente tem internal linkage
constexpr double gravity{9.8};

// Variável global interna
static int g_x{10};

// Variável com external linkage 
extern const double pi{3.1415};

// Naturalmente com external linkage
int g_y{5} ;
