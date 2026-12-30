/* fitted from the matched look-alike findEntryByKey in RUGRATS IN PARIS (81% similar) by autopilot */
extern void **D_80049A74[];
void *func_8015EAD4_code_8015EAD4(int arg1, void *key) {
    void ***tableSlot;
    tableSlot = D_80049A74;
if ((*(int *) ((char *) &D_80049A74 + 0x0)) != -1) {
    while (*tableSlot != 0) {
        void **entry = *tableSlot;
        if (*entry == key) {
            return entry;
        }
        tableSlot++;
    }
}
    return 0;
}
