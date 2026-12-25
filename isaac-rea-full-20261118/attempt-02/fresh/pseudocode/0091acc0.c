/* Static decompiler output; not original source. Address 0x0091acc0 */

undefined4 FUN_0091acc0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_ECX_01;
  int iVar4;
  
  uVar1 = (**(code **)(*(int *)(in_ECX + 0x48) + 8))();
  *param_1 = uVar1;
  uVar2 = FUN_00a0f4e0();
  uVar1 = *param_1;
  iVar4 = *(int *)(in_ECX + 0x38);
  if (iVar4 == 0) {
    iVar4 = *(int *)(in_ECX + 0x2c);
  }
  uVar3 = extraout_ECX;
  if (DAT_00c7de54 == (undefined4 *)0x0) {
    DAT_00c7de54 = (undefined4 *)FUN_00a0f4c0(0x14);
    uVar3 = extraout_ECX_00;
    if (DAT_00c7de54 == (undefined4 *)0x0) {
      DAT_00c7de54 = (undefined4 *)0x0;
    }
    else {
      *DAT_00c7de54 = 0;
      DAT_00c7de54[1] = 0;
      DAT_00c7de54[3] = 0;
    }
  }
  FUN_00a89ba0(uVar3);
  uVar1 = FUN_00a89de0(uVar2,uVar1,iVar4,uVar1,extraout_ECX_01);
  *param_1 = uVar1;
  return uVar2;
}

