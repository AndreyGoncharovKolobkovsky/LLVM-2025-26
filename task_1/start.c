#include "sim.h"

int main() {
    if (simInit() < 0) return -1;
    app();
    simExit();
    return 0;
}
