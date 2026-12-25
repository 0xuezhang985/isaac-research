/* Static decompiler output; not original source. Address 0x009f9b60 */

void FUN_009f9b60(float *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int in_ECX;
  undefined4 extraout_ECX;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_88;
  int *local_80;
  float local_7c;
  int *local_78;
  float local_74;
  uint local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_20;
  
  local_6c = in_ECX;
  FUN_009f3540(param_1,param_2,param_3);
  iVar3 = *(int *)(in_ECX + 4);
  local_70 = *(uint *)(in_ECX + 0x34) >> 4 & 0xffffff01;
  if (iVar3 == 0) {
    local_60 = DAT_00c7b640;
    local_5c = DAT_00c7b644;
  }
  else {
    local_60 = *(float *)(iVar3 + 0x33c);
    local_5c = *(float *)(iVar3 + 0x340);
    if ((*(int *)(iVar3 + 0x28) == 1) ||
       ((*(int *)(iVar3 + 0x28) == 3 && (iVar3 = *(int *)(iVar3 + 0x410), iVar3 != 0)))) {
      local_88 = *(float *)(iVar3 + 0x1464);
      goto LAB_009f9c09;
    }
  }
  local_88 = 1.0;
LAB_009f9c09:
  if (((char)param_2 == '\0') || (0.0 < *(float *)(in_ECX + 0xc) || *(float *)(in_ECX + 0xc) == 0.0)
     ) {
    if ((char)local_70 == '\0') {
      return;
    }
  }
  else if (((char)local_70 == '\0') || (*(int *)(in_ECX + 0x44) == 0)) {
    if ((char)param_3 != '\0') {
      return;
    }
    *(float *)(in_ECX + 0xc) = *(float *)(in_ECX + 0x10);
    FUN_009f56c0(7 - (int)(*(float *)(in_ECX + 0x10) * -0.45),iVar3);
    local_68 = *param_1;
    local_64 = param_1[1];
    cVar1 = FUN_009f3360();
    if (cVar1 == '\0') {
      fVar8 = local_68 * local_68 + local_64 * local_64;
      FUN_00435a50();
      if (0.0 < fVar8) {
        local_68 = local_68 * (1.0 / fVar8);
        local_64 = local_64 * (1.0 / fVar8);
      }
    }
    else {
      pfVar2 = (float *)FUN_0067f170();
      local_68 = *pfVar2;
      local_64 = pfVar2[1];
    }
    FUN_009f7930(&local_68,1);
    fVar8 = local_68 * 12.0;
    fVar9 = local_64 * 12.0;
    pfVar2 = (float *)FUN_009f5890(&local_58,&DAT_00c7b640);
    fVar8 = fVar8 + *pfVar2;
    fVar9 = fVar9 + pfVar2[1];
    FUN_009f41c0(&local_40,extraout_ECX);
    local_78 = (int *)-fVar9;
    if (uStack_24._1_1_ != '\0') {
      local_80 = (int *)(-fVar8 * local_88);
      local_7c = (float)local_78 * local_88;
      FUN_009f5d60(&local_60,&local_80);
    }
    if (uStack_24._2_1_ != '\0') {
      local_78 = (int *)((float)local_78 * local_88);
      local_74 = fVar8 * local_88;
      FUN_009f5d60(&local_60,&local_78);
      local_78 = (int *)(fVar9 * local_88);
      local_74 = -fVar8 * local_88;
      FUN_009f5d60(&local_60,&local_78);
    }
    for (uVar4 = local_20 & 0xffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      iVar3 = FUN_006eef60();
      piVar6 = (int *)((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) *
                       2.3283064e-10 * 360.0 * 0.017453292);
      local_78 = piVar6;
      FUN_0041d540();
      piVar7 = local_78;
      local_80 = piVar6;
      FUN_0041d520();
      local_58 = ((float)local_80 * fVar8 - (float)piVar7 * fVar9) * local_88;
      local_54 = ((float)piVar7 * fVar8 + (float)local_80 * fVar9) * local_88;
      FUN_009f5d60(&local_60,&local_58);
    }
    local_80 = (int *)0x0;
    local_78 = (int *)0x0;
    if ((short)local_40 < 1) {
      return;
    }
    do {
      FUN_00782160(&local_50,local_78,5,fVar8,fVar9,local_88,local_40,uStack_3c,uStack_38,uStack_34,
                   local_30,uStack_2c,uStack_28,uStack_24,local_20);
      local_58 = local_60 + local_50;
      local_54 = local_5c + local_4c;
      piVar6 = (int *)FUN_009f5d60(&local_58,local_48);
      piVar7 = local_80;
      if ((char)local_70 != '\0') {
        piVar7 = piVar6;
        if (local_80 == (int *)0x0) {
          iVar3 = *(int *)(in_ECX + 0x44);
          piVar5 = (int *)(in_ECX + 0x44);
          in_ECX = local_6c;
          if ((int *)iVar3 == piVar6) goto LAB_009fa008;
        }
        else {
          iVar3 = local_80[0xf0];
          piVar5 = local_80 + 0xf0;
        }
        if (iVar3 != 0) {
          local_80 = piVar5;
          FUN_004cf210(&local_80);
        }
        *piVar5 = (int)piVar6;
        in_ECX = local_6c;
        if (piVar6 != (int *)0x0) {
          FUN_004cdcf0(piVar5);
          in_ECX = local_6c;
        }
      }
LAB_009fa008:
      local_80 = piVar7;
      local_78 = (int *)((int)local_78 + 1);
      if ((int)(short)local_40 <= (int)local_78) {
        return;
      }
    } while( true );
  }
  iVar3 = *(int *)(in_ECX + 0x44);
  if ((iVar3 != 0) && ((char)param_2 != '\0')) {
    local_68 = *param_1;
    local_64 = param_1[1];
    if (1.0 < local_68 * local_68 + local_64 * local_64) {
      FUN_00a0ffc0();
    }
    fVar8 = *(float *)(iVar3 + 0x36c);
    fVar9 = local_68 * local_88 * 1.2 * 0.5;
    fVar10 = local_64 * local_88 * 1.2 * 0.5;
    if (fVar8 != 0.0) {
      *(float *)(iVar3 + 0x360) =
           (fVar9 * *(float *)(iVar3 + 0x39c)) / fVar8 + *(float *)(iVar3 + 0x360);
      *(float *)(iVar3 + 0x364) =
           (fVar10 * *(float *)(iVar3 + 0x39c)) / fVar8 + *(float *)(iVar3 + 0x364);
      iVar3 = *(int *)(in_ECX + 0x44);
    }
    for (iVar3 = *(int *)(iVar3 + 0x3c0); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x3c0)) {
      fVar8 = *(float *)(iVar3 + 0x36c);
      if (fVar8 != 0.0) {
        *(float *)(iVar3 + 0x360) =
             (*(float *)(iVar3 + 0x39c) * fVar9) / fVar8 + *(float *)(iVar3 + 0x360);
        *(float *)(iVar3 + 0x364) =
             (fVar10 * *(float *)(iVar3 + 0x39c)) / fVar8 + *(float *)(iVar3 + 0x364);
      }
    }
  }
  return;
}

