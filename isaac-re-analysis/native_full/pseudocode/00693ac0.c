/* Static decompiler output; not original source. Address 0x00693ac0 */

void FUN_00693ac0(void)

{
  uint uVar1;
  uint uVar2;
  void **ppvVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  uint *puVar6;
  int iVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1360;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar7 = *(int *)(in_ECX + 0x10);
  ppvVar3 = &local_10;
  local_10 = ExceptionList;
  do {
    ExceptionList = ppvVar3;
    if (iVar7 == 0) goto LAB_00693b52;
    iVar7 = *(int *)(*(int *)(*(int *)(in_ECX + 4) +
                             (*(int *)(in_ECX + 8) - 1U & *(int *)(in_ECX + 0xc) + -1 + iVar7) * 4)
                    + 0x20);
    if (iVar7 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar6 = &DAT_00c7f618;
      }
      else {
        puVar6 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar2 = *(uint *)(iVar7 + -4);
      uVar1 = *puVar6;
      *puVar6 = *puVar6 - uVar2;
      puVar6[1] = puVar6[1] - (uint)(uVar1 < uVar2);
      free((void *)(iVar7 + -4));
    }
    FUN_0040d040(uVar4);
    iVar7 = *(int *)(in_ECX + 0x10) + -1;
    *(int *)(in_ECX + 0x10) = iVar7;
    ppvVar3 = ExceptionList;
  } while (iVar7 != 0);
  *(undefined4 *)(in_ECX + 0xc) = 0;
LAB_00693b52:
  iVar7 = *(int *)(in_ECX + 8);
  while (iVar7 != 0) {
    iVar7 = iVar7 + -1;
    iVar5 = *(int *)(*(int *)(in_ECX + 4) + iVar7 * 4);
    if (iVar5 != 0) {
      FUN_00aef15c(iVar5,0x28);
    }
  }
  iVar7 = *(int *)(in_ECX + 4);
  if (iVar7 != 0) {
    uVar4 = *(int *)(in_ECX + 8) * 4;
    iVar5 = iVar7;
    if (0xfff < uVar4) {
      iVar5 = *(int *)(iVar7 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar7 - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar4);
  }
  *(undefined4 *)(in_ECX + 8) = 0;
  *(undefined4 *)(in_ECX + 4) = 0;
  ExceptionList = local_10;
  return;
}

