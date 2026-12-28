#include <iostream>

/*
====================================================================
    -> Tudo que está presente em um unamed namespace pertence
    ao namespace anterior
    -> Tudo que está dentro dele tem internal linkage
====================================================================
*/

namespace {
    int add(int x, int y) {
        return x + y;
    }

    int subtract(int x, int y) {
        return x - y;
    }
}

/*
    Equivalente à:

    static int add(int x, int y) {
        return x + y;
    }

    static int subtract(int x, int y) {
        return x - y;
    }
*/

int main() {

    // Podem ser acessados pelo namespace global
    std::cout << add(3, 4);
    std::cout << subtract(6, 4);

    return 0;
}
