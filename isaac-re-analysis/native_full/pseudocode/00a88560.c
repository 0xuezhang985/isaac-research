/* Static decompiler output; not original source. Address 0x00a88560 */

void FUN_00a88560(void)

{
  uint uVar1;
  int in_ECX;
  uint uVar2;
  int in_EDX;
  
  if (in_EDX == 0) {
    FUN_00a87970();
  }
  else {
    memset((void *)(in_ECX + 0x8f12),8,0x90);
    memset((void *)(in_ECX + 0x8fa2),9,0x70);
    *(undefined8 *)(in_ECX + 0x9012) = 0x707070707070707;
    *(undefined8 *)(in_ECX + 0x901a) = 0x707070707070707;
    *(undefined8 *)(in_ECX + 0x9022) = 0x707070707070707;
    *(undefined4 *)(in_ECX + 0x902a) = 0x8080808;
    *(undefined4 *)(in_ECX + 0x902e) = 0x8080808;
    *(undefined1 **)(in_ECX + 0x9032) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x9036) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x903a) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x903e) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x9042) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x9046) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x904a) = &DAT_05050505;
    *(undefined1 **)(in_ECX + 0x904e) = &DAT_05050505;
    FUN_00a87300(0x120,0xf,1);
    FUN_00a87300(0x20,0xf,1);
    uVar2 = *(uint *)(in_ECX + 0x48) | 1 << (*(uint *)(in_ECX + 0x44) & 0x1f);
    uVar1 = *(uint *)(in_ECX + 0x44) + 2;
    *(uint *)(in_ECX + 0x48) = uVar2;
    *(uint *)(in_ECX + 0x44) = uVar1;
    if (7 < uVar1) {
      do {
        if (*(undefined1 **)(in_ECX + 0x30) < *(undefined1 **)(in_ECX + 0x34)) {
          **(undefined1 **)(in_ECX + 0x30) = (char)uVar2;
          *(int *)(in_ECX + 0x30) = *(int *)(in_ECX + 0x30) + 1;
        }
        *(uint *)(in_ECX + 0x48) = *(uint *)(in_ECX + 0x48) >> 8;
        *(int *)(in_ECX + 0x44) = *(int *)(in_ECX + 0x44) + -8;
        uVar2 = (uint)*(byte *)(in_ECX + 0x48);
      } while (7 < *(uint *)(in_ECX + 0x44));
      FUN_00a88170();
      return;
    }
  }
  FUN_00a88170();
  return;
}

