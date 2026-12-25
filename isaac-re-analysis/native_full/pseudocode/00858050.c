/* Static decompiler output; not original source. Address 0x00858050 */

void FUN_00858050(void)

{
  int *in_ECX;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined1 local_78 [116];
  
  if (in_ECX[1] != 0) {
    local_8c = 0x3e99999a;
    uStack_88 = 0x3e99999a;
    uStack_84 = 0x3e99999a;
    uStack_80 = 0x3f000000;
    local_7c = 0;
    FUN_00a10d00(DAT_00c78edc,&local_8c);
    FUN_00a1dfd0(local_78);
    if (*in_ECX == 0) {
      FUN_008588f0();
    }
    else if (*in_ECX == 1) {
      FUN_00859290();
      return;
    }
  }
  return;
}

