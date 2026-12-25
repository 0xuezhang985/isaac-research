/* Static decompiler output; not original source. Address 0x007e4940 */

void FUN_007e4940(float *param_1,char param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  char cVar3;
  int iVar4;
  float **ppfVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int *in_ECX;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_90 [12];
  undefined1 local_84 [8];
  float local_7c;
  undefined8 local_78;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  int *local_5c;
  undefined4 local_58;
  float local_54;
  float *local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float *local_3c;
  float *local_38;
  int *local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b00a1d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_34 = in_ECX;
  puVar2 = &stack0xfffffffc;
  if ((param_2 == '\0') &&
     (cVar3 = FUN_007e3340(DAT_00bf93b4 ^ (uint)&stack0xfffffff0), puVar2 = puStack_20,
     cVar3 != '\0')) {
    __RTDynamicCast(*in_ECX,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                    &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0);
    iVar4 = FUN_006be840();
    local_54 = *(float *)(iVar4 + 0x33c);
    local_50 = *(float **)(iVar4 + 0x340);
    FUN_007e33c0(&local_54,0x3f8a1cac,0,1);
    ExceptionList = local_1c;
    return;
  }
  puStack_20 = puVar2;
  iVar4 = *in_ECX;
  local_38 = (float *)(iVar4 + 0x33c);
  local_40 = *param_1 - *local_38;
  local_44 = param_1[1] - *(float *)(iVar4 + 0x340);
  fVar12 = local_40 * local_40 + local_44 * local_44;
  FUN_00435a50();
  local_3c = (float *)0x41a00000;
  local_30 = fVar12;
  ppfVar5 = &local_3c;
  if ((float)in_ECX[0x1d1] <= 20.0) {
    ppfVar5 = (float **)(in_ECX + 0x1d1);
  }
  in_ECX[0x1d1] = (int)*ppfVar5;
  local_3c = *(float **)(iVar4 + 0x20);
  if ((((*(uint *)(iVar4 + 0x168) & 0x4000) == 0) && (cVar3 = FUN_006fd350(), cVar3 == '\0')) &&
     (iVar6 = *(int *)(DAT_00c71678 + 0x264f8) + (int)local_3c, local_3c = (float *)0xe,
     iVar6 % 0xe == 0)) {
    local_54 = *local_38;
    local_50 = (float *)local_38[1];
    cVar3 = FUN_007f0df0(&local_54,param_1,1,0,0,0,0);
    if (cVar3 == '\0') {
      fVar12 = 170.0;
    }
    else {
      fVar12 = 250.0;
    }
    if (fVar12 <= local_30) {
      iVar4 = *in_ECX;
      in_ECX[0x1cf] =
           in_ECX[0x1cf] - ((int)*(float *)(iVar4 + 0x3a4) - (int)*(float *)(iVar4 + 0x3a0));
    }
    else {
      if (in_ECX[0x1cf] < 1) {
        in_ECX[1] = (int)DAT_00c7b640;
        in_ECX[2] = (int)DAT_00c7b644;
      }
      iVar4 = *in_ECX;
      in_ECX[0x1cf] = 3;
    }
  }
  iVar6 = DAT_00c71678;
  local_3c = *(float **)(iVar4 + 0x20);
  if ((((*(uint *)(iVar4 + 0x168) & 0x4000) == 0) && (cVar3 = FUN_006fd350(), cVar3 == '\0')) &&
     ((*(int *)(iVar6 + 0x264f8) + (int)local_3c) % 0x1e == 0)) {
    iVar4 = in_ECX[0x1d2];
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (in_ECX + 0x1d2,*(undefined4 *)(iVar4 + 4));
    *(int *)(iVar4 + 4) = iVar4;
    *(int *)iVar4 = iVar4;
    *(int *)(iVar4 + 8) = iVar4;
    in_ECX[0x1d3] = 0;
    in_ECX = local_34;
  }
  if (in_ECX[0x1cf] < 1) {
    in_ECX[0x1d0] = 0;
    in_ECX[0x1d1] = (int)((float)in_ECX[0x1d1] * 0.9);
    FUN_007e6300(1);
    *(float *)(*in_ECX + 0x36c) = *(float *)(*in_ECX + 0x36c) * 0.9;
    ExceptionList = local_1c;
    return;
  }
  local_3c = (float *)(in_ECX + 1);
  if ((((float)in_ECX[1] == DAT_00c7b640) && ((float)in_ECX[2] == DAT_00c7b644)) ||
     (20.0 < (float)in_ECX[0x1d1])) {
    local_24 = 0.0;
    local_2c = DAT_00c7b640;
    local_28 = DAT_00c7b644;
    if (0.0 < local_30) {
      local_2c = local_40 / -local_30;
      local_28 = local_44 / -local_30;
    }
    fVar12 = local_2c;
    fVar13 = local_28;
    if (ABS(ABS(local_2c) - ABS(local_28)) < 0.25) {
      uVar7 = FUN_006eef60();
      if ((uVar7 & 1) == 0) {
        fVar12 = local_2c * 0.5;
        fVar13 = local_28;
      }
      else {
        fVar13 = local_28 * 0.5;
        fVar12 = local_2c;
      }
    }
    iVar4 = *in_ECX;
    fVar14 = *(float *)(iVar4 + 0x36c);
    if (fVar14 != 0.0) {
      *(float *)(iVar4 + 0x360) =
           (fVar12 * 1.5 * *(float *)(iVar4 + 0x39c)) / fVar14 + *(float *)(iVar4 + 0x360);
      *(float *)(iVar4 + 0x364) =
           (fVar13 * 1.5 * *(float *)(iVar4 + 0x39c)) / fVar14 + *(float *)(iVar4 + 0x364);
      iVar4 = *in_ECX;
    }
    local_48 = *(float *)(iVar4 + 0x33c) + fVar12 * 30.0;
    local_4c = *(float *)(iVar4 + 0x340) + fVar13 * 30.0;
    if (0.0 < 7.0 - (float)in_ECX[0x1d1] * 0.3) {
      do {
        iVar4 = FUN_006eef60();
        local_34 = (int *)((float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) *
                           2.3283064e-10 * 450.0 + 30.0);
        iVar4 = FUN_006eef60();
        fVar13 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        fVar13 = fVar13 + fVar13;
        local_44 = fVar13;
        FUN_0041d520();
        fVar12 = local_44;
        local_40 = fVar13;
        FUN_0041d540();
        fVar13 = 0.5;
        local_54 = fVar12 * (float)local_34 + local_48;
        fVar12 = 40.0;
        fVar14 = 120.0;
        local_50 = (float *)(local_40 * 0.5 * (float)local_34 + local_4c);
        iVar6 = (int)((local_54 - 40.0) / 40.0 + 0.5);
        iVar4 = (int)(((float)local_50 - 120.0) / 40.0 + 0.5);
        if ((((iVar6 < 0) ||
             (iVar10 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar10 <= iVar6)) ||
            (iVar4 < 0)) || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar4)) {
          fVar11 = -NAN;
        }
        else {
          fVar11 = (float)(iVar10 * iVar4 + iVar6);
        }
        local_2c = fVar11;
        FUN_004288a0(local_84,&local_2c);
        if ((*(char *)((int)local_7c + 0xd) == '\0') &&
           (*(int *)((int)local_7c + 0x10) <= (int)fVar11)) {
          local_28 = (float)in_ECX[0x1d2];
          if (local_7c == local_28) goto LAB_007e4e8c;
          local_24 = local_24 - 0.7;
        }
        else {
          local_28 = (float)in_ECX[0x1d2];
LAB_007e4e8c:
          puVar8 = (undefined8 *)FUN_004288a0(local_90,&local_2c);
          local_78 = *puVar8;
          if ((*(char *)(*(int *)(puVar8 + 1) + 0xd) != '\0') ||
             ((int)fVar11 < *(int *)(*(int *)(puVar8 + 1) + 0x10))) {
            if (in_ECX[0x1d3] == 0xccccccc) {
              FUN_004170d0();
              pcVar1 = (code *)swi(3);
              (*pcVar1)();
              return;
            }
            local_14 = 0;
            local_58 = 0;
            local_5c = in_ECX + 0x1d2;
            pfVar9 = (float *)FUN_00a0f4c0(0x14);
            local_14 = 0xffffffff;
            local_58 = 0;
            pfVar9[4] = fVar11;
            *pfVar9 = local_28;
            pfVar9[1] = local_28;
            pfVar9[2] = local_28;
            *(undefined2 *)(pfVar9 + 3) = 0;
            FUN_00415bd0((undefined4)local_78,local_78._4_4_,pfVar9);
            fVar12 = 40.0;
            fVar13 = 0.5;
            fVar14 = 120.0;
          }
          local_28 = *(float *)(DAT_00c71678 + 0x18300);
          iVar4 = *(int *)((int)local_28 + 0xc);
          local_54 = (float)((int)fVar11 % iVar4) * fVar12 + fVar12;
          local_50 = (float *)((float)((int)fVar11 / iVar4) * fVar12 + fVar14);
          iVar10 = (int)((local_54 - fVar12) / fVar12 + fVar13);
          iVar6 = (int)(((float)local_50 - fVar14) / fVar12 + fVar13);
          if ((((iVar10 < 0) || (iVar4 <= iVar10)) || (iVar6 < 0)) ||
             (*(int *)((int)local_28 + 0x10) <= iVar6)) {
            iVar10 = -1;
          }
          else {
            iVar10 = iVar4 * iVar6 + iVar10;
          }
          local_38 = local_50;
          local_2c = local_54;
          iVar4 = FUN_007f0800(iVar10);
          if (iVar4 == 0) {
            local_64 = *(undefined4 *)(*in_ECX + 0x33c);
            local_60 = *(undefined4 *)(*in_ECX + 0x340);
            cVar3 = FUN_007f0df0(&local_64,&local_54,1,0,(char)in_ECX[0x1ce],0,0);
            if (cVar3 != '\0') {
              local_6c = *(undefined4 *)(*in_ECX + 0x33c);
              local_68 = *(undefined4 *)(*in_ECX + 0x340);
              cVar3 = FUN_007f0df0(param_1,&local_6c,1,0,(char)in_ECX[0x1ce],0,0);
              if ((cVar3 == '\0') || (20.0 <= (float)in_ECX[0x1d1])) {
                local_44 = (float)in_ECX[0x1d0];
                fVar12 = (param_1[1] - (float)local_38) * (param_1[1] - (float)local_38) +
                         (*param_1 - local_2c) * (*param_1 - local_2c);
                FUN_00435a50();
                if (((float)local_34 / 3.0 + local_30 + 100.0 + (float)in_ECX[0x1d1]) - local_44 <=
                    fVar12) {
                  in_ECX[1] = (int)local_2c;
                  in_ECX[2] = (int)local_38;
                  if ((float)in_ECX[0x1d1] < 20.0) {
                    in_ECX[0x1d1] = (int)((float)in_ECX[0x1d1] * 0.5);
                  }
                  break;
                }
                in_ECX[0x1d0] = (int)(local_44 + 10.0);
              }
              else {
                in_ECX[0x1d1] = (int)((float)in_ECX[0x1d1] + 0.35);
              }
            }
          }
        }
        local_24 = local_24 + 1.0;
      } while (local_24 < 7.0 - (float)in_ECX[0x1d1] * 0.3);
    }
  }
  iVar4 = DAT_00c71678;
  local_48 = (float)in_ECX[1];
  if ((local_48 == DAT_00c7b640) && ((float)in_ECX[2] == DAT_00c7b644)) {
    ExceptionList = local_1c;
    return;
  }
  local_4c = *(float *)(*in_ECX + 0x20);
  pfVar9 = (float *)(in_ECX + 1);
  fVar12 = local_48;
  if ((*(uint *)(*in_ECX + 0x168) & 0x4000) == 0) {
    cVar3 = FUN_006fd350();
    if (cVar3 == '\0') {
      iVar4 = *(int *)(iVar4 + 0x264f8) + (int)local_4c;
      local_4c = 1.4013e-44;
      pfVar9 = local_3c;
      fVar12 = *local_3c;
      if (iVar4 % 10 == 0) {
        cVar3 = FUN_007f0df0(param_1,local_3c,1,0,
                             CONCAT31((int3)((uint)(iVar4 / 10) >> 8),(char)in_ECX[0x1ce]),0,0);
        if ((cVar3 == '\0') || (20.0 < (float)in_ECX[0x1d1] || (float)in_ECX[0x1d1] == 20.0)) {
          fVar13 = *param_1 - *local_3c;
          fVar12 = param_1[1] - local_3c[1];
          pfVar9 = local_3c;
          if ((40000.0 <= fVar12 * fVar12 + fVar13 * fVar13) &&
             ((20.0 <= ABS(fVar13) &&
              (fVar12 = *local_3c, 20.0 <= ABS(param_1[1] - (float)in_ECX[2]))))) goto LAB_007e529c;
        }
        else {
          pfVar9 = (float *)(in_ECX + 1);
        }
        *pfVar9 = DAT_00c7b640;
        pfVar9[1] = DAT_00c7b644;
        fVar12 = *pfVar9;
      }
    }
    else {
      pfVar9 = (float *)(in_ECX + 1);
      fVar12 = local_48;
    }
  }
LAB_007e529c:
  if ((fVar12 != DAT_00c7b640) || (pfVar9[1] != DAT_00c7b644)) {
    FUN_007e33c0(pfVar9,0x3f8a1cac,0,1);
  }
  ExceptionList = local_1c;
  return;
}

