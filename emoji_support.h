#ifndef EMOJI_SUPPORT_H
#define EMOJI_SUPPORT_H

#include <stdio.h>
#include <windows.h>

// Function to enable emoji support
void enable_emoji_support() {
    SetConsoleOutputCP(CP_UTF8);
}

#endif