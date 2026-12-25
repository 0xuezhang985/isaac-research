/* Static decompiler output; not original source. Address 0x00a0fdb0 */

undefined4 * FUN_00a0fdb0(undefined4 *param_1,undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = param_2[4];
  if (local_8 != 2) {
    FUN_00a112c0(0x10,"Specified color isn\'t in the HSL color space");
    local_8 = param_2[4];
  }
  local_18 = *param_2;
  uStack_14 = param_2[1];
  uStack_10 = param_2[2];
  uStack_c = param_2[3];
  if (*(code **)(&DAT_00b244c4 + local_8 * 0xc) != (code *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(&DAT_00b244c4 + local_8 * 0xc))(local_2c,&local_18);
    local_18 = *puVar5;
    uStack_14 = puVar5[1];
    uStack_10 = puVar5[2];
    uStack_c = puVar5[3];
    local_8 = 0;
  }
  pcVar1 = (code *)(&PTR_FUN_00b244c8)[local_8 * 3];
  *param_1 = local_18;
  param_1[1] = uStack_14;
  param_1[2] = uStack_10;
  param_1[3] = uStack_c;
  param_1[4] = local_8;
  if (pcVar1 != (code *)0x0) {
    puVar5 = (undefined4 *)(*pcVar1)(local_2c,param_1);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *param_1 = *puVar5;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    param_1[4] = 1;
  }
  return param_1;
}

