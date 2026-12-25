/* Static decompiler output; not original source. Address 0x0043eb10 */

/* WARNING: Removing unreachable block (ram,0x0043ec4c) */
/* WARNING: Removing unreachable block (ram,0x0043ec5b) */
/* WARNING: Removing unreachable block (ram,0x0043ec6b) */
/* WARNING: Removing unreachable block (ram,0x0043ec71) */

undefined4 FUN_0043eb10(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *in_ECX;
  int *piVar4;
  int *local_34;
  int local_30;
  int *local_24;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af2305;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar3 = FUN_00730b80(0x4000000,0);
  FUN_0043eca0(uVar3);
  piVar4 = (int *)0x0;
  local_24 = (int *)0x0;
  local_8 = 1;
  local_14 = local_30 - (int)local_34 >> 2;
  if (local_14 != 0) {
    if (0x3fffffff < local_14) {
      FUN_00415bc0(uVar2);
      pcVar1 = (code *)swi(3);
      uVar3 = (*pcVar1)();
      return uVar3;
    }
    FUN_0042c880(local_14);
    piVar4 = (int *)0x0;
    do {
      if (0 < *(short *)(*(int *)(*local_34 + 0xcc) + 400)) {
        if (piVar4 == (int *)0x0) {
          FUN_0042c920(0,local_34);
          piVar4 = local_24;
        }
        else {
          *piVar4 = *local_34;
          local_24 = piVar4 + 1;
          piVar4 = local_24;
        }
      }
      local_34 = local_34 + 1;
      local_14 = local_14 - 1;
    } while (local_14 != 0);
  }
  if ((int)piVar4 >> 2 == 0) {
    uVar3 = 0x248;
  }
  else {
    uVar2 = *in_ECX;
    if (uVar2 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar2 = *in_ECX;
      if (uVar2 == 0) {
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return uVar3;
      }
    }
    uVar2 = uVar2 >> ((byte)in_ECX[1] & 0x1f) ^ uVar2;
    uVar2 = uVar2 << ((byte)in_ECX[2] & 0x1f) ^ uVar2;
    uVar2 = uVar2 >> ((byte)in_ECX[3] & 0x1f) ^ uVar2;
    *in_ECX = uVar2;
    uVar3 = *(undefined4 *)(*(int *)((uVar2 % (uint)((int)piVar4 >> 2)) * 4) + 4);
  }
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return uVar3;
}

