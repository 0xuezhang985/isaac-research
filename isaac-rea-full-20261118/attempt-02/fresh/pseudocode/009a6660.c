/* Static decompiler output; not original source. Address 0x009a6660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a6660(uint param_1,float *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined *puVar2;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar3;
  float unaff_ESI;
  int iVar4;
  undefined4 uStack00000018;
  float in_stack_00000038;
  undefined4 in_stack_0000003c;
  int in_stack_00000040;
  undefined4 *puVar5;
  undefined4 uVar6;
  float *pfVar7;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 local_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined1 auStack_158 [104];
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 auStack_c4 [12];
  int local_b8 [43];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&fStack_1c4;
  local_b8[4] = 4;
  local_b8[5] = 5;
  local_b8[6] = 6;
  local_b8[7] = 7;
  local_b8[0x15] = 0x18;
  local_b8[0x16] = 0x19;
  local_b8[0x17] = 0x1a;
  local_b8[0x18] = 0x1b;
  local_b8[0] = 0;
  local_b8[1] = 1;
  local_b8[2] = 2;
  local_b8[3] = 3;
  local_b8[8] = 8;
  local_b8[9] = 9;
  local_b8[10] = 10;
  local_b8[0xb] = 8;
  local_b8[0xc] = 3;
  local_b8[0xd] = 0xb;
  local_b8[0xe] = 0xc;
  local_b8[0xf] = 0xd;
  local_b8[0x10] = 0xe;
  local_b8[0x11] = 0xe;
  local_b8[0x12] = 0xf;
  local_b8[0x13] = 0x10;
  local_b8[0x14] = 0x10;
  local_b8[0x25] = 0x28;
  local_b8[0x27] = 0x28;
  local_b8[0x19] = 0x1c;
  local_b8[0x1a] = 0x1d;
  local_b8[0x1b] = 0x1e;
  local_b8[0x1c] = 0x1f;
  local_b8[0x26] = 0x20;
  local_b8[0x21] = 0x24;
  local_b8[0x22] = 0x25;
  local_b8[0x23] = 0x26;
  local_b8[0x24] = 0x27;
  local_b8[0x28] = 0x26;
  local_b8[0x1d] = 0x20;
  local_b8[0x1e] = 0x21;
  local_b8[0x1f] = 0x22;
  local_b8[0x20] = 0x23;
  if (param_1 < 0x29) {
    iVar4 = local_b8[param_1];
  }
  else {
    iVar4 = 0;
  }
  local_170 = CONCAT31(local_170._1_3_,1);
  local_18c = (float)(iVar4 / 6) * 32.0;
  local_190 = (float)(iVar4 % 6) * 32.0;
  local_17c = local_18c + 32.0;
  local_188 = local_190 + 32.0;
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    in_stack_00000038 = in_stack_00000038 * 1.8;
  }
  local_1c0 = in_stack_00000038 * 16.0;
  piVar3 = (int *)(in_ECX + 0x592c);
  uStack00000018 = in_stack_0000003c;
  piVar1 = (int *)*piVar3;
  local_198 = local_1c0;
  local_194 = local_1c0;
  local_184 = local_18c;
  local_180 = local_190;
  local_178 = local_188;
  local_174 = local_17c;
  if ((in_stack_00000040 != piVar1[0xc]) || (in_stack_00000040 != piVar1[0xd])) {
    (**(code **)(*piVar1 + 0x44))(in_stack_00000040,in_stack_00000040);
    piVar1[0xc] = in_stack_00000040;
    piVar1[0xd] = in_stack_00000040;
  }
  puVar2 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar2 = DAT_00c379b8;
  }
  DAT_00c379b8 = puVar2;
  FUN_00a0f550(0xffffffff);
  fStack_1b4 = local_1c0 + 4.0;
  local_1c0 = local_1c0 * 0.5;
  pfVar7 = &fStack_1b4;
  fStack_1bc = (*param_2 - local_1c0) - 2.0;
  fStack_1b8 = (param_2[1] - local_1c0) - 2.0;
  uVar6 = extraout_ECX;
  fStack_1b0 = fStack_1b4;
  FUN_00a10e70(&fStack_1bc,pfVar7,extraout_ECX);
  FUN_0040c550(piVar3);
  FUN_00683060(1,pfVar7,uVar6);
  uStack_19c = 0;
  local_1ac = param_3;
  uStack_1a8 = param_4;
  uStack_1a4 = param_5;
  uStack_1a0 = uStack00000018;
  (**(code **)(*(int *)*piVar3 + 0x14))(&local_190,auStack_158,&local_1ac);
  FUN_00a0f550(0xffffffff);
  puVar5 = &uStack_1a4;
  fStack_1c4 = param_2[1] - unaff_ESI;
  uVar6 = extraout_ECX_00;
  FUN_00a10e70(&stack0xfffffe38,puVar5,extraout_ECX_00);
  uStack_16c = in_stack_0000003c;
  uStack_168 = 0;
  uStack_e0 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  uStack_d4 = 0;
  local_178 = 1.0;
  local_174 = 1.0;
  local_170 = 0x3f800000;
  uStack_f0 = 0x3f800000;
  uStack_ec = 0x3f800000;
  uStack_e8 = 0x3f800000;
  uStack_e4 = 0x3f800000;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  FUN_0040c550(piVar3);
  FUN_00683060(1,puVar5,uVar6);
  (**(code **)(*(int *)*piVar3 + 0x14))(&uStack_19c,auStack_c4,&local_178);
  return;
}

