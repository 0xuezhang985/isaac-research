/* Static decompiler output; not original source. Address 0x00ab9cd0 */

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Type propagation algorithm not settling */

void FUN_00ab9cd0(float *param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 int param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  float *pfVar4;
  int in_EDX;
  float *pfVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 auVar10 [16];
  float fVar11;
  size_t asStack_74 [3];
  undefined8 uStack_68;
  int local_2c;
  float local_18;
  int local_14;
  
  iVar1 = *(int *)(in_ECX + 4);
  uStack_68._4_4_ = 0xab9d03;
  iVar2 = param_7 * -4;
  local_14 = 0;
  if ((*(int *)(iVar1 + 500) == 0) || (iVar6 = *(int *)(iVar1 + 0x1f8) - param_6, param_7 < iVar6))
  {
    iVar6 = param_7;
  }
  auVar10 = ZEXT816(0);
  local_2c = 0;
  local_18 = 0.0;
  if (0 < iVar6) {
    pfVar5 = param_1;
    iVar7 = iVar6;
    do {
      if ((param_4 == 0) || (*(int *)((param_4 - (int)param_1) + (int)pfVar5) == 0)) {
        dVar9 = (double)(*(float *)((param_2 - (int)param_1) + (int)pfVar5) /
                        *(float *)((param_3 - (int)param_1) + (int)pfVar5));
        if (dVar9 < 0.0) {
          *(undefined4 *)((int)&uStack_68 + iVar2 + 4) = 0xab9db2;
          libm_sse2_sqrt_precise();
        }
        else {
          dVar9 = SQRT(dVar9);
        }
        if (0.0 < *pfVar5 || *pfVar5 == 0.0) {
          *(double *)((int)&uStack_68 + iVar2) = dVar9 + 0.5;
          asStack_74[2 - param_7] = 0xab9df7;
          floor(*(double *)((int)&uStack_68 + iVar2));
          *(undefined4 *)((int)&uStack_68 + iVar2 + 4) = 0xab9dff;
          iVar3 = thunk_FUN_00af0780();
        }
        else {
          *(double *)((int)&uStack_68 + iVar2) = dVar9 + 0.5;
          asStack_74[2 - param_7] = 0xab9dd2;
          dVar9 = floor(*(double *)((int)&uStack_68 + iVar2));
          iVar3 = (int)-dVar9;
        }
        *(int *)((param_8 - (int)param_1) + (int)pfVar5) = iVar3;
      }
      pfVar5 = pfVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    auVar10 = ZEXT416(0);
    local_2c = iVar6;
  }
  if (local_2c < param_7) {
    pfVar5 = param_1 + local_2c;
    do {
      if ((param_4 == 0) || (*(int *)((int)pfVar5 + (param_4 - (int)param_1)) == 0)) {
        pfVar4 = (float *)((param_2 - (int)param_1) + (int)pfVar5);
        fVar11 = *pfVar4 / *(float *)((int)pfVar5 + (param_3 - (int)param_1));
        if ((0.25 <= fVar11) || ((param_4 != 0 && (local_2c < in_EDX - param_6)))) {
          dVar9 = (double)fVar11;
          if (dVar9 < 0.0) {
            *(undefined4 *)((int)&uStack_68 + iVar2 + 4) = 0xab9eca;
            libm_sse2_sqrt_precise();
          }
          else {
            dVar9 = SQRT(dVar9);
          }
          if (0.0 < *pfVar5 || *pfVar5 == 0.0) {
            *(double *)((int)&uStack_68 + iVar2) = dVar9 + 0.5;
            asStack_74[2 - param_7] = 0xab9f08;
            dVar9 = floor(*(double *)((int)&uStack_68 + iVar2));
          }
          else {
            *(double *)((int)&uStack_68 + iVar2) = dVar9 + 0.5;
            asStack_74[2 - param_7] = 0xab9eea;
            dVar9 = floor(*(double *)((int)&uStack_68 + iVar2));
            dVar9 = -dVar9;
          }
          iVar6 = (int)dVar9;
          *(int *)((int)pfVar5 + (param_8 - (int)param_1)) = iVar6;
          *(float *)((int)pfVar5 + (param_2 - (int)param_1)) =
               (float)(iVar6 * iVar6) * *(float *)((int)pfVar5 + (param_3 - (int)param_1));
          auVar10 = ZEXT416((uint)local_18);
        }
        else {
          auVar10._0_4_ = auVar10._0_4_ + fVar11;
          *(float **)(&stack0xffffffa0 + local_14 * 4 + iVar2) = pfVar4;
          local_14 = local_14 + 1;
          local_18 = auVar10._0_4_;
        }
      }
      local_2c = local_2c + 1;
      pfVar5 = pfVar5 + 1;
    } while (local_2c < param_7);
    if (local_14 != 0) {
      *(code **)((int)&uStack_68 + iVar2 + 4) = FUN_00ab9c10;
      *(undefined4 *)((int)&uStack_68 + iVar2) = 4;
      asStack_74[2 - param_7] = local_14;
      asStack_74[1 - param_7] = (size_t)(&stack0xffffffa0 + iVar2);
      asStack_74[-param_7] = 0xab9f70;
      qsort((void *)asStack_74[1 - param_7],asStack_74[2 - param_7],
            *(size_t *)((int)&uStack_68 + iVar2),*(_PtFuncCompare **)((int)&uStack_68 + iVar2 + 4));
      iVar6 = 0;
      if (0 < local_14) {
        do {
          iVar7 = *(int *)(&stack0xffffffa0 + iVar6 * 4 + iVar2) - param_2 >> 2;
          if ((double)local_18 < *(double *)(iVar1 + 0x200)) {
            uVar8 = 0;
            *(undefined4 *)(param_8 + iVar7 * 4) = 0;
          }
          else {
            local_18 = local_18 - 1.0;
            *(int *)(param_8 + iVar7 * 4) =
                 (int)(float)((uint)param_1[iVar7] & 0xbf800000 | 0x3f800000);
            uVar8 = *(undefined4 *)(param_3 + iVar7 * 4);
          }
          iVar6 = iVar6 + 1;
          *(undefined4 *)(param_2 + iVar7 * 4) = uVar8;
        } while (iVar6 < local_14);
        return;
      }
    }
  }
  return;
}

