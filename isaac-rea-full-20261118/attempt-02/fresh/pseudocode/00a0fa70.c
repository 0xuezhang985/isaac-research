/* Static decompiler output; not original source. Address 0x00a0fa70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [16] FUN_00a0fa70(undefined1 (*param_1) [16],undefined4 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auVar6 [16];
  undefined1 local_2c [20];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 1;
  if (param_2[4] != 1) {
    FUN_00a112c0(0x10,"Specified color isn\'t in the sRGB color space");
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
  pcVar1 = (code *)(&PTR_FUN_00b244cc)[local_8 * 3];
  *(undefined4 *)*param_1 = local_18;
  *(undefined4 *)(*param_1 + 4) = uStack_14;
  *(undefined4 *)(*param_1 + 8) = uStack_10;
  *(undefined4 *)(*param_1 + 0xc) = uStack_c;
  *(int *)param_1[1] = local_8;
  if (pcVar1 != (code *)0x0) {
    puVar5 = (undefined4 *)(*pcVar1)(local_2c,param_1);
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined4 *)*param_1 = *puVar5;
    *(undefined4 *)(*param_1 + 4) = uVar2;
    *(undefined4 *)(*param_1 + 8) = uVar3;
    *(undefined4 *)(*param_1 + 0xc) = uVar4;
    *(undefined4 *)param_1[1] = 2;
    auVar6 = maxps(*param_1,ZEXT816(0));
    auVar6 = minps(auVar6,_DAT_00bac9f0);
    *param_1 = auVar6;
  }
  return param_1;
}

