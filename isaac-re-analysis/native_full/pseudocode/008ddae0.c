/* Static decompiler output; not original source. Address 0x008ddae0 */

void FUN_008ddae0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *in_ECX;
  uint uVar10;
  float fVar11;
  bool bVar12;
  ulonglong uVar13;
  double dVar14;
  float local_78;
  float *local_74;
  float local_70;
  float local_6c;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_34;
  float *local_30;
  float local_2c;
  float local_28;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0622d;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_70 = *(float *)(DAT_00c72a20 + 0x44) + *in_ECX;
  local_6c = *(float *)(DAT_00c72a20 + 0x48) + in_ECX[1];
  local_30 = *(float **)(DAT_00c7169c + 0x4b0d8);
  local_22 = local_30 != (float *)0x1;
  local_74 = in_ECX;
  local_2c = local_6c;
  local_28 = local_70;
  puVar5 = &stack0xfffffffc;
  if ((in_ECX[0xf] != 0.0) &&
     ((puVar5 = &stack0xfffffffc, 2 < *(int *)((int)in_ECX[0xe] + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n",uVar6), puVar5 = puStack_20,
      2 < *(int *)((int)in_ECX[0xe] + 0x80))))) {
    puStack_20 = puVar5;
    fVar11 = in_ECX[0xf];
    local_34 = *(float *)((int)fVar11 + 0x40);
    if ((fVar11 == 0.0) || (((int)local_34 < 0 || (*(int *)((int)fVar11 + 0x1c) <= (int)local_34))))
    {
      FUN_00a112c0(0x10,"id out of bounds\n",uVar6);
    }
    *(undefined4 *)((int)in_ECX[0x10] + (int)local_34 * 4) = 0;
    FUN_00408b90();
    puVar5 = puStack_20;
  }
  puStack_20 = puVar5;
  if (*(char *)(in_ECX + 0xd1) == '\0') {
    iVar7 = ((int)in_ECX[0xd8] - (int)in_ECX[0xd7]) / 0x18 +
            ((int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 5);
    local_34 = (float)((double)iVar7 + (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)]) / 9.0;
    dVar14 = ceil((double)local_34);
    local_34 = (float)dVar14;
    local_21 = 1;
    if ((int)dVar14 < 2) goto LAB_008ddc52;
  }
  else {
LAB_008ddc52:
    local_21 = 0;
  }
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  if (*(char *)(in_ECX + 0xd1) == '\0') {
    local_34 = (float)((double)((int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 5) +
                      (double)(&DAT_00bacb00)[-((int)in_ECX[0xd5] - (int)in_ECX[0xd4] >> 0x1f)]) /
               9.0;
    dVar14 = ceil((double)local_34);
    local_34 = (float)dVar14;
    local_21 = 1;
    if ((uint)((int)dVar14 + ((int)in_ECX[0xd8] - (int)in_ECX[0xd7]) / 0x18) < 2) goto LAB_008ddce7;
  }
  else {
LAB_008ddce7:
    local_21 = 0;
  }
  iVar7 = FUN_0040b430();
  bVar12 = DAT_00bf9444 == 0;
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  local_21 = bVar12;
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  if (((local_30 == (float *)0x1) || (DAT_00bf9444 != 0)) || (*(char *)(in_ECX + 0x140) != '\0')) {
    iVar7 = FUN_0040b430();
    *(undefined1 *)(iVar7 + 0x74) = 0;
    if (local_30 != (float *)0x1) goto LAB_008ddd97;
LAB_008ddda4:
    local_21 = 0;
  }
  else {
    iVar7 = FUN_0040b430();
    *(undefined1 *)(iVar7 + 0x74) = 1;
LAB_008ddd97:
    local_21 = 1;
    if (*(char *)(in_ECX + 0x140) != '\0') goto LAB_008ddda4;
  }
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_21;
  iVar7 = FUN_0040b430();
  *(undefined1 *)(iVar7 + 0x74) = local_22;
  if (*(char *)((int)in_ECX + 0x111) != '\0') {
    if (*(char *)(in_ECX + 0x1e) == '\0') {
      FUN_0040a030(&local_70,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_70,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_70,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&local_70,&DAT_00c7b640,&DAT_00c7b640);
    }
    local_28 = local_70;
    local_2c = local_6c;
  }
  if (DAT_00bf9444 != 0) {
    if (in_ECX[0xf] == 0.0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0();
    }
    local_6c = pfVar8[1] + local_2c;
    local_70 = *pfVar8 + local_28;
    local_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    FUN_0095af30(DAT_00bf9444,0x1c,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,
                 local_70,local_6c,DAT_00c3793c,DAT_00c37940);
    if (in_ECX[0xf] == 0.0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0();
    }
    local_6c = local_2c + pfVar8[1];
    local_70 = local_28 + *pfVar8;
    FUN_0095af30(DAT_00bf9444,0x18,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,
                 CONCAT44(local_60,local_60),0,local_70,local_6c,DAT_00c3793c,DAT_00c37940);
    if (in_ECX[0xf] == 0.0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0();
    }
    local_6c = local_2c + pfVar8[1];
    local_70 = local_28 + *pfVar8;
    FUN_0095af30(DAT_00bf9444,0x19,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,
                 CONCAT44(local_60,local_60),0,local_70,local_6c,DAT_00c3793c,DAT_00c37940);
    if (in_ECX[0xf] == 0.0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0();
    }
    local_6c = local_2c + pfVar8[1];
    local_70 = local_28 + *pfVar8;
    FUN_0095af30(DAT_00bf9444,0xf,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,
                 CONCAT44(local_60,local_60),0,local_70,local_6c,DAT_00c3793c,DAT_00c37940);
    if ((*(char *)(in_ECX + 0x140) == '\0') && (local_30 != (float *)0x1)) {
      if (in_ECX[0xf] == 0.0) {
        pfVar8 = (float *)0x0;
      }
      else {
        pfVar8 = (float *)FUN_0040ace0();
      }
      local_6c = local_2c + pfVar8[1];
      local_70 = local_28 + *pfVar8;
      FUN_0095adf0(DAT_00bf9444,0x1d,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,0,0,0,
                   local_70,local_6c);
    }
  }
  if (in_ECX[0xf] == 0.0) {
    iVar7 = 0;
    local_30 = (float *)0x0;
  }
  else {
    local_30 = (float *)FUN_0040ace0();
    if (in_ECX[0xf] == 0.0) {
      iVar7 = 0;
    }
    else {
      iVar7 = FUN_0040ace0();
    }
  }
  lVar4 = CONCAT44(local_6c,local_34);
  if ((local_30 != (float *)0x0) && (iVar7 != 0)) {
    if (*(char *)(in_ECX + 0xd1) == '\0') {
      uVar13 = FUN_00a68490();
      in_ECX = local_74;
      uVar6 = (uint)(uVar13 >> 0x20);
      uVar1 = (uVar13 & 0xffffffff) * 0xd7b634db;
      local_70 = (float)uVar1;
      lVar2 = (uVar13 & 0xffffffff) * 0x431bde82;
      local_64 = (undefined4)((ulonglong)lVar2 >> 0x20);
      lVar3 = (ulonglong)uVar6 * 0xd7b634db;
      local_48 = (undefined4)((ulonglong)lVar3 >> 0x20);
      lVar4 = (ulonglong)uVar6 * 0x431bde82;
      local_6c = (float)((ulonglong)lVar4 >> 0x20);
      local_34 = (float)lVar4;
      uVar1 = lVar3 + (uVar1 >> 0x20);
      uVar10 = (uint)(uVar1 >> 0x20);
      lVar2 = lVar2 + (uVar1 & 0xffffffff);
      local_50 = (undefined4)lVar2;
      uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
      lVar2 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar10,uVar6),uVar10 + uVar6);
      uVar6 = (uint)((ulonglong)lVar2 >> 0x20);
      fVar11 = (float)((uint)lVar2 >> 0x12 | uVar6 * 0x4000);
      pfVar8 = (float *)(((uVar6 >> 0x12) - (int)local_74[0xd3]) -
                        (uint)((uint)fVar11 < (uint)local_74[0xd2]));
      if ((pfVar8 != (float *)0x0) || (999 < (uint)((int)fVar11 - (int)local_74[0xd2]))) {
        iVar7 = *(int *)(DAT_00c7169c + 0x4b0d8);
        local_74 = pfVar8;
        if (iVar7 == 0) {
          FUN_008df1d0();
        }
        else if (iVar7 == 1) {
          FUN_008deac0();
        }
        else if (iVar7 == 2) {
          FUN_008df9b0();
        }
        else {
          FUN_00a112c0(0x10,"Unhandled scope type (%d) in Menu Lobby List \n",iVar7);
        }
        goto LAB_008de313;
      }
    }
    local_6c = (float)((ulonglong)lVar4 >> 0x20);
    local_34 = (float)lVar4;
    local_60 = 1;
    uStack_5c = 0xffff;
    uStack_58 = 0;
    uStack_54 = 0x3f800000;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    local_14 = 0;
    local_78 = local_28 + *local_30;
    local_74 = (float *)(local_2c + local_30[1]);
    uVar9 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#LOADING");
    FUN_00a1b050(uVar9,&local_78,local_30 + 4,in_ECX + 0xdd,&local_60);
    local_14 = 0xffffffff;
  }
LAB_008de313:
  if (*(char *)(in_ECX + 0x140) != '\0') {
    if (in_ECX[0xf] == 0.0) {
      pfVar8 = (float *)0x0;
    }
    else {
      pfVar8 = (float *)FUN_0040ace0();
    }
    local_78 = *pfVar8 + local_28;
    local_74 = (float *)(pfVar8[1] + local_2c);
    FUN_0085b7f0();
  }
  if (*(char *)(in_ECX + 299) != '\0') {
    FUN_008db8f0();
  }
  ExceptionList = local_1c;
  return;
}

