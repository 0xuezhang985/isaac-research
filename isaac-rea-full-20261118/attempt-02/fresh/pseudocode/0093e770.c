/* Static decompiler output; not original source. Address 0x0093e770 */

void FUN_0093e770(float *param_1,float *param_2)

{
  int iVar1;
  float local_1ec [4];
  float local_1dc;
  undefined1 local_17c [20];
  float local_168;
  float local_160;
  undefined1 local_10c [8];
  float local_104;
  float local_f4;
  undefined1 local_9c [4];
  float local_98;
  float local_90;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  local_18 = 0;
  FUN_00a10d00(DAT_00c78edc,&local_28);
  FUN_00a10d00(param_1[1],&local_28);
  FUN_00a10d00(DAT_00c78edc,&local_28);
  FUN_00a10d00(DAT_00c78edc,&local_28);
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x10), iVar1 == 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(iVar1 + 0x48);
    if ((iVar1 == 2) || (iVar1 == 7)) {
      local_168 = local_160 + 52.0;
      local_98 = local_90 - 52.0;
      local_160 = local_168;
      local_90 = local_98;
    }
    else if ((iVar1 == 3) || (iVar1 == 5)) {
      local_104 = local_f4 + 104.0;
      local_1ec[0] = local_1ec[0] - 104.0;
      local_1dc = local_1ec[0];
      local_f4 = local_104;
    }
  }
  FUN_00a1dfd0(local_10c);
  FUN_00a1dfd0(local_17c);
  FUN_00a1dfd0(local_1ec);
  FUN_00a1dfd0(local_9c);
  local_14 = 0x43b60000;
  local_10 = 0x43500000;
  if (iVar1 != 9) {
    if (iVar1 == 10) {
      local_c = *param_2 * 0.5 + *param_1 + 26.0;
      local_8 = param_1[1];
    }
    else {
      if (iVar1 == 0xb) {
        local_c = *param_1;
      }
      else {
        if (iVar1 != 0xc) {
          return;
        }
        local_c = *param_2 * 0.5 + *param_1 + 26.0;
      }
      local_8 = param_2[1] * 0.5 + param_1[1] + 26.0;
    }
    param_1 = &local_c;
  }
  FUN_00a10e70(param_1,&local_14,&local_28);
  FUN_00a1dfd0(local_9c);
  return;
}

