/* Static decompiler output; not original source. Address 0x00ab4c40 */

void FUN_00ab4c40(int param_1,int param_2,int *param_3,undefined4 param_4,int param_5,int *param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_8;
  
  iVar1 = *(int *)(param_1 + 0x1b0);
  local_8 = *(int *)(iVar1 + 100);
  if (*(int *)(param_1 + 0x114) <= local_8) {
    iVar4 = *(int *)(param_1 + 0xc4);
    iVar6 = 0;
    if (0 < *(int *)(param_1 + 0x24)) {
      piVar5 = (int *)(iVar1 + 0x6c);
      do {
        (*(code *)piVar5[-0xc])
                  (param_1,iVar4,*(int *)(param_2 + iVar6 * 4) + *piVar5 * *param_3 * 4,
                   piVar5 + -0x16);
        piVar5 = piVar5 + 1;
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + 0x58;
      } while (iVar6 < *(int *)(param_1 + 0x24));
    }
    *(undefined4 *)(iVar1 + 100) = 0;
    local_8 = 0;
  }
  uVar2 = *(int *)(param_1 + 0x114) - local_8;
  uVar3 = *(uint *)(iVar1 + 0x68);
  if (uVar2 <= *(uint *)(iVar1 + 0x68)) {
    uVar3 = uVar2;
  }
  uVar2 = param_7 - *param_6;
  if (uVar3 <= uVar2) {
    uVar2 = uVar3;
  }
  (**(code **)(*(int *)(param_1 + 0x1b4) + 4))
            (param_1,iVar1 + 0x14,local_8,param_5 + *param_6 * 4,uVar2);
  *param_6 = *param_6 + uVar2;
  *(int *)(iVar1 + 0x68) = *(int *)(iVar1 + 0x68) - uVar2;
  *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + uVar2;
  if (*(int *)(param_1 + 0x114) <= *(int *)(iVar1 + 100)) {
    *param_3 = *param_3 + 1;
  }
  return;
}

