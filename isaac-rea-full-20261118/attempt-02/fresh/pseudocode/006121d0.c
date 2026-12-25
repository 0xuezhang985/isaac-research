/* Static decompiler output; not original source. Address 0x006121d0 */

void FUN_006121d0(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  int local_14 [3];
  undefined4 *local_8;
  
  iVar3 = *(int *)(in_ECX + 0x2c);
  if (iVar3 == 900) {
    iVar4 = *(int *)(in_ECX + 0x61c);
    if (-1 < iVar4) {
      iVar3 = 900;
      if ((iVar4 < 0x1c0) &&
         (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + iVar4 * 4) < 0x3b7)) {
        *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + iVar4 * 4) = 900;
        iVar3 = *(int *)(in_ECX + 0x2c);
        goto LAB_0061221c;
      }
    }
LAB_00612223:
    if (iVar3 != 0xed) goto LAB_00612253;
  }
  else {
LAB_0061221c:
    if (iVar3 != 0xce) goto LAB_00612223;
  }
  if (*(int *)(in_ECX + 0x30) == 0x22d) {
    puVar1 = (uint *)(*(int *)(in_ECX + 0x410) + 0x1574);
    *puVar1 = *puVar1 | 0x400;
    *(undefined1 *)(*(int *)(in_ECX + 0x410) + 0x1518) = 1;
    iVar3 = *(int *)(in_ECX + 0x2c);
  }
LAB_00612253:
  if ((iVar3 == 0xf0) && (*(int **)(in_ECX + 0xdc0) != (int *)0x0)) {
    (**(code **)(**(int **)(in_ECX + 0xdc0) + 0x28))();
  }
  if (*(int *)(in_ECX + 0xdc0) != 0) {
    local_8 = (undefined4 *)(in_ECX + 0xdc0);
    FUN_004cf210(&local_8);
  }
  *(undefined4 *)(in_ECX + 0xdc0) = 0;
  FUN_006acb60();
  piVar2 = (int *)(in_ECX + 0xdac);
  if (local_14 != piVar2) {
    iVar3 = *piVar2;
    iVar4 = *(int *)(in_ECX + 0xdb4);
    *piVar2 = 0;
    *(undefined4 *)(in_ECX + 0xdb0) = 0;
    *(undefined4 *)(in_ECX + 0xdb4) = 0;
    if (iVar3 != 0) {
      uVar5 = iVar4 - iVar3 & 0xfffffffc;
      iVar4 = iVar3;
      if (0xfff < uVar5) {
        iVar4 = *(int *)(iVar3 + -4);
        uVar5 = uVar5 + 0x23;
        if (0x1f < (iVar3 - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar4,uVar5);
    }
  }
  FUN_004357e0(0);
  if (*(int **)(in_ECX + 0xdc4) != (int *)0x0) {
    (**(code **)(**(int **)(in_ECX + 0xdc4) + 0x14))();
    if (*(undefined4 **)(in_ECX + 0xdc4) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(in_ECX + 0xdc4))(1);
    }
    *(undefined4 *)(in_ECX + 0xdc4) = 0;
  }
  return;
}

