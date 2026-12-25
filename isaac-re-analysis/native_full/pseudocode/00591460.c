/* Static decompiler output; not original source. Address 0x00591460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00591460(void)

{
  code *pcVar1;
  uint3 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  int *in_ECX;
  int extraout_ECX;
  int extraout_EDX;
  int iVar8;
  int *piVar9;
  float fVar10;
  float fVar11;
  int *local_12c;
  int *local_128;
  int local_120;
  int *local_11c;
  char local_118 [4];
  undefined8 local_114;
  uint local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  int *local_f0;
  undefined1 local_ec [172];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af566b;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  iVar8 = in_ECX[0xb];
  if (iVar8 == 0) {
    ExceptionList = &local_10;
    FUN_0058ec70();
    ExceptionList = local_10;
    return;
  }
  if (iVar8 == 1) {
    if (in_ECX[0x2d9] == 0) {
      ExceptionList = &local_10;
      in_ECX[0x62] = 0;
      FUN_0040a380("Appear",0);
      in_ECX[0x2d9] = 3;
      in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x11;
      in_ECX[0x5b] = in_ECX[0x5b];
    }
    else {
      ExceptionList = &local_10;
      if (in_ECX[0x2d9] == 3) {
        if ((in_ECX[0x1f] != 0) && (cVar3 = FUN_0040add0("Sound"), cVar3 != '\0')) {
          FUN_006d6ba0(499,0x3f800000,2,0,0x3f800000);
          in_ECX[0x62] = 4;
        }
        in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
        in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
      }
    }
    if (*(char *)((int)in_ECX + 0x173) == '\0') {
      if ((float)in_ECX[5] <= 0.0) {
        ExceptionList = local_10;
        return;
      }
      if ((in_ECX[6] & 0x1000004U) != 0) {
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
      }
      in_ECX[3] = in_ECX[2];
      in_ECX[5] = 0;
      in_ECX[6] = 0;
      in_ECX[7] = 0;
      if (*(char *)((int)in_ECX + 0x173) == '\0') {
        ExceptionList = local_10;
        return;
      }
    }
    iVar8 = 7;
    do {
      iVar4 = FUN_006eef60();
      fVar10 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10 *
               360.0 * 0.017453292;
      local_f8 = fVar10;
      FUN_0041d540();
      fVar11 = local_f8;
      local_f4 = fVar10;
      FUN_0041d520();
      local_f0 = (int *)fVar11;
      iVar4 = FUN_006eef60();
      fVar11 = (float)((double)iVar4 + (double)(&DAT_00bacb00)[-(iVar4 >> 0x1f)]) * 2.3283064e-10;
      local_104 = fVar11 * (float)local_f0 * 12.0 + (float)in_ECX[0xd0];
      local_108 = fVar11 * local_f4 * 12.0 + (float)in_ECX[0xcf];
      uVar5 = FUN_006eef60();
      local_100 = local_f4 * 5.0;
      local_fc = (float)local_f0 * 5.0;
      piVar6 = (int *)FUN_00428b20(1000,4,&local_108,&local_100,0,0x10007,uVar5);
      (**(code **)(*piVar6 + 0xc))();
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    cVar3 = FUN_00929a20(0x198);
    uVar7 = in_ECX[0xfb];
    if (cVar3 != '\0') {
      FUN_006ee440(0,0);
      FUN_00428b20(5,0x15e,in_ECX + 0xcf,&local_108,0,0x8d,uVar7);
      ExceptionList = local_10;
      return;
    }
    local_114 = 0x1500000002;
    local_f8 = 1.26117e-44;
    if (uVar7 != 0) {
      uVar7 = uVar7 >> 2 ^ uVar7;
      uVar7 = uVar7 << 0x15 ^ uVar7;
      FUN_0071b410(0,uVar7 >> 9 ^ uVar7,1,7);
      ExceptionList = local_10;
      return;
    }
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (iVar8 != 10) {
    return;
  }
  if (in_ECX[0x2d9] == 0) {
    in_ECX[0x2d9] = 3;
    in_ECX[0x5b] = in_ECX[0x5b] | 0x2008;
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x44000011;
    return;
  }
  local_fc = (float)in_ECX[0xef];
  if (((local_fc == 0.0) || (*(int *)((int)local_fc + 0x28) != 0x388)) ||
     (*(int *)((int)local_fc + 0x2c) != 0)) {
    ExceptionList = &local_10;
    (**(code **)(*in_ECX + 0x28))(local_14);
    ExceptionList = local_10;
    return;
  }
  local_f4 = 0.0;
  local_f8 = *(float *)(DAT_00c71678 + 0x18300);
  local_f0 = (int *)0x0;
  local_12c = (int *)0x0;
  local_8 = 0;
  piVar6 = (int *)0x0;
  local_128 = (int *)0x0;
  ExceptionList = &local_10;
  local_11c = in_ECX;
  FUN_006d0c60(local_118,0x3c6,0xffffffff);
  local_8._0_1_ = 1;
  if (local_10c != 0) {
    uVar7 = 0;
    fVar11 = local_fc;
    iVar8 = (int)local_114;
    do {
      local_f4 = *(float *)(iVar8 + uVar7 * 4);
      if ((float)*(int *)((int)local_f4 + 0x3bc) == fVar11) {
        if (((*(int *)((int)local_f4 + 0x3c4) != 0) &&
            (fVar11 = local_fc, (*(uint *)(*(int *)((int)local_f4 + 0x3c4) + 0x168) & 0x100) != 0))
           && ((cVar3 = FUN_00612890(), fVar11 = local_fc, cVar3 != '\0' &&
               (*(int *)(extraout_ECX + 0x410) == *(int *)((int)local_fc + 0xf40))))) {
          if (piVar6 == (int *)0x0) {
            FUN_0042c920(0,&local_f4);
            fVar11 = local_fc;
            piVar6 = local_128;
          }
          else {
            *piVar6 = extraout_EDX;
            piVar6 = piVar6 + 1;
            local_128 = piVar6;
          }
        }
        iVar8 = (int)local_114;
      }
      in_ECX = local_11c;
      local_f4 = 0.0;
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_10c);
    local_f0 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      iVar8 = FUN_006ac760();
      piVar9 = local_12c;
      if (iVar8 != 0) {
        do {
          local_40 = 0x3f19999a;
          uStack_3c = 0x3f19999a;
          uStack_38 = 0x3f19999a;
          uStack_34 = 0x3f800000;
          local_20 = 0x3f333333;
          local_1c = 0;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          local_18 = 0;
          (**(code **)(**(int **)(*piVar9 + 0x3c4) + 0x3c))(&local_40,6,0,1,1);
          piVar9 = piVar9 + 1;
          local_12c = local_f0;
        } while (piVar9 != piVar6);
      }
      if (15.0 < (float)in_ECX[0xe9]) {
        do {
          local_108 = *(float *)(*(int *)(*local_12c + 0x3c4) + 0x33c);
          local_104 = *(float *)(*(int *)(*local_12c + 0x3c4) + 0x340);
          cVar3 = FUN_00813360(&local_108,0x40000000);
          if (cVar3 == '\0') {
            *(undefined1 *)((int)in_ECX + 0x173) = 1;
            break;
          }
          local_12c = local_12c + 1;
        } while (local_12c != piVar6);
      }
      uVar2 = local_8._1_3_;
      if ((char)in_ECX[100] == '\0') {
        if (*(char *)((int)in_ECX + 0x173) == '\0') {
          local_8 = (uint)local_8._1_3_ << 8;
          if (local_118[0] == '\0') {
            local_8 = CONCAT31(uVar2,3);
            FUN_00a648b0(0,0);
          }
          if (local_f0 == (int *)0x0) {
            ExceptionList = local_10;
            return;
          }
          uVar7 = (int)local_f4 - (int)local_f0 & 0xfffffffc;
          piVar6 = local_f0;
          if (0xfff < uVar7) {
            piVar6 = (int *)local_f0[-1];
            uVar7 = uVar7 + 0x23;
            if (0x1f < (uint)((int)local_f0 + (-4 - (int)piVar6))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          goto LAB_00591c8f;
        }
      }
      else {
        *(undefined1 *)((int)in_ECX + 0x173) = 1;
      }
      FUN_0043ef30();
      FUN_00812f50(&local_120,in_ECX + 0xcf,0x41000000,0x41000000,0x41000000);
      local_108 = 8.0;
      fVar11 = (float)((double)((int)piVar6 - (int)local_f0 >> 2) +
                      (double)(&DAT_00bacb00)[-((int)piVar6 - (int)local_f0 >> 0x1f)]) * 6.0;
      if (fVar11 <= 6.0) {
        fVar11 = 6.0;
      }
      if (18.0 <= fVar11) {
        fVar11 = 18.0;
      }
      local_104 = (float)(int)fVar11;
      FUN_006cb2e0(&local_120,&local_108,9,local_ec);
      in_ECX[0xcf] = local_120;
      in_ECX[0xd0] = (int)local_11c;
      FUN_00703670(5);
      piVar9 = local_f0;
      do {
        uStack_3c = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        local_30 = 0;
        uStack_2c = DAT_00c7b640;
        uStack_28 = DAT_00c7b644;
        uStack_24 = DAT_00c7b640;
        local_20 = DAT_00c7b644;
        local_1c = 0;
        local_18 = 0;
        (**(code **)(*(int *)*piVar9 + 0x20))(0x447a0000,0,0,&uStack_3c,0x1e);
        piVar9 = piVar9 + 1;
      } while (piVar9 != piVar6);
      iVar8 = *(int *)((int)local_fc + 0xf40);
      *(uint *)(iVar8 + 0x168) = *(uint *)(iVar8 + 0x168) & 0xffbfffff;
      *(undefined4 *)(iVar8 + 0x16c) = *(undefined4 *)(iVar8 + 0x16c);
    }
  }
  (**(code **)(*in_ECX + 0x28))();
  uVar2 = local_8._1_3_;
  local_8 = (uint)local_8._1_3_ << 8;
  if (local_118[0] == '\0') {
    local_8 = CONCAT31(uVar2,2);
    FUN_00a648b0(0,0);
  }
  if (local_f0 == (int *)0x0) {
    ExceptionList = local_10;
    return;
  }
  uVar7 = (int)local_f4 - (int)local_f0 & 0xfffffffc;
  piVar6 = local_f0;
  if (0xfff < uVar7) {
    uVar7 = uVar7 + 0x23;
    piVar6 = (int *)local_f0[-1];
    if (0x1f < (uint)((int)local_f0 + (-4 - local_f0[-1]))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
  }
LAB_00591c8f:
  FUN_00aef15c(piVar6,uVar7);
  ExceptionList = local_10;
  return;
}

