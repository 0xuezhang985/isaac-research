/* Static decompiler output; not original source. Address 0x008d5990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008d5990(int *param_1,float *param_2,int param_3,int *param_4,int *param_5)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  float *pfVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float local_8c [3];
  undefined4 uStack_80;
  float local_7c;
  undefined1 *puStack_78;
  float fStack_74;
  undefined1 *puStack_70;
  undefined4 local_6c;
  undefined1 *local_64;
  undefined1 *local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined1 *puStack_34;
  undefined1 *puStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b05e60;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14 = 0;
  uVar10 = 0x8d59f5;
  local_24 = uVar3;
  iVar4 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
  local_5c = *param_2;
  local_54 = param_2[1];
  if (param_4 != (int *)0x0) {
    puVar5 = &DAT_00c79118;
    if ((DAT_00c7911c & 1) == 0) {
      puVar5 = DAT_00c379b8;
    }
    local_7c = 0.0;
    local_8c[0] = 0.0;
    puStack_70 = (undefined1 *)
                 (float)((double)param_4[5] + (double)(&DAT_00bacb00)[-(param_4[5] >> 0x1f)]);
    local_6c = CONCAT31(local_6c._1_3_,1);
    fStack_74 = (float)((double)param_4[4] + (double)(&DAT_00bacb00)[-(param_4[4] >> 0x1f)]);
    if ((*param_1 == 1) && (param_1[1] == 0x14)) {
      local_28 = CONCAT31(local_28._1_3_,1);
      local_6c = local_28;
      local_48 = 0;
      uStack_3c = 0;
      uStack_44 = 0;
      puStack_40 = &DAT_42000000;
      local_38 = 0;
      puStack_30 = &DAT_42000000;
      puStack_2c = &DAT_42000000;
      puStack_34 = &DAT_42000000;
      local_7c = (float)(3 - *(int *)(iVar4 + 0x1394)) * 32.0;
      local_8c[0] = local_7c + 0.0;
      fStack_74 = local_7c + 32.0;
      local_7c = local_7c + 0.0;
      puStack_70 = &DAT_42000000;
    }
    uStack_80 = 0;
    local_8c[1] = 0.0;
    uVar11 = 0x8d5b8d;
    DAT_00c379b8 = puVar5;
    local_8c[2] = fStack_74;
    puStack_78 = puStack_70;
    local_58 = local_5c;
    FUN_00407170(uVar3);
    FUN_0040c550(&param_4);
    FUN_00683060(1,uVar10,uVar11);
    pcVar1 = *(code **)(*param_4 + 0x14);
    FUN_00a0f550(0xffffffff);
    local_64 = &DAT_42000000;
    local_60 = &DAT_42000000;
    uVar10 = FUN_00a10e70(&local_58,&local_64,extraout_ECX);
    (*pcVar1)(local_8c,uVar10,&DAT_00c37944);
  }
  local_5c = local_5c + 34.0;
  local_54 = local_54 + 7.0;
  local_58 = local_5c;
  FUN_00a0f550(0xff362f2d);
  if ((char)param_1[0x11] == '\0') {
    piVar7 = param_1 + 2;
    if (0xf < (uint)param_1[7]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_009efdb0(&local_64,piVar7,&local_58,&local_38,0x3f200000,0xffffffff);
    if (*param_1 == 0) {
      piVar7 = (int *)FUN_0072fd10(param_1[1]);
      if ((piVar7 != (int *)0x0) && (*piVar7 == 3)) {
        local_54 = local_54 + 16.0;
        local_58 = ((float)((double)param_3 + (double)(&DAT_00bacb00)[-(param_3 >> 0x1f)]) - 4.0) +
                   local_5c;
        uVar10 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
        FUN_008d8870(param_1[1],uVar10);
        FUN_0040a0d0(&local_58,&DAT_00c7b640,&DAT_00c7b640);
      }
    }
  }
  else {
    uVar11 = 0xffffffff;
    uVar10 = 0x3f200000;
    if (*param_1 == 2) {
      pfVar8 = &local_58;
      uVar9 = extraout_ECX_00;
      uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#ITEM_INFO_UNIDENTIFIED_PILL");
      FUN_009efdb0(&local_64,uVar6,pfVar8,uVar9,uVar10,uVar11);
    }
    else {
      FUN_009efdb0(&local_64,&DAT_00b6d12c,&local_58,&local_38,0x3f200000,0xffffffff);
    }
  }
  local_14 = 1;
  if (param_5 != (int *)0x0) {
    cVar2 = (**(code **)(*param_5 + 0xc))();
    if ((cVar2 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&param_4);
    }
  }
  ExceptionList = local_1c;
  return;
}

