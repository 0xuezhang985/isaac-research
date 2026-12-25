/* Static decompiler output; not original source. Address 0x00a0d9c0 */

float * FUN_00a0d9c0(float *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int in_ECX;
  undefined4 extraout_ECX;
  int iVar8;
  undefined4 extraout_ECX_00;
  float *pfVar9;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  char local_80;
  float local_7c;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  
  pfVar4 = (float *)FUN_009f3540(param_1,param_2,param_3);
  if ((char)param_3 != '\0') {
    return pfVar4;
  }
  iVar6 = *(int *)(in_ECX + 4);
  if (iVar6 == 0) {
LAB_00a0da10:
    iVar8 = 0;
    if (iVar6 != 0) {
      if (*(int *)(iVar6 + 0x28) == 1) goto LAB_00a0da2f;
      if (*(int *)(iVar6 + 0x28) == 3) goto LAB_00a0da23;
    }
LAB_00a0da39:
    fVar12 = 1.0;
  }
  else if (*(int *)(iVar6 + 0x28) == 1) {
    fVar12 = *(float *)(iVar6 + 0x1464);
    iVar8 = iVar6;
  }
  else {
    if (*(int *)(iVar6 + 0x28) != 3) goto LAB_00a0da10;
    iVar8 = *(int *)(iVar6 + 0x410);
LAB_00a0da23:
    iVar6 = *(int *)(iVar6 + 0x410);
    if (iVar6 == 0) goto LAB_00a0da39;
LAB_00a0da2f:
    fVar12 = *(float *)(iVar6 + 0x1464);
  }
  if (iVar8 == 0) {
LAB_00a0da62:
    bVar1 = false;
  }
  else {
    cVar3 = FUN_007706e0(0x18a,0);
    bVar1 = true;
    if (cVar3 == '\0') goto LAB_00a0da62;
  }
  if (((*(uint *)(in_ECX + 0x34) >> 7 & 1) != 0) ||
     (bVar2 = false, *(float *)(in_ECX + 0x10) <= 0.0)) {
    bVar2 = true;
  }
  iVar6 = *(int *)(in_ECX + 4);
  local_7c = -1000.0;
  if ((((iVar6 == 0) ||
       ((iVar8 = iVar6, *(int *)(iVar6 + 0x28) != 1 &&
        ((*(int *)(iVar6 + 0x28) != 3 ||
         (iVar8 = *(int *)(iVar6 + 0x410), *(int *)(iVar6 + 0x410) == 0)))))) ||
      (iVar8 = *(int *)(iVar8 + 0x140c), iVar8 == 0)) || (!bVar1)) {
    fVar17 = *(float *)(in_ECX + 0x28);
    fVar14 = *(float *)(in_ECX + 0x2c);
  }
  else {
    fVar17 = *(float *)(iVar8 + 0x33c);
    fVar14 = *(float *)(iVar8 + 0x340);
  }
  if ((fVar17 == DAT_00c7b640) && (fVar14 == DAT_00c7b644)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_60 = fVar17;
  local_5c = fVar14;
  if ((char)param_2 != '\0') {
    if (bVar2) {
      local_7c = *(float *)(in_ECX + 0x10) * 3.0;
    }
    else if (bVar1) {
      pfVar4 = (float *)FUN_009f3bd0(&local_58);
      fVar17 = (fVar14 - pfVar4[1]) * (fVar14 - pfVar4[1]) + (fVar17 - *pfVar4) * (fVar17 - *pfVar4)
      ;
      FUN_00435a50();
      local_7c = *(float *)(in_ECX + 0x10);
      fVar17 = (fVar17 - 50.0) / 250.0;
      if (fVar17 <= 0.0) {
        fVar17 = 0.0;
      }
      if (1.0 <= fVar17) {
        fVar17 = 1.0;
      }
      local_7c = (local_7c * 3.0 - local_7c) * fVar17 + local_7c;
    }
  }
  if ((((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 1)) && (0 < *(int *)(iVar6 + 0x18f8))) &&
     (local_7c = *(float *)(in_ECX + 0x10), local_7c < 1.0)) {
    local_7c = 1.0;
  }
  local_80 = (char)param_2;
  if ((-1000.0 < local_7c) && (local_7c <= *(float *)(in_ECX + 0x14))) {
    local_80 = '\0';
  }
  local_68 = *param_1;
  local_64 = param_1[1];
  if ((char)param_2 == '\0') {
    local_68 = *(float *)(in_ECX + 0x20);
    local_64 = *(float *)(in_ECX + 0x24);
  }
  cVar3 = FUN_009f3360();
  if (cVar3 == '\0') {
    fVar17 = local_68 * local_68 + local_64 * local_64;
    pfVar4 = (float *)FUN_00435a50();
    uVar10 = extraout_ECX_01;
    if (0.0 < fVar17) {
      local_68 = (1.0 / fVar17) * local_68;
      local_64 = local_64 * (1.0 / fVar17);
    }
  }
  else {
    pfVar4 = (float *)FUN_0067f170();
    local_68 = *pfVar4;
    local_64 = pfVar4[1];
    uVar10 = extraout_ECX;
  }
  fVar15 = 1.0;
  fVar17 = *(float *)(in_ECX + 0x10);
  fVar14 = *(float *)(in_ECX + 0x14);
  if (local_80 == '\0') {
    fVar15 = fVar17;
    if (fVar17 < 1.0) {
      fVar15 = 1.0;
    }
    if ((fVar15 <= fVar14) || ((-1000.0 < local_7c && (local_7c <= fVar14)))) {
      *(float *)(in_ECX + 0xc) = fVar17;
      iVar8 = 7 - (int)(fVar17 * -0.45);
      iVar6 = 0xb;
      if (0xb < iVar8) {
        iVar6 = iVar8;
      }
      FUN_009f56c0(iVar6,iVar8);
      FUN_009f7930(&local_68,1);
      FUN_009f3bd0(&local_60);
      fVar14 = local_68 * 10.0;
      fVar15 = local_64 * 10.0;
      pfVar4 = (float *)FUN_009f5890(&local_58,&local_68);
      fVar16 = *(float *)(in_ECX + 0x10) + 1.0;
      fVar14 = fVar14 + *pfVar4;
      fVar17 = *(float *)(in_ECX + 0x14) + 1.0;
      fVar15 = fVar15 + pfVar4[1];
      if (fVar16 * 3.0 <= fVar17) {
        fVar17 = fVar16 * 3.0;
      }
      FUN_009f41c0(&local_40,extraout_ECX_00);
      fVar17 = ((fVar17 - fVar16) / (fVar16 + fVar16)) * 0.75 + 0.25;
      if (uStack_24._1_1_ != '\0') {
        local_70 = -fVar14 * fVar12;
        local_6c = -fVar15 * fVar12;
        piVar5 = (int *)FUN_009f6980(&local_60,&local_70,fVar17);
        (**(code **)(*piVar5 + 0xc))();
      }
      if (uStack_24._2_1_ != '\0') {
        local_70 = fVar14 * fVar12;
        local_6c = fVar12 * -fVar15;
        piVar5 = (int *)FUN_009f6980(&local_60,&local_70,fVar17);
        (**(code **)(*piVar5 + 0xc))();
        local_70 = -fVar14 * fVar12;
        local_6c = fVar15 * fVar12;
        piVar5 = (int *)FUN_009f6980(&local_60,&local_70,fVar17);
        (**(code **)(*piVar5 + 0xc))();
      }
      for (uVar11 = uStack_20 & 0xffff; uVar11 != 0; uVar11 = uVar11 - 1) {
        iVar6 = FUN_006eef60();
        local_70 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 0.5 + 0.5;
        iVar6 = FUN_006eef60();
        fVar13 = ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                  * 50.0 - 25.0) * 0.017453292;
        fVar16 = fVar13;
        FUN_0041d540();
        FUN_0041d520();
        local_58 = (fVar14 * fVar16 - fVar15 * fVar13) * fVar12;
        fStack_54 = (fVar15 * fVar16 + fVar14 * fVar13) * fVar12;
        piVar5 = (int *)FUN_009f6980(&local_60,&local_58,local_70 * fVar17);
        (**(code **)(*piVar5 + 0xc))();
      }
      iVar6 = 0;
      if (0 < (short)local_40) {
        do {
          local_6c = fVar15;
          local_70 = fVar14;
          FUN_00782160(&fStack_50,iVar6,9,local_70,local_6c,fVar12,local_40,uStack_3c,uStack_38,
                       uStack_34,uStack_30,uStack_2c,uStack_28,uStack_24,uStack_20);
          local_58 = local_60 + fStack_50;
          fStack_54 = fStack_4c + local_5c;
          piVar5 = (int *)FUN_009f6980(&local_58,auStack_48,fVar17);
          (**(code **)(*piVar5 + 0xc))();
          iVar6 = iVar6 + 1;
          fVar14 = local_70;
          fVar15 = local_6c;
        } while (iVar6 < (short)local_40);
      }
      pfVar4 = *(float **)(in_ECX + 4);
      if ((((pfVar4 == (float *)0x0) || (pfVar9 = pfVar4, pfVar4[10] != 1.4013e-45)) &&
          (pfVar9 = (float *)0x0, pfVar4 != (float *)0x0)) && (pfVar4[10] == 4.2039e-45)) {
        pfVar4[0x353] = 0.0;
      }
      else {
        pfVar4 = (float *)0x0;
        if (pfVar9 != (float *)0x0) {
          pfVar4 = (float *)FUN_007ad4e0();
          *(undefined4 *)(in_ECX + 0x14) = 0;
          goto LAB_00a0e1fe;
        }
      }
    }
    *(undefined4 *)(in_ECX + 0x14) = 0;
  }
  else {
    if (fVar17 * 3.0 <= fVar14) {
      FUN_009f4280(0x18b,1,param_1,&DAT_bf800000);
      uVar10 = extraout_ECX_02;
    }
    else {
      if (*(int *)(in_ECX + 4) != 0) {
        fVar15 = *(float *)(*(int *)(in_ECX + 4) + 0x39c);
      }
      *(float *)(in_ECX + 0x14) = fVar14 + fVar15;
    }
    pfVar4 = (float *)FUN_009f56c0(1,uVar10);
  }
LAB_00a0e1fe:
  if ((char)param_2 != '\0') {
    cVar3 = FUN_009f3360();
    if (cVar3 != '\0') {
      pfVar4 = (float *)param_1[1];
      *(float *)(in_ECX + 0x20) = *param_1;
      *(float **)(in_ECX + 0x24) = pfVar4;
      return pfVar4;
    }
    puVar7 = (undefined4 *)FUN_009f33e0(&local_60,param_1);
    *(undefined4 *)(in_ECX + 0x20) = *puVar7;
    pfVar4 = (float *)puVar7[1];
    *(float **)(in_ECX + 0x24) = pfVar4;
  }
  return pfVar4;
}

