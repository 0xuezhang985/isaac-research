/* Static decompiler output; not original source. Address 0x009f24b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009f24b0(float *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int in_ECX;
  uint uVar6;
  float fVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_110 [112];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  int local_58;
  float *local_54;
  int local_3c [5];
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b100ed;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54 = param_1;
  local_24 = uVar1;
  FUN_009f2c10(param_2,param_3);
  if (param_2 == 2) {
    local_58 = in_ECX + 0x120;
    uVar8 = 0x9f2522;
    piVar2 = (int *)FUN_009f2e20(&param_3);
    if (*piVar2 != 0) {
      puVar3 = &DAT_00c79118;
      if ((DAT_00c7911c & 1) == 0) {
        puVar3 = DAT_00c379b8;
      }
      DAT_00c379b8 = puVar3;
      if (0.0 < *(float *)(in_ECX + 0x114)) {
        uVar8 = 0x9f2563;
        piVar2 = (int *)FUN_009f2e20(&param_3);
        fVar7 = (float)((double)*(int *)(*piVar2 + 0x14) +
                       (double)(&DAT_00bacb00)[-(*(int *)(*piVar2 + 0x14) >> 0x1f)]);
        if (*(float *)(in_ECX + 0x114) <= fVar7 && fVar7 != *(float *)(in_ECX + 0x114)) {
          piVar2 = (int *)FUN_009f2e20(&param_3);
          local_5c = (*(float *)(in_ECX + 0x114) /
                     (float)((double)*(int *)(*piVar2 + 0x14) +
                            (double)(&DAT_00bacb00)[-(*(int *)(*piVar2 + 0x14) >> 0x1f)])) * 1.5;
          FUN_00a0f550(0xffffffff);
          piVar2 = (int *)FUN_009f2e20(&param_3);
          local_54 = (float *)((float)((double)*(int *)(*piVar2 + 0x14) +
                                      (double)(&DAT_00bacb00)[-(*(int *)(*piVar2 + 0x14) >> 0x1f)])
                               * local_5c + local_54[1]);
          FUN_009f2e20(&param_3);
          pfVar9 = local_54;
          FUN_00a10d00(local_54,&local_74);
          uVar10 = 0x9f266e;
          FUN_00407170();
          uVar8 = FUN_009f2e20(&param_3);
          FUN_0040c550(uVar8);
          FUN_00683060(1,pfVar9,uVar10);
          puVar4 = (undefined4 *)FUN_009f2e20(&param_3);
          local_64 = 0;
          local_74 = 0x3f800000;
          local_70 = 0x3f800000;
          local_6c = 0x3f800000;
          local_68 = param_4;
          (**(code **)(*(int *)*puVar4 + 0x1c))(local_110,&local_74);
          ExceptionList = local_1c;
          return;
        }
      }
      uVar11 = 0x9f26e3;
      FUN_00407170();
      uVar10 = FUN_009f2e20(&param_3);
      FUN_0040c550(uVar10);
      FUN_00683060(1,uVar8,uVar11);
      puVar4 = (undefined4 *)FUN_009f2e20(&param_3);
      local_64 = 0;
      local_74 = 0x3f800000;
      local_70 = 0x3f800000;
      local_6c = 0x3f800000;
      local_68 = param_4;
      (**(code **)(*(int *)*puVar4 + 0x20))(local_54,&local_74);
    }
  }
  else {
    FUN_009f2b10(local_3c,param_2);
    local_14 = 0;
    piVar2 = (int *)FUN_0040b310(local_3c);
    if (piVar2 != (int *)0x0) {
      if ((undefined4 *)*piVar2 == (undefined4 *)0x0) {
        uVar8 = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)*piVar2;
      }
      iVar5 = FUN_0040a220(uVar8);
      fVar7 = *(float *)(in_ECX + 0x114);
      local_5c = 0.0;
      if ((0.0 < fVar7) && (fVar7 < *(float *)(iVar5 + 0xc))) {
        fVar7 = fVar7 / *(float *)(iVar5 + 0xc);
        *(float *)(in_ECX + 0x9c) = fVar7;
        *(float *)(in_ECX + 0xa0) = fVar7;
      }
      local_64 = 0;
      local_74 = 0x3f800000;
      local_70 = 0x3f800000;
      local_6c = 0x3f800000;
      local_68 = param_4;
      FUN_004476a0(&local_74);
      if ((undefined4 *)(in_ECX + 0xa8) != &local_a0) {
        *(undefined4 *)(in_ECX + 0xa8) = local_a0;
        *(undefined4 *)(in_ECX + 0xac) = uStack_9c;
        *(undefined4 *)(in_ECX + 0xb0) = uStack_98;
        *(undefined4 *)(in_ECX + 0xb4) = uStack_94;
        *(undefined4 *)(in_ECX + 0xb8) = local_90;
        *(undefined4 *)(in_ECX + 0xbc) = uStack_8c;
        *(undefined4 *)(in_ECX + 0xc0) = uStack_88;
        *(undefined4 *)(in_ECX + 0xc4) = uStack_84;
        *(undefined8 *)(in_ECX + 200) = local_80;
        *(undefined4 *)(in_ECX + 0xd0) = local_78;
      }
      local_60 = *local_54 + local_5c;
      local_5c = local_54[1] + local_5c;
      FUN_0040a0d0(&local_60,&DAT_00c7b640,&DAT_00c7b640);
    }
    if (0xf < local_28) {
      uVar6 = local_28 + 1;
      iVar5 = local_3c[0];
      if (0xfff < uVar6) {
        iVar5 = *(int *)(local_3c[0] + -4);
        uVar6 = local_28 + 0x24;
        if (0x1f < (local_3c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar6,uVar1);
    }
  }
  ExceptionList = local_1c;
  return;
}

