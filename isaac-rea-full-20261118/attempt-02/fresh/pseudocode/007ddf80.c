/* Static decompiler output; not original source. Address 0x007ddf80 */

void FUN_007ddf80(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  int *in_EDX;
  uint *puVar6;
  int *piVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b006c0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (in_ECX != in_EDX) {
    piVar7 = in_ECX + 0x17;
    do {
      local_8 = 0;
      FUN_00407f10(uVar5);
      iVar3 = piVar7[-1];
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar6 = &DAT_00c7f618;
        }
        else {
          puVar6 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar4 = *(uint *)(iVar3 + -4);
        uVar2 = *puVar6;
        *puVar6 = *puVar6 - uVar4;
        puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar4);
        free((void *)(iVar3 + -4));
        piVar7[-1] = 0;
      }
      iVar3 = *piVar7;
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar6 = &DAT_00c7f618;
        }
        else {
          puVar6 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar4 = *(uint *)(iVar3 + -4);
        uVar2 = *puVar6;
        *puVar6 = *puVar6 - uVar4;
        puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar4);
        free((void *)(iVar3 + -4));
        *piVar7 = 0;
      }
      iVar3 = piVar7[-9];
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar6 = &DAT_00c7f618;
        }
        else {
          puVar6 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar4 = *(uint *)(iVar3 + -4);
        uVar2 = *puVar6;
        *puVar6 = *puVar6 - uVar4;
        puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar4);
        free((void *)(iVar3 + -4));
        piVar7[-9] = 0;
      }
      iVar3 = piVar7[-8];
      if (iVar3 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar6 = &DAT_00c7f618;
        }
        else {
          puVar6 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar4 = *(uint *)(iVar3 + -4);
        uVar2 = *puVar6;
        *puVar6 = *puVar6 - uVar4;
        puVar6[1] = puVar6[1] - (uint)(uVar2 < uVar4);
        free((void *)(iVar3 + -4));
        piVar7[-8] = 0;
      }
      FUN_0040d040();
      FUN_0040d040();
      piVar1 = piVar7 + 0x35;
      piVar7 = piVar7 + 0x4c;
    } while (piVar1 != in_EDX);
  }
  ExceptionList = local_10;
  return;
}

