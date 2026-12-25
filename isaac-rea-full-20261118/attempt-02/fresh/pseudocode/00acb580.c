/* Static decompiler output; not original source. Address 0x00acb580 */

void FUN_00acb580(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x19c);
  uVar4 = *(uint *)(iVar1 + 0x20);
  if (uVar4 == 0) {
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x1c))
                      (param_1,*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x1c),
                       *(undefined4 *)(iVar1 + 0x18),1);
    uVar4 = *(uint *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  (**(code **)(*(int *)(param_1 + 0x1b0) + 4))
            (param_1,param_2,param_3,param_4,*(undefined4 *)(iVar1 + 0x14),iVar1 + 0x20,
             *(undefined4 *)(iVar1 + 0x18));
  uVar3 = *(uint *)(iVar1 + 0x20);
  if (uVar4 < uVar3) {
    (**(code **)(*(int *)(param_1 + 0x1b8) + 4))
              (param_1,*(int *)(iVar1 + 0x14) + uVar4 * 4,0,uVar3 - uVar4);
    *param_6 = *param_6 + (uVar3 - uVar4);
    uVar3 = *(uint *)(iVar1 + 0x20);
  }
  if (*(uint *)(iVar1 + 0x18) <= uVar3) {
    *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + *(uint *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  return;
}

