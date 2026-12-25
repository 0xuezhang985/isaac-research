/* Static decompiler output; not original source. Address 0x0058e590 */

int FUN_0058e590(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int extraout_ECX;
  uint uVar5;
  uint extraout_EDX;
  int iVar6;
  char local_24 [4];
  int local_20;
  uint local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af38e0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar6 = 0;
  FUN_0041af60(local_24,3,0xffffffff,0xffffffff,0,0);
  uVar5 = 0;
  if (local_18 != 0) {
    do {
      iVar1 = *(int *)(local_20 + uVar5 * 4);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) &&
          ((*(uint *)(iVar1 + 0x168) & 0x100) != 0)) &&
         ((cVar2 = FUN_00612890(uVar3), uVar5 = extraout_EDX, cVar2 != '\0' &&
          (*(int *)(extraout_ECX + 0x410) == *(int *)(local_14 + 0xf40))))) {
        iVar6 = iVar6 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < local_18);
  }
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar4 = &DAT_00c7f618;
    }
    else {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != 0) {
      uVar3 = *(uint *)(local_20 + -4);
      uVar5 = *puVar4;
      *puVar4 = *puVar4 - uVar3;
      puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar3);
      free((void *)(local_20 + -4));
    }
  }
  ExceptionList = local_10;
  return iVar6;
}

