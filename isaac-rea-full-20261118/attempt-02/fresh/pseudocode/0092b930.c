/* Static decompiler output; not original source. Address 0x0092b930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0092bcc2) */
/* WARNING: Removing unreachable block (ram,0x0092bc71) */
/* WARNING: Removing unreachable block (ram,0x0092bc82) */
/* WARNING: Removing unreachable block (ram,0x0092bc92) */
/* WARNING: Removing unreachable block (ram,0x0092bcd3) */
/* WARNING: Removing unreachable block (ram,0x0092bce3) */
/* WARNING: Removing unreachable block (ram,0x0092bce9) */

undefined1 FUN_0092b930(int *param_1)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  char *in_ECX;
  undefined4 extraout_ECX;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined1 local_711;
  char local_6d8 [280];
  undefined4 auStack_5c0 [162];
  undefined4 local_338 [111];
  undefined4 local_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  char local_14c;
  char local_14b;
  char local_14a;
  char local_149;
  char local_148;
  char local_147;
  char local_146;
  undefined4 local_145;
  undefined4 uStack_141;
  undefined4 uStack_13d;
  undefined4 uStack_139;
  undefined4 local_135;
  undefined4 uStack_131;
  undefined4 uStack_12d;
  undefined4 uStack_129;
  undefined4 local_125;
  undefined4 uStack_121;
  undefined4 uStack_11d;
  undefined4 uStack_119;
  undefined4 local_115;
  undefined4 uStack_111;
  undefined4 uStack_10d;
  undefined4 uStack_109;
  undefined2 local_105;
  char local_103;
  undefined4 local_102;
  undefined4 uStack_fe;
  undefined4 uStack_fa;
  undefined4 uStack_f6;
  undefined4 local_f2;
  undefined4 uStack_ee;
  undefined4 local_ea;
  undefined2 local_e6;
  char local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined4 local_88;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0aa50;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar3;
  FUN_0041d560(in_ECX);
  local_14 = 0;
  FUN_0041d560(extraout_ECX);
  (**(code **)(*param_1 + 0xc))(0,0,uVar3);
  cVar2 = FUN_0041d670(param_1);
  if (cVar2 == '\0') {
    local_711 = 0;
  }
  else {
    FUN_009262b0(1);
    pcVar6 = local_6d8;
    pcVar8 = in_ECX + 0x38;
    for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar8 = pcVar8 + 4;
    }
    *pcVar8 = *pcVar6;
    *(undefined4 *)(in_ECX + 0xe07) = local_145;
    *(undefined4 *)(in_ECX + 0xe0b) = uStack_141;
    *(undefined4 *)(in_ECX + 0xe0f) = uStack_13d;
    *(undefined4 *)(in_ECX + 0xe13) = uStack_139;
    *(undefined4 *)(in_ECX + 0xe17) = local_135;
    *(undefined4 *)(in_ECX + 0xe1b) = uStack_131;
    *(undefined4 *)(in_ECX + 0xe1f) = uStack_12d;
    *(undefined4 *)(in_ECX + 0xe23) = uStack_129;
    *(undefined4 *)(in_ECX + 0xe27) = local_125;
    *(undefined4 *)(in_ECX + 0xe2b) = uStack_121;
    *(undefined4 *)(in_ECX + 0xe2f) = uStack_11d;
    *(undefined4 *)(in_ECX + 0xe33) = uStack_119;
    *(undefined4 *)(in_ECX + 0xe37) = local_115;
    *(undefined4 *)(in_ECX + 0xe3b) = uStack_111;
    *(undefined4 *)(in_ECX + 0xe3f) = uStack_10d;
    *(undefined4 *)(in_ECX + 0xe43) = uStack_109;
    *(undefined2 *)(in_ECX + 0xe47) = local_105;
    in_ECX[0xe49] = local_103;
    *(undefined4 *)(in_ECX + 0xe6f) = local_102;
    *(undefined4 *)(in_ECX + 0xe73) = uStack_fe;
    *(undefined4 *)(in_ECX + 0xe77) = uStack_fa;
    *(undefined4 *)(in_ECX + 0xe7b) = uStack_f6;
    *(undefined4 *)(in_ECX + 0xe7f) = local_f2;
    *(undefined4 *)(in_ECX + 0xe83) = uStack_ee;
    *(undefined4 *)(in_ECX + 0xe87) = local_ea;
    *(undefined2 *)(in_ECX + 0xe8b) = local_e6;
    in_ECX[0xe8d] = local_e4;
    puVar7 = local_338;
    pcVar6 = in_ECX + 0xae8;
    for (iVar5 = 0x6e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)pcVar6 = *puVar7;
      puVar7 = puVar7 + 1;
      pcVar6 = pcVar6 + 4;
    }
    *(undefined2 *)pcVar6 = *(undefined2 *)puVar7;
    do {
      uVar9 = FUN_0041ddb0();
      iVar5 = (int)((ulonglong)uVar9 >> 0x20);
      *(undefined4 *)(in_ECX + (int)uVar9 * 4 + 700) = auStack_5c0[iVar5];
    } while (iVar5 + 1 < 0xa2);
    *(undefined4 *)(in_ECX + 0xea0) = local_e0;
    *(undefined4 *)(in_ECX + 0xea4) = uStack_dc;
    *(undefined4 *)(in_ECX + 0xea8) = uStack_d8;
    *(undefined4 *)(in_ECX + 0xeac) = uStack_d4;
    *(undefined4 *)(in_ECX + 0xeb0) = local_d0;
    *(undefined4 *)(in_ECX + 0xeb4) = uStack_cc;
    *(undefined4 *)(in_ECX + 0xeb8) = uStack_c8;
    *(undefined4 *)(in_ECX + 0xebc) = uStack_c4;
    *(undefined4 *)(in_ECX + 0xec0) = local_c0;
    *(undefined4 *)(in_ECX + 0xec4) = uStack_bc;
    *(undefined4 *)(in_ECX + 0xec8) = uStack_b8;
    *(undefined4 *)(in_ECX + 0xecc) = uStack_b4;
    *(undefined4 *)(in_ECX + 0xed0) = local_b0;
    *(undefined4 *)(in_ECX + 0xed4) = uStack_ac;
    *(undefined4 *)(in_ECX + 0xed8) = uStack_a8;
    *(undefined4 *)(in_ECX + 0xedc) = uStack_a4;
    *(undefined4 *)(in_ECX + 0xee0) = local_a0;
    *(undefined4 *)(in_ECX + 0xee4) = uStack_9c;
    *(undefined4 *)(in_ECX + 0xee8) = uStack_98;
    *(undefined4 *)(in_ECX + 0xeec) = uStack_94;
    *(undefined8 *)(in_ECX + 0xef0) = local_90;
    in_ECX[0xe00] = local_14c;
    in_ECX[0xe01] = local_14b;
    in_ECX[0xe02] = local_14a;
    in_ECX[0xe03] = local_149;
    in_ECX[0xe04] = local_148;
    in_ECX[0xe05] = local_147;
    in_ECX[0xe06] = local_146;
    *(undefined4 *)(in_ECX + 0xf0c) = local_88;
    iVar5 = DAT_00c7169c;
    *(undefined4 *)(in_ECX + 0xdc8) = local_17c;
    *(undefined4 *)(in_ECX + 0xdcc) = uStack_178;
    *(undefined4 *)(in_ECX + 0xdd0) = uStack_174;
    *(undefined4 *)(in_ECX + 0xdd4) = uStack_170;
    *(undefined4 *)(in_ECX + 0xdd8) = local_16c;
    *(undefined4 *)(in_ECX + 0xddc) = uStack_168;
    *(undefined4 *)(in_ECX + 0xde0) = uStack_164;
    *(undefined4 *)(in_ECX + 0xde4) = uStack_160;
    *(undefined4 *)(in_ECX + 0xde8) = local_15c;
    *(undefined4 *)(in_ECX + 0xdec) = uStack_158;
    *(undefined4 *)(in_ECX + 0xdf0) = uStack_154;
    *(undefined4 *)(in_ECX + 0xdf4) = uStack_150;
    *in_ECX = '\x01';
    uVar1 = *(undefined4 *)(iVar5 + 0x2a378);
    *(undefined4 *)(iVar5 + 0x2a378) = 0;
    FUN_009296c0();
    FUN_00929b40(0,0);
    *(undefined4 *)(DAT_00c7169c + 0x2a378) = uVar1;
    if ((*in_ECX != '\0') && (in_ECX[0xf8c] != '\0')) {
      *in_ECX = '\0';
      FUN_009292c0();
      iVar5 = DAT_00c7169c;
      piVar4 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
      if ((*piVar4 == 0) || (*(char *)(iVar5 + 0x2a3a4) == '\0')) {
        FUN_009294f0();
      }
      else {
        FUN_00928ee0();
      }
    }
    local_711 = 1;
  }
  ExceptionList = local_1c;
  return local_711;
}

