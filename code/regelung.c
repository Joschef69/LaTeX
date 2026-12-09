/* regelung.c - Beispielcode fuer die LaTeX-Praesentation
   Einfacher PI-Regler fuer eine Vorschubachse */

#include <stdint.h>

#define KP 2.4f
#define KI 0.15f
#define T_A 0.001f   /* Abtastzeit in s */

static float integral = 0.0f;

float pi_regler(float soll, float ist)
{
    float e = soll - ist;

    integral += e * T_A;

    /* Begrenzung des I-Anteils (Anti-Windup) */
    if (integral > 100.0f)  integral =  100.0f;
    if (integral < -100.0f) integral = -100.0f;

    return KP * e + KI * integral;
}

int main(void)
{
    float stellgroesse = pi_regler(25.0f, 24.1f);
    (void) stellgroesse;
    return 0;
}
