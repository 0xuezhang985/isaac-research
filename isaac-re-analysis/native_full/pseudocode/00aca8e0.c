/* Static decompiler output; not original source. Address 0x00aca8e0 */

void FUN_00aca8e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x194);
  if (*(char *)(iVar1 + 0x38) == '\0') {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x198) + 0xc))(param_1,iVar1 + 0x10);
    if (iVar3 == 0) {
      return;
    }
    *(undefined1 *)(iVar1 + 0x38) = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x118);
  (**(code **)(*(int *)(param_1 + 0x19c) + 4))
            (param_1,iVar1 + 0x10,iVar1 + 0x3c,uVar2,param_2,param_3,param_4);
  if (uVar2 <= *(uint *)(iVar1 + 0x3c)) {
    *(undefined1 *)(iVar1 + 0x38) = 0;
    *(undefined4 *)(iVar1 + 0x3c) = 0;
  }
  return;
}

