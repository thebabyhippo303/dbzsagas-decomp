/* ActorList__StepPhysics @ 0x801DF3C8 (size: 0xB4, .text, ProDG 3.9.3 -O2) - MATCHED */
static const char pool_pad[0x3DA4] = {1};
typedef struct {
    char pad[0x1C];
    float dt;
} GlobalTime;
extern GlobalTime lbl_803A35A0 __attribute__((section(".data")));

typedef struct {
    char pad[0x80];
    short adjust;
    short unused;
    void *fn;
} ActorVT;

typedef struct Node {
    char *actor;
    char pad[0x10];
    struct Node *next;
} Node;

void ActorList__StepPhysics(Node **list) {
    Node *node = *list;
    while (node != 0) {
        char *actor = node->actor;
        if (*(int *)(actor + 0x98) != 0) {
            float total = lbl_803A35A0.dt;
            float step = *(float *)(actor + 0x80);
            float t = 0.0f;
            do {
                float dt = total - t;
                ActorVT *vt;
                if (!(dt <= step)) {
                    dt = step;
                }
                vt = *(ActorVT **)(actor + 0x34);
                t += step;
                ((void (*)(void *, float))vt->fn)(actor + vt->adjust, dt);
            } while (t < total);
        }
        node = node->next;
    }
}
