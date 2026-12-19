/* BaseMenu__AddMethodWithArgItem @ 0x80262ECC (size: 0x84, .text, ProDG 3.9.3 -O2) - MATCHED */
typedef struct {
    int a;
    int b;
} MemberPtr;

typedef struct {
    char pad[0xA0];
    short adjust;
    short unused;
    void *fn;
} MenuVT;

typedef struct {
    char pad[0x100];
    short adjust;
    short unused;
    void *fn;
} ItemVTM;

void *BaseMenu__AddMethodWithArgItem(void *arg0, void *arg1, void *arg2, MemberPtr arg3, void *arg4) {
    MenuVT *vt = *(MenuVT **)((char *)arg0 + 0x10);
    void *item = ((void *(*)(void *, void *))vt->fn)((char *)arg0 + vt->adjust, arg1);
    if (item != 0) {
        MemberPtr tmp = arg3;
        ItemVTM *vt2 = *(ItemVTM **)((char *)item + 0x10);
        ((void (*)(void *, void *, MemberPtr *, void *))vt2->fn)((char *)item + vt2->adjust, arg2, &tmp, arg4);
    }
    return item;
}
