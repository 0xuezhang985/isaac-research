/* Static decompiler output; not original source. Address 0x004355c0 */

void FUN_004355c0(void)

{
  undefined4 *_Dst;
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  uVar4 = *(uint *)(in_ECX + 0x10);
  bVar5 = false;
  if (uVar4 < 0x10) {
    do {
      uVar3 = *(uint *)(in_ECX + 8);
      if (uVar3 <= uVar4 + 1) {
        FUN_00435910(uVar4);
        uVar3 = *(uint *)(in_ECX + 8);
        uVar4 = *(uint *)(in_ECX + 0x10);
      }
      *(uint *)(in_ECX + 0xc) = *(uint *)(in_ECX + 0xc) & uVar3 - 1;
      uVar4 = *(int *)(in_ECX + 0xc) + uVar4 & uVar3 - 1;
      iVar2 = *(int *)(in_ECX + 4);
      if (*(int *)(iVar2 + uVar4 * 4) == 0) {
        uVar1 = FUN_00a0f4c0(0x78);
        *(undefined4 *)(*(int *)(in_ECX + 4) + uVar4 * 4) = uVar1;
        iVar2 = *(int *)(in_ECX + 4);
      }
      _Dst = *(undefined4 **)(iVar2 + uVar4 * 4);
      memset(_Dst,0,0x78);
      *_Dst = 0;
      _Dst[1] = 0;
      _Dst[2] = 0;
      _Dst[3] = 0;
      _Dst[4] = 0;
      _Dst[5] = 0;
      _Dst[6] = 0;
      _Dst[7] = 0;
      _Dst[8] = 0;
      _Dst[9] = 0;
      _Dst[10] = 0;
      _Dst[0xb] = 0;
      _Dst[0xc] = 0;
      _Dst[0xd] = 0;
      _Dst[0xe] = 0;
      _Dst[0xf] = 0;
      _Dst[0x10] = 0;
      _Dst[0x11] = 0;
      _Dst[0x12] = 0;
      _Dst[0x13] = 0;
      _Dst[0x14] = 0;
      _Dst[0x15] = 0;
      _Dst[0x16] = 0;
      _Dst[0x17] = 0;
      _Dst[0x18] = 0;
      _Dst[0x19] = 0;
      _Dst[0x1a] = 0;
      _Dst[0x1b] = 0;
      _Dst[0x1c] = 0;
      _Dst[0x1d] = 0;
      uVar4 = *(int *)(in_ECX + 0x10) + 1;
      *(uint *)(in_ECX + 0x10) = uVar4;
    } while (uVar4 < 0x10);
    bVar5 = uVar4 < 0x10;
  }
  if (!bVar5 && uVar4 != 0x10) {
    while( true ) {
      uVar4 = uVar4 - 1;
      *(uint *)(in_ECX + 0x10) = uVar4;
      if (uVar4 == 0) break;
      if (uVar4 < 0x11) {
        return;
      }
    }
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  return;
}

