/* regelung.c - Einfacher PI-Regler fuer eine Vorschubachse */

#define KP  2.4f
#define KI  0.15f
#define T_A 0.001f          /* Abtastzeit in s */

static float integral = 0.0f;

float pi_regler(float soll, float ist)
{
    float e = soll - ist;
    integral += e * T_A;

    /* BEGRENZUNG_START */
    if (integral >  100.0f) integral =  100.0f;
    if (integral < -100.0f) integral = -100.0f;
    /* BEGRENZUNG_ENDE */
    return KP * e + KI * integral;
}
