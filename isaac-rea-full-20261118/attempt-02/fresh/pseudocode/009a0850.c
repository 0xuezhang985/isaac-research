/* Static decompiler output; not original source. Address 0x009a0850 */

void FUN_009a0850(float *param_1,int param_2,float param_3)

{
  void *_Src;
  void *_Dst;
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int in_ECX;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
  float in_XMM2_Da;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float *local_50;
  float *pfStack_4c;
  int *local_48;
  undefined4 local_44;
  float local_40;
  float *local_3c;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0da0d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_2c = in_XMM2_Da * 0.3466;
  iVar7 = 0;
  local_48 = (int *)(in_ECX + 0x48);
  local_3c = (float *)in_XMM2_Da;
  local_30 = in_ECX;
  do {
    fVar9 = ((float)iVar7 / 6.0) * 3.1415927;
    fVar9 = 0.0 - (fVar9 + fVar9);
    local_34 = fVar9;
    FUN_0041d520(uVar4);
    local_38 = fVar9 * (float)local_3c;
    fVar9 = local_34;
    FUN_0041d540();
    local_60 = fVar9 * (float)local_3c + *param_1;
    fStack_5c = local_38 + param_1[1];
    fVar9 = local_34 - 1.5707964;
    local_38 = fStack_5c;
    local_34 = fVar9;
    local_28 = local_60;
    FUN_0041d520();
    local_40 = fVar9 * local_2c;
    fVar9 = local_34;
    FUN_0041d540();
    fStack_58 = local_28 - fVar9 * local_2c;
    fVar9 = fVar9 * local_2c + local_28;
    pfVar8 = *(float **)(local_30 + 0x4c);
    fStack_54 = local_38 - local_40;
    pfStack_4c = (float *)(local_40 + local_38);
    local_50 = (float *)fVar9;
    if (pfVar8 == *(float **)(local_30 + 0x50)) {
      FUN_009a17b0(pfVar8,&local_60);
    }
    else {
      *pfVar8 = local_60;
      pfVar8[1] = fStack_5c;
      pfVar8[2] = fStack_58;
      pfVar8[3] = fStack_54;
      pfVar8[4] = fVar9;
      pfVar8[5] = (float)pfStack_4c;
      *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 0x18;
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 7);
  if (param_2 == 1) {
    pfVar8 = (float *)0x0;
    local_34 = 0.0;
    fStack_54 = 0.0;
    local_50 = (float *)0x0;
    local_3c = (float *)0x0;
    pfStack_4c = (float *)0x0;
    local_14 = 0;
    local_38 = 0.0;
    local_2c = *(float *)(DAT_00c71678 + 0x18300);
    piVar6 = (int *)(in_ECX + 0x48);
    if (*(int *)((int)local_2c + 0x1264) != 0) {
      do {
        fVar1 = *(float *)(*(int *)((int)local_2c + 0x125c) + (int)local_38 * 4);
        local_40 = fVar1;
        cVar3 = FUN_006ac560(0);
        if (((cVar3 == '\0') || ((*(uint *)((int)fVar1 + 0x168) & 0x20000010) != 0)) ||
           (local_21 = '\x01', fVar1 == param_3)) {
          local_21 = '\0';
        }
        if (((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)((int)fVar1 + 0x28) != 3)) ||
           ((*(int *)((int)fVar1 + 0x2c) != 0x43 ||
            (cVar3 = FUN_006a8fa0(*(undefined4 *)((int)param_3 + 0x3c8)), cVar3 != '\0')))) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if ((local_21 != '\0') || (bVar2)) {
          if (pfVar8 == local_3c) {
            FUN_0042c920(pfVar8,&local_40);
            local_3c = pfStack_4c;
            pfVar8 = local_50;
          }
          else {
            *pfVar8 = fVar1;
            local_50 = pfVar8 + 1;
            pfVar8 = local_50;
          }
        }
        local_38 = (float)((int)local_38 + 1);
      } while ((uint)local_38 < *(uint *)((int)local_2c + 0x1264));
      local_34 = fStack_54;
      piVar6 = local_48;
    }
    local_38 = -NAN;
    local_2c = 1.4013e-45;
    fStack_54 = local_34;
    if (1 < (piVar6[1] - *piVar6) / 0x18 - 1U) {
      local_28 = 3.36312e-44;
      do {
        piVar6 = (int *)0x0;
        local_48 = (int *)((int)pfVar8 - (int)local_34 >> 2);
        if (local_48 != (int *)0x0) {
          do {
            iVar7 = *(int *)((int)local_34 + (int)piVar6 * 4);
            local_44 = *(undefined4 *)(iVar7 + 0x33c);
            local_40 = *(float *)(iVar7 + 0x340);
            FUN_0099c430((int)local_28 + *(int *)(local_30 + 0x48) + 0x18,0,local_30);
            if (fVar9 < *(float *)(local_30 + 0x14) * *(float *)(local_30 + 0x14)) {
              puVar5 = (undefined4 *)(*(int *)(local_30 + 0x48) + (int)local_28);
              *puVar5 = local_44;
              puVar5[1] = local_40;
              _Dst = (void *)((int)local_34 + (int)piVar6 * 4);
              _Src = (void *)((int)_Dst + 4);
              fVar9 = local_40;
              memmove(_Dst,_Src,(int)pfVar8 - (int)_Src);
              pfVar8 = pfVar8 + -1;
              local_50 = pfVar8;
              if (local_38 == -NAN) {
                local_38 = local_2c;
              }
              break;
            }
            piVar6 = (int *)((int)piVar6 + 1);
          } while (piVar6 < local_48);
        }
        local_2c = (float)((int)local_2c + 1);
        local_28 = (float)((int)local_28 + 0x18);
      } while ((uint)local_2c < (*(int *)(local_30 + 0x4c) - *(int *)(local_30 + 0x48)) / 0x18 - 1U)
      ;
      if (-1 < (int)local_38) {
        FUN_0099e160();
      }
    }
    if (local_34 != 0.0) {
      uVar4 = (int)local_3c - (int)local_34 & 0xfffffffc;
      fVar9 = local_34;
      if (0xfff < uVar4) {
        fVar9 = *(float *)((int)local_34 + -4);
        uVar4 = uVar4 + 0x23;
        if (0x1f < ((int)local_34 - (int)fVar9) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(fVar9,uVar4);
    }
  }
  ExceptionList = local_1c;
  return;
}

