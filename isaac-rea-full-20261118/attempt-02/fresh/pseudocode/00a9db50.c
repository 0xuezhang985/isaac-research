/* Static decompiler output; not original source. Address 0x00a9db50 */

undefined4 FUN_00a9db50(void)

{
  undefined4 uVar1;
  int in_ECX;
  int iVar2;
  undefined4 *in_EDX;
  code **ppcVar3;
  code *local_124 [4];
  code *local_114;
  code *local_110;
  code *local_10c;
  code *local_108;
  code *local_104;
  code *local_100;
  code *local_fc;
  code *local_f8;
  code *local_f4;
  code *local_f0;
  code *local_ec;
  undefined1 *local_e8;
  code *local_e4;
  code *local_e0;
  code *local_dc;
  code *local_d8;
  code *local_d4;
  code *local_d0;
  code *local_cc;
  code *local_c8;
  code *local_c4;
  code *local_c0;
  code *local_bc;
  code *local_b8;
  code *local_b4;
  code *local_b0;
  code *local_ac;
  code *local_a8;
  code *local_a4;
  code *local_a0;
  code *local_9c;
  code *local_98;
  code *local_94;
  code *local_90;
  code *local_8c;
  code *local_88;
  code *local_84;
  code *local_80;
  code *local_7c;
  code *local_78;
  code *local_74;
  code *local_70;
  code *local_6c;
  code *local_68;
  code *local_64;
  code *local_60;
  code *local_5c;
  code *local_58;
  code *local_54;
  code *local_50;
  code *local_4c;
  code *local_48;
  code *local_44;
  code *local_40;
  code *local_3c;
  code *local_38;
  code *local_34;
  code *local_30;
  code *local_2c;
  code *local_28;
  code *local_24;
  code *local_20;
  code *local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  code *local_c;
  undefined1 *local_8;
  
  if (in_ECX == 0x60000) {
    uVar1 = FUN_00a81050(0x60001);
    return uVar1;
  }
  if ((((in_ECX != 0x60001) && (in_ECX != 0x60002)) && (in_ECX != 0x60003)) && (in_ECX != 0x60004))
  {
    if (in_ECX == 0x60005) {
      local_124[0] = (code *)0x60005;
      local_124[1] = (code *)&LAB_00ab6630;
      local_124[2] = (code *)&LAB_00ab6a20;
      local_124[3] = FUN_00acc410;
      local_114 = FUN_00acc460;
      local_110 = guard_check_icall;
      local_10c = guard_check_icall;
      local_108 = FUN_0042d7e0;
      local_104 = FUN_0042d7e0;
      local_100 = FUN_0042d7e0;
      local_fc = guard_check_icall;
      local_f8 = guard_check_icall;
      local_f4 = FUN_00acc4d0;
      local_f0 = FUN_00acc7a0;
      local_ec = FUN_00acc490;
      local_e8 = &LAB_00acc4c0;
      local_e4 = FUN_0042d7e0;
      local_e0 = guard_check_icall;
      local_dc = FUN_009f3140;
      local_d8 = FUN_00a17170;
      local_d4 = guard_check_icall;
      local_d0 = FUN_00acc7c0;
      local_cc = FUN_00acc7e0;
      local_c8 = FUN_00acc0e0;
      local_c4 = FUN_00acc800;
      local_c0 = FUN_00acc840;
      local_bc = FUN_00acc8b0;
      local_b8 = FUN_00acc8f0;
      local_b4 = FUN_00acca40;
      local_b0 = FUN_00acbc10;
      local_ac = FUN_00acbdc0;
      local_a8 = guard_check_icall;
      local_a4 = guard_check_icall;
      local_a0 = FUN_00acbe80;
      local_9c = FUN_00acbeb0;
      local_98 = FUN_00acbf00;
      local_94 = FUN_00acbf30;
      local_90 = FUN_00acc010;
      local_8c = FUN_00acc010;
      local_88 = FUN_00acbf00;
      local_84 = FUN_00acc050;
      local_80 = FUN_00acc0e0;
      local_7c = FUN_00acc100;
      local_78 = FUN_00acc170;
      local_74 = FUN_00acc1e0;
      local_70 = FUN_00acc320;
      local_6c = FUN_00acc340;
      local_68 = guard_check_icall;
      local_64 = FUN_00acc370;
      local_60 = FUN_00acbe10;
      local_5c = FUN_00acc3d0;
      local_58 = FUN_00acc3f0;
      local_54 = FUN_00acc400;
      local_50 = FUN_00acc210;
      local_4c = FUN_00acc220;
      local_48 = FUN_00acc280;
      local_44 = FUN_00acc2f0;
      local_40 = FUN_00acc290;
      local_3c = FUN_00acc2b0;
      local_38 = FUN_00acc2d0;
      local_34 = FUN_00acc300;
      local_30 = guard_check_icall;
      local_2c = guard_check_icall;
      local_28 = guard_check_icall;
      local_24 = guard_check_icall;
      local_20 = guard_check_icall;
      local_1c = FUN_009f3140;
      local_18 = FUN_009f3140;
      local_14 = FUN_009f3140;
      local_10 = guard_check_icall;
      local_c = FUN_009f3140;
      local_8 = &LAB_00acc7b0;
      ppcVar3 = local_124;
      for (iVar2 = 0x48; iVar2 != 0; iVar2 = iVar2 + -1) {
        *in_EDX = *ppcVar3;
        ppcVar3 = ppcVar3 + 1;
        in_EDX = in_EDX + 1;
      }
      return 1;
    }
    FUN_00a69f60(0x10003,"Invalid platform ID 0x%08X");
    return 0;
  }
  if (in_ECX != 0x60001) {
    FUN_00a69f60(0x1000e,"The requested platform is not supported");
    return 0;
  }
  uVar1 = FUN_00a81050();
  return uVar1;
}

