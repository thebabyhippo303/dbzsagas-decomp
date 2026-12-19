/* BaseMenu__SetMethodWithArg @ 0x8026307C (size: 0x58, .text, ProDG 3.9.3 -O2) - MATCHED */
typedef int s32;
typedef short s16;
typedef struct T { char p[264]; s16 off; char q[2]; void *fn; } T;
typedef struct AV { s32 v0; s32 v1; } AV;
typedef struct Menu { char p[16]; T *t; char q[132]; s32 m98; char r[12]; AV av; } Menu;

void BaseMenu__SetMethodWithArg(Menu *m, s32 method, AV *a) {
    T *t;
    AV av;
    s32 mm;
    mm = method;
    t = m->t;
    av = *a;
    ((void (*)(void *))t->fn)((char *)m + t->off);
    *(volatile AV *)&m->av = av;
    *(volatile s32 *)&m->m98 = mm;
}
