/* Static decompiler output; not original source. Address 0x00981c80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00981c80(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  float *pfVar4;
  byte *pbVar5;
  uint uVar6;
  undefined *puVar7;
  int in_ECX;
  byte *extraout_ECX;
  char *pcVar8;
  undefined4 extraout_ECX_00;
  byte *extraout_ECX_01;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  undefined1 local_120 [112];
  undefined1 local_b0 [56];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  float fStack_58;
  float fStack_54;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  local_64 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8);
  local_68 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc);
  if (*(char *)(in_ECX + 0x119) != '\0') {
    fStack_58 = local_64;
    fStack_54 = local_68;
    if (*(char *)(in_ECX + 0x80) == '\0') {
      FUN_0040a030(&fStack_58,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&fStack_58,&DAT_00c7b640,&DAT_00c7b640);
      local_68 = fStack_54;
    }
    else {
      FUN_0040a030(&fStack_58,&DAT_00c7b640,&DAT_00c7b640);
      FUN_0040a030(&fStack_58,&DAT_00c7b640,&DAT_00c7b640);
      local_68 = fStack_54;
    }
    local_64 = fStack_58;
  }
  local_60 = 0;
  uStack_5c = 0;
  fStack_58 = 0.0;
  fStack_54 = 0.0;
  pcVar8 = (char *)DAT_00bf9444;
  if ((DAT_00bf9444 != (byte *)0x0) && (DAT_00bf9444 != (byte *)0xffffffff)) {
    if (*(int *)(in_ECX + 0x44) == 0) {
      pfVar4 = (float *)0x0;
    }
    else {
      pfVar4 = (float *)FUN_0040ace0("ModsButton");
    }
    fStack_54 = local_68 + pfVar4[1];
    fStack_58 = local_64 + *pfVar4;
    local_20 = 0;
    FUN_0095af30(DAT_00bf9444,0x1c,0,1,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0,0,0,0,
                 CONCAT44(local_60,local_60),0,fStack_58,fStack_54,DAT_00c3793c,DAT_00c37940);
    pcVar8 = (char *)extraout_ECX;
  }
  if ((*(int *)(in_ECX + 0x158) != 0) && (*(char *)(in_ECX + 0x168) == '\0')) {
    pbVar5 = *(byte **)(in_ECX + 0x158);
    if (0xf < *(uint *)(pbVar5 + 0x14)) {
      pbVar5 = *(byte **)pbVar5;
    }
    pcVar8 = "Dissapear";
    do {
      bVar2 = *pbVar5;
      bVar9 = bVar2 < (byte)*pcVar8;
      if (bVar2 != *pcVar8) {
LAB_00981e47:
        uVar6 = -(uint)bVar9 | 1;
        goto LAB_00981e4c;
      }
      if (bVar2 == 0) break;
      bVar2 = pbVar5[1];
      bVar9 = bVar2 < (byte)pcVar8[1];
      if (bVar2 != pcVar8[1]) goto LAB_00981e47;
      pbVar5 = pbVar5 + 2;
      pcVar8 = pcVar8 + 2;
    } while (bVar2 != 0);
    uVar6 = 0;
LAB_00981e4c:
    if (uVar6 == 0) goto LAB_00982038;
  }
  if ((*(int *)(DAT_00c72a20 + 0x40) == 3) &&
     (piVar1 = (int *)(in_ECX + 0x238), *(int *)(in_ECX + 0x238) != 0)) {
    puVar7 = &DAT_00c79118;
    if ((DAT_00c7911c & 1) == 0) {
      puVar7 = DAT_00c379b8;
    }
    local_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    local_48 = 0x3f800000;
    uStack_44 = 0x3f000000;
    uStack_40 = 0x3f000000;
    uStack_3c = 0x3f000000;
    local_28 = 0;
    local_6c = DAT_00c7b640;
    local_24 = 0;
    local_20 = 0;
    local_70 = DAT_00c7b644;
    local_74 = DAT_00c3793c;
    fStack_54 = DAT_00c37940;
    fVar12 = DAT_00c3793c;
    fVar13 = DAT_00c37940;
    DAT_00c379b8 = puVar7;
    if ((*(int *)(in_ECX + 0x158) != 0) &&
       (pfVar4 = (float *)FUN_0040ace0("Guide"), fVar12 = local_74, fVar13 = fStack_54,
       pfVar4 != (float *)0x0)) {
      local_6c = *pfVar4;
      fVar12 = pfVar4[4];
      fVar13 = pfVar4[5];
      local_70 = pfVar4[1];
    }
    iVar3 = *piVar1;
    fVar11 = (float)((double)*(int *)(iVar3 + 0x10) +
                    (double)(&DAT_00bacb00)[-(*(int *)(iVar3 + 0x10) >> 0x1f)]) * fVar12;
    fVar10 = (float)((double)*(int *)(iVar3 + 0x14) +
                    (double)(&DAT_00bacb00)[-(*(int *)(iVar3 + 0x14) >> 0x1f)]) * fVar13;
    fStack_58 = fVar11;
    fStack_54 = fVar10;
    FUN_00a11160(&DAT_00c7b640,&fStack_58,iVar3);
    FUN_00a0f550(0xffffffff);
    fStack_58 = fVar12 * fVar11;
    pfVar4 = &fStack_58;
    fStack_54 = fVar10 * fVar13;
    local_78 = (local_64 + 72.0 + local_6c) - fVar11 * 0.5;
    local_74 = (local_68 + 124.0 + local_70) - fVar10 * 0.5;
    uVar14 = extraout_ECX_00;
    FUN_00a10e70(&local_78,pfVar4,extraout_ECX_00);
    FUN_0040c550(piVar1);
    FUN_00683060(1,pfVar4,uVar14);
    (**(code **)(*(int *)*piVar1 + 0x14))(local_b0,local_120,&DAT_00c37944);
    pcVar8 = (char *)extraout_ECX_01;
  }
LAB_00982038:
  FUN_00a14050(pcVar8);
  return;
}

