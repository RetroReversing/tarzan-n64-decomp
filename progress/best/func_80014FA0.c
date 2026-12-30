void walkTransformStack(void);
s32 isBoundingBoxVisible(s32);
extern s32 boneTransformState;
extern s32 D_8005B4A4;
extern s16 D_8005B4D4;
extern s32 D_8005B528;
typedef struct { u8 pad[0x20]; s32 unk20; } Node;
typedef struct { Node *head; Node next; } List;
extern List transformScriptCursor;

void func_80014FA0(s32 arg0, s32 arg1, s16 arg2, Node *arg3, s32 arg4) {
    transformScriptCursor.head = &transformScriptCursor.next;
    transformScriptCursor.head->unk20 = 0;
    if (arg3 == &transformScriptCursor.next) {
        boneTransformState = arg0 + 0x14;
        transformScriptCursor.head = arg3;
        D_8005B528 = 0;
        if ((arg4 & 0x800) || isBoundingBoxVisible(arg0 + 8)) {
            D_8005B4D4 = arg2;
            D_8005B4A4 = arg1 + 0x14;
            walkTransformStack();
        }
    }
}
