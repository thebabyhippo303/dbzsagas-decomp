/* Options__SetSoundVolume @ 0x80128580 (size: 0x78, .text, ProDG 3.9.3 -O2) - MATCHED */
extern char *lbl_803DC368;
extern void *lbl_803DCC20;
static const char pool_pad[0x782C] = {1};
extern void PersistentData__SetGlobalImpl(void *data, const char *name, int value);
extern void Audio__SetMasterSfxVolume(void *audio, float value);

void Options__SetSoundVolume(void *unused, int volume) {
    PersistentData__SetGlobalImpl(lbl_803DC368 + 300, "OptionsSoundVol", volume);
    Audio__SetMasterSfxVolume(lbl_803DCC20, (float)volume * 0.2f);
}
