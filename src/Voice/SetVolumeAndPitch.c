/* Voice__SetVolumeAndPitch @ 0x8019CE14 (size: 0xA4, .text, ProDG 3.9.3 -O2) - MATCHED */
static const char pool_pad[0xFBDC] = {1};
typedef void (*VolFn)(void *self);
typedef struct {
    char pad[0x50];
    short adjust;
    short unused;
    VolFn fn;
} VolVtable;

static inline float ClampVol(float x, float lo, float hi) {
    if (x < lo) {
        return lo;
    }
    if (!(x <= hi)) {
        return hi;
    }
    return x;
}

static inline float ClampPitch(float x, float lo, float hi) {
    if (!(x >= lo)) {
        return lo;
    }
    if (!(x <= hi)) {
        return hi;
    }
    return x;
}

void Voice__SetVolumeAndPitch(void *self, float vol, float pitch) {
    VolVtable *vt;
    *(float *)((char *)self + 0x38) = ClampVol(vol, 0.0f, 1.0f);
    *(float *)((char *)self + 0x3C) = ClampPitch(pitch, 0.0f, 1.0f);
    vt = *(VolVtable **)((char *)self + 0x54);
    vt->fn((char *)self + vt->adjust);
}
