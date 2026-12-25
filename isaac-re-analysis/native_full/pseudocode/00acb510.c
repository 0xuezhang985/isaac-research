/* Static decompiler output; not original source. Address 0x00acb510 */

void FUN_00acb510(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int *param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = param_6;
  iVar3 = param_1;
  iVar2 = *(int *)(param_1 + 0x19c);
  piVar1 = (int *)(param_1 + 0x1b0);
  param_1 = 0;
  uVar5 = *(uint *)(iVar2 + 0x18);
  if ((uint)(param_7 - *param_6) <= *(uint *)(iVar2 + 0x18)) {
    uVar5 = param_7 - *param_6;
  }
  (**(code **)(*piVar1 + 4))
            (iVar3,param_2,param_3,param_4,*(undefined4 *)(iVar2 + 0x14),&param_1,uVar5);
  (**(code **)(*(int *)(iVar3 + 0x1b8) + 4))
            (iVar3,*(undefined4 *)(iVar2 + 0x14),param_5 + *piVar4 * 4,param_1);
  *piVar4 = *piVar4 + param_1;
  return;
}

