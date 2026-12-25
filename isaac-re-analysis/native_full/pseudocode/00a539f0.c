/* Static decompiler output; not original source. Address 0x00a539f0 */

void FUN_00a539f0(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *in_ECX;
  uint *puVar5;
  code *pcVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b12500;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar7 = in_ECX[1];
  iVar2 = iVar7 - *in_ECX >> 0x1f;
  pcVar6 = free_exref;
  if ((iVar7 - *in_ECX) / 0x18 + iVar2 != iVar2) {
    do {
      iVar2 = *(int *)(iVar7 + -0x18);
      iVar7 = *(int *)(iVar7 + -0x10);
      if (iVar2 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(iVar2 + -4);
        uVar1 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
        free((void *)(iVar2 + -4));
        *(undefined4 *)(in_ECX[1] + -0x18) = 0;
      }
      pcVar6 = free_exref;
      if (iVar7 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(iVar7 + -4);
        uVar1 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        pcVar6 = free_exref;
        puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
        free((void *)(iVar7 + -4));
      }
      iVar7 = in_ECX[1] + -0x18;
      in_ECX[1] = iVar7;
      iVar2 = iVar7 - *in_ECX >> 0x1f;
    } while ((iVar7 - *in_ECX) / 0x18 + iVar2 != iVar2);
  }
  iVar7 = in_ECX[4];
  iVar2 = iVar7 - in_ECX[3] >> 0x1f;
  if ((iVar7 - in_ECX[3]) / 0x18 + iVar2 != iVar2) {
    do {
      iVar7 = *(int *)(iVar7 + -0x18);
      if (iVar7 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(iVar7 + -4);
        uVar1 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar1 < uVar3);
        (*pcVar6)(iVar7 + -4,uVar4);
        *(undefined4 *)(in_ECX[4] + -0x18) = 0;
      }
      in_ECX[4] = in_ECX[4] + -0x18;
      iVar7 = in_ECX[4];
      iVar2 = iVar7 - in_ECX[3] >> 0x1f;
    } while ((iVar7 - in_ECX[3]) / 0x18 + iVar2 != iVar2);
  }
  ExceptionList = local_10;
  return;
}

