/* Static decompiler output; not original source. Address 0x0085b7f0 */

void FUN_0085b7f0(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  float *in_EDX;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0396d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = *in_EDX;
  uVar2 = 0;
  fVar4 = in_EDX[1];
  fVar3 = local_14;
  local_20 = fVar4;
  local_1c = local_14;
  local_18 = fVar4;
  do {
    if (uVar2 == 4) {
      fVar4 = fVar4 + 16.0;
      local_20 = fVar4;
      local_18 = fVar4;
      local_14 = fVar3;
    }
    local_24 = local_14;
    if (uVar2 < (uint)in_ECX[4]) {
      puVar1 = in_ECX;
      if (0xf < (uint)in_ECX[5]) {
        puVar1 = (undefined4 *)*in_ECX;
      }
      switch(*(undefined1 *)((int)puVar1 + uVar2)) {
      case 0x34:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 5;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6e90c,&local_24,local_2c,extraout_ECX_04,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 0x35:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 6;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6e900,&local_24,local_2c,extraout_ECX_05,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 0x36:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 7;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6e904,&local_24,local_2c,extraout_ECX_06,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 0x38:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 4;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6e908,&local_24,local_2c,extraout_ECX_03,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 0x61:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 2;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6d17c,&local_24,local_2c,extraout_ECX_01,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 100:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 3;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6a728,&local_24,local_2c,extraout_ECX_02,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 0x73:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 1;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6e914,&local_24,local_2c,extraout_ECX_00,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
        break;
      case 0x77:
        local_5c = 0;
        local_58 = 0xffff;
        local_54 = 0;
        local_50 = 0x3f800000;
        local_4c = 0xffffffff;
        local_48 = 0;
        local_44 = 0;
        local_8 = 0;
        FUN_00a0f550(0xff362f2d);
        FUN_00a1b050(&DAT_00b6e910,&local_24,local_2c,extraout_ECX,&local_5c);
        fVar3 = local_1c;
        fVar4 = local_18;
      }
    }
    else {
      local_5c = 0;
      local_58 = 0xffff;
      local_54 = 0;
      local_50 = 0x3f800000;
      local_4c = 0xffffffff;
      local_48 = 0;
      local_44 = 0;
      local_8 = 8;
      local_30 = 0;
      local_40 = 0x3e58d8d9;
      uStack_3c = 0x3e3cbcbd;
      uStack_38 = 0x3e34b4b5;
      uStack_34 = 0x3f800000;
      FUN_00a1aec0(&DAT_00b6d4f8,&local_24,&local_40,&local_5c);
      fVar3 = local_1c;
      fVar4 = local_18;
    }
    local_14 = local_14 + 16.0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  ExceptionList = local_10;
  return;
}

