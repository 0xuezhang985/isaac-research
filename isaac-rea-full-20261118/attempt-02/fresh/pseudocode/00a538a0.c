/* Static decompiler output; not original source. Address 0x00a538a0 */

void FUN_00a538a0(void)

{
  int iVar1;
  uint uVar2;
  void **ppvVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  uint *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b124e0;
  iVar5 = in_ECX[1];
  uVar4 = iVar5 - *in_ECX;
  ppvVar3 = &local_10;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar3, 0xf < uVar4) {
    iVar1 = *(int *)(iVar5 + -8);
    iVar5 = *(int *)(iVar5 + -0x10);
    if (iVar5 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar6 = &DAT_00c7f618;
      }
      else {
        puVar6 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar2 = *(uint *)(iVar5 + -4);
      uVar4 = *puVar6;
      *puVar6 = *puVar6 - uVar2;
      puVar6[1] = puVar6[1] - (uint)(uVar4 < uVar2);
      free((void *)(iVar5 + -4));
      *(undefined4 *)(in_ECX[1] + -0x10) = 0;
    }
    if (iVar1 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar6 = &DAT_00c7f618;
      }
      else {
        puVar6 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar2 = *(uint *)(iVar1 + -4);
      uVar4 = *puVar6;
      *puVar6 = *puVar6 - uVar2;
      puVar6[1] = puVar6[1] - (uint)(uVar4 < uVar2);
      free((void *)(iVar1 + -4));
    }
    iVar5 = in_ECX[1] + -0x10;
    in_ECX[1] = iVar5;
    ppvVar3 = ExceptionList;
    uVar4 = iVar5 - *in_ECX;
  }
  iVar5 = in_ECX[4];
  if (0xf < (uint)(iVar5 - in_ECX[3])) {
    do {
      iVar5 = *(int *)(iVar5 + -0x10);
      if (iVar5 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar6 = &DAT_00c7f618;
        }
        else {
          puVar6 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar2 = *(uint *)(iVar5 + -4);
        uVar4 = *puVar6;
        *puVar6 = *puVar6 - uVar2;
        puVar6[1] = puVar6[1] - (uint)(uVar4 < uVar2);
        free((void *)(iVar5 + -4));
        *(undefined4 *)(in_ECX[4] + -0x10) = 0;
      }
      in_ECX[4] = in_ECX[4] + -0x10;
      iVar5 = in_ECX[4];
    } while ((iVar5 - in_ECX[3] & 0xfffffff0U) != 0);
  }
  ExceptionList = local_10;
  return;
}

