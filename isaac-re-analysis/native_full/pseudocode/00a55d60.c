/* Static decompiler output; not original source. Address 0x00a55d60 */

void FUN_00a55d60(void)

{
  uint uVar1;
  byte *in_ECX;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af0eb0;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar4 = *(int *)(in_ECX + 4);
  iVar3 = *(int *)(in_ECX + 8) - iVar4 >> 0x1f;
  iVar2 = (*(int *)(in_ECX + 8) - iVar4) / 0xc + iVar3;
  if ((iVar2 != iVar3) && ((*in_ECX & 1) == 0)) {
    local_14 = 0;
    if (iVar2 != iVar3) {
      iVar3 = 0;
      do {
        if (*(int *)(iVar3 + 4 + iVar4) != 0) {
          local_8 = 0;
          FUN_00a648b0(0,0,uVar1);
        }
        local_14 = local_14 + 1;
        iVar4 = *(int *)(in_ECX + 4);
        iVar3 = iVar3 + 0xc;
      } while (local_14 < (uint)((*(int *)(in_ECX + 8) - iVar4) / 0xc));
    }
  }
  *(int *)(in_ECX + 8) = iVar4;
  ExceptionList = local_10;
  return;
}

