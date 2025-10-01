#ifndef SIM_H
#define SIM_H

int simInit();
void simExit();
void simPutPixel(int x, int y, int alive);
void simFlush();
int simShouldQuit();
void simDelay(int ms);

void app();

#endif
