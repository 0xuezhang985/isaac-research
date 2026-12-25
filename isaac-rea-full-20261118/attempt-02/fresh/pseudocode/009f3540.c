/* Static decompiler output; not original source. Address 0x009f3540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f3540(float *param_1,char param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  float *pfVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  float in_ECX;
  uint uVar9;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  uint uVar10;
  uint uVar11;
  float fVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined1 auStack_68 [4];
  int *local_64;
  float local_60;
  int *local_5c;
  int local_58;
  float *local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined1 local_38 [44];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_68;
  local_54 = param_1;
  iVar8 = *(int *)((int)in_ECX + 4);
  if (iVar8 == 0) {
LAB_009f35c4:
    local_58 = 0;
LAB_009f35ca:
    local_3c = 0.0;
  }
  else {
    if (*(int *)(iVar8 + 0x28) == 1) {
      local_3c = *(float *)(iVar8 + 0x156c);
      local_58 = iVar8;
      goto LAB_009f35cd;
    }
    if (*(int *)(iVar8 + 0x28) == 3) {
      local_58 = *(int *)(iVar8 + 0x410);
LAB_009f35aa:
      iVar8 = *(int *)(iVar8 + 0x410);
      if (iVar8 == 0) goto LAB_009f35ca;
    }
    else {
      if (iVar8 == 0) goto LAB_009f35c4;
      local_58 = 0;
      if (*(int *)(iVar8 + 0x28) != 1) {
        if (*(int *)(iVar8 + 0x28) == 3) goto LAB_009f35aa;
        goto LAB_009f35ca;
      }
    }
    local_3c = *(float *)(iVar8 + 0x156c);
  }
LAB_009f35cd:
  iVar8 = local_58;
  if (local_58 != 0) {
    local_40 = in_ECX;
    FUN_007706e0(0x18a,0);
    cVar4 = FUN_007706e0(0x98,0);
    if ((cVar4 != '\0') && (*(int *)((int)in_ECX + 0x30) != 0xf)) {
      local_64 = (int *)*local_54;
      local_60 = local_54[1];
      local_50 = (float)local_64;
      local_4c = local_60;
      cVar4 = FUN_009f3360();
      if (cVar4 == '\0') {
        fVar12 = (float)local_64 * (float)local_64 + local_60 * local_60;
        FUN_00435a50();
        if (0.0 < fVar12) {
          local_60 = (1.0 / fVar12) * local_60;
          local_64 = (int *)((float)local_64 * (1.0 / fVar12));
          local_50 = (float)local_64;
          local_4c = local_60;
        }
      }
      else {
        pfVar5 = (float *)FUN_0067f170();
        local_64 = (int *)*pfVar5;
        local_60 = pfVar5[1];
        local_50 = (float)local_64;
        local_4c = local_60;
      }
      if ((param_2 != '\0') && (((float)local_64 != DAT_00c7b640 || (local_60 != DAT_00c7b644)))) {
        piVar7 = *(int **)((int)in_ECX + 8);
        local_54 = (float *)((int)in_ECX + 8);
        local_5c = piVar7;
        if (piVar7 == (int *)0x0) {
          uVar15 = 0x3f800000;
          pfVar5 = &local_50;
          uVar13 = 1;
          piVar14 = piVar7;
          uVar6 = FUN_009f3bd0(&local_48);
          piVar7 = (int *)FUN_009f6610(uVar6,uVar13,pfVar5,piVar7,piVar14,uVar15);
          *(undefined1 *)(piVar7 + 0x146) = 1;
          local_64 = piVar7;
          if (((*(int *)((int)in_ECX + 4) != 0) && (**(char **)(DAT_00c71678 + 0x18300) != '\0')) &&
             (1 < *(int *)(DAT_00c71678 + 0x264f8) -
                  *(int *)(*(char **)(DAT_00c71678 + 0x18300) + 0x11f0))) {
            local_5c = (int *)0x86;
            FUN_00956780();
            FUN_0092dc30(local_5c,0x3f800000,2,0,0x3f800000,0);
          }
          pfVar5 = local_54;
          uVar1 = piVar7[0x10b];
          uVar2 = piVar7[0x10c];
          uVar3 = piVar7[0x10d];
          piVar7[0x116] = -1;
          *(undefined1 *)(piVar7 + 0x139) = 0;
          uVar11 = ~DAT_00c34bc8;
          uVar10 = ~DAT_00c34bcc;
          uVar9 = ~DAT_00c34bc4;
          local_64[0x10a] = ~DAT_00c34bc0 & piVar7[0x10a];
          local_64[0x10b] = uVar9 & uVar1;
          local_64[0x10c] = uVar11 & uVar2;
          local_64[0x10d] = uVar10 & uVar3;
          if ((int *)*local_54 != local_64) {
            if ((int *)*local_54 != (int *)0x0) {
              local_5c = (int *)local_54;
              FUN_004cf210(&local_5c);
            }
            *pfVar5 = (float)local_64;
            FUN_004cdcf0(pfVar5);
          }
          local_64[0x147] = 0x3e051eb8;
          *(undefined1 *)((int)local_64 + 0x517) = 1;
          (**(code **)(*local_64 + 0xc))();
          local_60 = local_4c;
          local_64 = (int *)local_50;
        }
        else if (param_3 == '\0') {
          fVar12 = local_60;
          FUN_00499d60();
          FUN_0096ce90(fVar12 * 57.295776);
          FUN_009f5a30(&local_48,1,&local_50);
          local_5c[0xd4] = (int)local_44;
          local_5c[0x104] = (int)local_48;
          local_5c[0xd3] = 0;
          local_5c[0x105] = 0;
          uVar1 = *(uint *)(iVar8 + 0x148c);
          uVar2 = *(uint *)(iVar8 + 0x1490);
          uVar3 = *(uint *)(iVar8 + 0x1494);
          uVar11 = ~DAT_00c34bc8;
          uVar10 = ~DAT_00c34bcc;
          uVar9 = ~DAT_00c34bc4;
          local_5c[0x10a] = ~DAT_00c34bc0 & *(uint *)(iVar8 + 0x1488);
          local_5c[0x10b] = uVar9 & uVar1;
          local_5c[0x10c] = uVar11 & uVar2;
          local_5c[0x10d] = uVar10 & uVar3;
          uVar6 = FUN_00665c20(local_38);
          piVar7 = local_5c;
          (**(code **)(*local_5c + 0x3c))(uVar6,0xffffffff,0xff,0,1);
          if ((local_60 <= -0.5) || ((float)local_64 <= -0.5)) {
            piVar7[0xd6] = -0x3ee00000;
          }
          else {
            piVar7[0xd6] = 0x453b8000;
          }
        }
        cVar4 = FUN_0097e7c0();
        uVar6 = extraout_ECX;
        if ((cVar4 != '\0') &&
           (((cVar4 = FUN_007706e0(0x37,0), cVar4 != '\0' && (iVar8 = FUN_0067f010(), iVar8 == 0))
            || ((cVar4 = FUN_007706e0(0x57,0), uVar6 = extraout_ECX_00, cVar4 != '\0' &&
                (iVar8 = FUN_0067f010(), uVar6 = extraout_ECX_01, iVar8 == 0)))))) {
          local_48 = -(float)local_64;
          local_44 = -local_60;
          local_40 = local_44;
          local_3c = local_48;
          uVar6 = FUN_009f3bd0(&local_50);
          piVar7 = (int *)FUN_009f6610(uVar6,5,&local_48,0,1,0x3e051eb8);
          (**(code **)(*piVar7 + 0xc))();
          cVar4 = FUN_007706e0(0x57,0);
          uVar6 = extraout_ECX_02;
          if (cVar4 != '\0') {
            local_48 = local_60;
            local_44 = local_3c;
            uVar6 = FUN_009f3bd0(&local_50);
            piVar7 = (int *)FUN_009f6610(uVar6,5,&local_48,0,1,0x3e051eb8);
            (**(code **)(*piVar7 + 0xc))();
            local_48 = local_40;
            local_44 = (float)local_64;
            uVar6 = FUN_009f3bd0(&local_50);
            piVar7 = (int *)FUN_009f6610(uVar6,5,&local_48,0,1,0x3e051eb8);
            (**(code **)(*piVar7 + 0xc))();
            uVar6 = extraout_ECX_03;
          }
        }
        FUN_009f56c0(5,uVar6);
        return;
      }
      if (*(int *)(DAT_00c71678 + 0x1b83c) != 0) {
        return;
      }
      if (param_2 != '\0') {
        return;
      }
    }
  }
  piVar7 = *(int **)((int)in_ECX + 8);
  if ((piVar7 != (int *)0x0) && (*(char *)((int)piVar7 + 0x173) == '\0')) {
    (**(code **)(*piVar7 + 0x28))();
  }
  return;
}

