/* Static decompiler output; not original source. Address 0x009607b0 */

void FUN_009607b0(void)

{
  undefined4 *puVar1;
  int in_ECX;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  iVar2 = *(int *)(in_ECX + 0x1c);
  if (*(int *)(in_ECX + 0x20) - iVar2 >> 2 != 0) {
    do {
      puVar1 = *(undefined4 **)(iVar2 + uVar4 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      uVar4 = uVar4 + 1;
      iVar2 = *(int *)(in_ECX + 0x1c);
    } while (uVar4 < (uint)(*(int *)(in_ECX + 0x20) - iVar2 >> 2));
  }
  if (iVar2 != 0) {
    uVar4 = *(int *)(in_ECX + 0x24) - iVar2 & 0xfffffffc;
    iVar3 = iVar2;
    if (0xfff < uVar4) {
      iVar3 = *(int *)(iVar2 + -4);
      uVar4 = uVar4 + 0x23;
      if (0x1f < (iVar2 - iVar3) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar4);
    *(undefined4 *)(in_ECX + 0x1c) = 0;
    *(undefined4 *)(in_ECX + 0x20) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  FUN_0040d040();
  return;
}

