/* Static decompiler output; not original source. Address 0x008452f0 */

void FUN_008452f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int *in_ECX;
  int *piVar2;
  undefined4 uStack_30;
  undefined4 *puStack_2c;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  puVar1 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar1 = DAT_00c379b8;
  }
  DAT_00c379b8 = puVar1;
  if (*in_ECX < 0) {
    local_8 = (undefined1 *)&uStack_30;
    FUN_0040c550(DAT_00c71678 + 0x67764);
    FUN_00683060(1);
    puStack_2c = &local_1c;
    local_1c = *param_3;
    uStack_18 = param_3[1];
    uStack_14 = param_3[2];
    uStack_10 = param_3[3];
    uStack_30 = param_2;
    local_c = 0;
    FUN_009e0240(*in_ECX,param_1);
    return;
  }
  piVar2 = in_ECX + 2;
  if (*piVar2 != 0) {
    FUN_0040c550(piVar2);
    FUN_00683060(1);
    puStack_2c = &local_1c;
    local_1c = *param_3;
    uStack_18 = param_3[1];
    uStack_14 = param_3[2];
    uStack_10 = param_3[3];
    uStack_30 = param_2;
    local_c = 0;
    (**(code **)(*(int *)*piVar2 + 0x14))(param_1);
  }
  return;
}

