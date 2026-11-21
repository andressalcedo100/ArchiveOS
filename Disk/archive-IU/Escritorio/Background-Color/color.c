/*#66FFA3*/
#include <stdio.h>

/* =========================
   TEMA DEL SISTEMA
========================= */

typedef struct {
    usingned int background;
    usingned int accent;
} Theme ;

void load_default_theme (){
    current_theme_background = #66FFA3; /*fondo verde*/
    curent_theme_accent = 0x0A0A0A;
};