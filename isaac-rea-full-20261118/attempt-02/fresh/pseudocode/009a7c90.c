/* Static decompiler output; not original source. Address 0x009a7c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a7c90(void)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  float fVar6;
  float fStack00000004;
  float fStack00000008;
  undefined4 in_stack_fffffdb0;
  undefined4 uVar7;
  undefined1 local_22c [112];
  undefined1 local_1bc [112];
  undefined1 local_14c [116];
  undefined1 local_d8 [36];
  undefined1 local_b4 [36];
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined1 local_74 [20];
  float local_60;
  undefined1 *local_5c;
  int *local_58;
  int *local_54;
  float local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_2c;
  float local_1c;
  undefined1 *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0ddc8;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  fVar6 = 0.0;
  if (0.0 <= *(float *)(in_ECX + 0x5490)) {
    iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1bb0);
    if (((iVar5 != 0x37) && (iVar5 != 0x58)) &&
       ((piVar1 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10),
        piVar1 == (int *)0x0 || ((piVar1[2] != 0x10 || (*piVar1 != 0x23)))))) {
      local_4c = &DAT_42000000;
      ExceptionList = &local_10;
      local_14 = uVar4;
      if (iVar5 == 0x53) {
        local_50 = 64.0;
        fStack00000004 = (DAT_00c78dc4 - 64.0) * 0.5;
        if ((*(char *)(in_ECX + 0x549c) == '\0') && (*(char *)(DAT_00c7169c + 0x2a3cc) == '\0')) {
          fStack00000008 = 8.0 - *(float *)(in_ECX + 0x5998);
        }
        else {
          fStack00000008 = ((DAT_00c78edc - 32.0) - 8.0) + *(float *)(in_ECX + 0x5998);
        }
        FUN_00a0f550(0xffffffff);
        FUN_00a10e70(&stack0x00000004,&local_50,extraout_ECX);
        pcVar2 = *(code **)(**(int **)(in_ECX + 0x54bc) + 0x1c);
        FUN_00a0f550(0xffffffff);
        (*pcVar2)(local_14c,extraout_ECX_00,uVar4);
        FUN_0041e420(&local_1c,8,"%d/%d",(int)*(short *)(in_ECX + 0x54b8),
                     (int)*(short *)(in_ECX + 0x54ba));
        local_90 = 0;
        local_8c = 0xffff;
        local_88 = 0;
        uStack_84 = 0x3f800000;
        uStack_80 = 0xffffffff;
        uStack_7c = 0;
        local_78 = 0;
        local_8 = 0;
        FUN_00a0f550(0xffffffff);
        FUN_00a1b8e0(&local_1c,0xffffffff);
        FUN_00a1af90(&local_1c,local_74,&local_90);
        ExceptionList = local_10;
        return;
      }
      local_50 = 148.0;
      fStack00000004 = (DAT_00c78dc4 - 148.0) * 0.5;
      if ((*(char *)(in_ECX + 0x549c) == '\0') && (*(char *)(DAT_00c7169c + 0x2a3cc) == '\0')) {
        fStack00000008 = 8.0 - *(float *)(in_ECX + 0x5998);
      }
      else {
        fStack00000008 = ((DAT_00c78edc - 32.0) - 8.0) + *(float *)(in_ECX + 0x5998);
      }
      local_1c = 0.0;
      local_18 = &DAT_42000000;
      FUN_00a11160(&local_1c,&local_50,iVar5);
      local_1c = *(float *)(in_ECX + 0x5490) * 110.0;
      local_18 = &DAT_42000000;
      local_60 = 20.0;
      local_5c = (undefined1 *)0x0;
      FUN_00a11160(&local_60,&local_1c,extraout_ECX_01);
      FUN_00a0f550(0xffffffff);
      FUN_00a10e70(&stack0x00000004,&local_50,extraout_ECX_02);
      FUN_00a0f550(0xffffffff);
      local_60 = *(float *)(in_ECX + 0x5490) * 110.0;
      local_50 = fStack00000004 + 20.0;
      local_4c = (undefined1 *)(fStack00000008 + fVar6);
      local_5c = &DAT_42000000;
      FUN_00a10e70(&local_50,&local_60,extraout_ECX_03);
      FUN_00407170();
      uVar7 = 0x9a800c;
      FUN_0040c550(in_ECX + 0x54a0);
      local_8 = 1;
      iVar5 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
      if (((iVar5 != 5) && (iVar5 != 0x11)) && (iVar5 != 0xb)) {
        uVar7 = 0x9a8037;
        iVar5 = FUN_00738470(DAT_00c71678);
        if (iVar5 != 0x23) {
          uVar7 = 0x9a804b;
          FUN_0040c3b0(in_ECX + 0x54a8);
        }
      }
      local_18 = *(undefined1 **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
      if (local_18 == (undefined1 *)0x36) {
        FUN_00682280();
        uVar4 = *(uint *)(DAT_00c71678 + 0x264f8) & 0x800000ff;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xffffff00) + 1;
        }
        iVar5 = in_ECX + 0x54b0;
        local_2c = (float)(int)uVar4 * 0.00390625;
        uVar7 = 0x9a80a9;
        FUN_0040c3b0(iVar5);
      }
      else {
        iVar5 = 0x9a80b2;
        FUN_00682280();
      }
      FUN_0040c550(&local_58);
      FUN_00683060(1,uVar7,iVar5);
      pcVar2 = *(code **)(*local_58 + 0x14);
      FUN_00a0f550(0xffffffff);
      uVar7 = 0x9a80f1;
      (*pcVar2)(local_b4,local_1bc,extraout_ECX_04);
      if ((int)*(uint *)(in_ECX + 0x5498) < 1) {
        if (-1 < (int)*(uint *)(in_ECX + 0x5494)) {
          uVar4 = *(uint *)(in_ECX + 0x5494) & 0x80000001;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
          }
          if (uVar4 != 1) {
            if (local_18 == (undefined1 *)0x36) {
              local_48 = 0x3f800000;
              uStack_44 = 0x3f19999a;
              uStack_40 = 0x3f19999a;
            }
            else {
              local_48 = 0x3ef5c28f;
              uStack_44 = 0;
              uStack_40 = 0;
            }
            goto LAB_009a8185;
          }
        }
        if (local_18 == (undefined1 *)0x36) {
          local_48 = 0x3f800000;
          uStack_44 = 0x3f800000;
          uStack_40 = 0x3f800000;
        }
        else {
          local_48 = 0x3f4ccccd;
          uStack_44 = 0;
          uStack_40 = 0;
        }
      }
      else {
        uVar4 = *(uint *)(in_ECX + 0x5498) & 0x80000001;
        if ((int)uVar4 < 0) {
          uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
        }
        if (uVar4 == 1) {
          if (local_18 == (undefined1 *)0x36) {
            local_48 = 0x3f800000;
            uStack_44 = 0x3f4ccccd;
            uStack_40 = 0x3f19999a;
          }
          else {
            local_48 = 0x3f5eb852;
            uStack_44 = 0x3ecccccd;
            uStack_40 = 0;
          }
        }
        else if (local_18 == (undefined1 *)0x36) {
          local_48 = 0x3f800000;
          uStack_44 = 0x3f733333;
          uStack_40 = 0x3f4ccccd;
        }
        else {
          local_48 = 0x3f19999a;
          uStack_44 = 0x3e800000;
          uStack_40 = 0;
        }
      }
LAB_009a8185:
      uStack_3c = 0x3f800000;
      FUN_0040c550(&local_58);
      FUN_00683060(1,in_stack_fffffdb0,uVar7);
      local_78 = 0;
      local_88 = local_48;
      uStack_84 = uStack_44;
      uStack_80 = uStack_40;
      uStack_7c = uStack_3c;
      (**(code **)(*local_58 + 0x14))(local_d8,local_22c,&local_88);
      FUN_00682350();
      local_8 = 2;
      if (local_54 == (int *)0x0) {
        ExceptionList = local_10;
        return;
      }
      cVar3 = (**(code **)(*local_54 + 0xc))();
      if (cVar3 == '\0') {
        ExceptionList = local_10;
        return;
      }
      if (DAT_00c7163c == (code *)0x0) {
        ExceptionList = local_10;
        return;
      }
      (*DAT_00c7163c)(&local_58);
      ExceptionList = local_10;
      return;
    }
  }
  *(undefined1 *)(in_ECX + 0x549c) = 0;
  return;
}

