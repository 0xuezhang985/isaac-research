/* Static decompiler output; not original source. Address 0x00acdbc0 */

void FUN_00acdbc0(undefined1 (*param_1) [16],ulonglong *param_2,int param_3,
                 undefined1 (*param_4) [32],undefined1 (*param_5) [32],int param_6)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  int iVar7;
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  undefined1 in_ZMM5 [64];
  
  param_3 = param_3 - (int)param_2;
  auVar4 = vpcmpeqb_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
  do {
    uVar2 = *param_2;
    puVar1 = (ulonglong *)((int)param_2 + param_3);
    param_2 = param_2 + 1;
    auVar8 = vpunpcklbw_avx2(ZEXT832(uVar2),ZEXT832(*puVar1));
    auVar8 = vpermq_avx2(auVar8,0xd8);
    auVar10 = vpunpcklwd_avx2(auVar8,auVar8);
    auVar8 = vpermq_avx2(ZEXT1632(*param_1),0xd8);
    auVar6 = vpunpcklbw_avx2(auVar8,auVar8);
    param_1 = param_1 + 1;
    auVar8 = vpmaddubsw_avx2(auVar10,param_5[2]);
    auVar9 = vpmaddubsw_avx2(auVar10,param_5[1]);
    auVar10 = vpmaddubsw_avx2(auVar10,*param_5);
    auVar5 = vpsubw_avx2(param_5[5],auVar8);
    auVar9 = vpsubw_avx2(param_5[4],auVar9);
    auVar8 = vpsubw_avx2(param_5[3],auVar10);
    auVar10 = vpmulhuw_avx2(auVar6,param_5[6]);
    auVar8 = vpaddsw_avx2(auVar8,auVar10);
    auVar9 = vpaddsw_avx2(auVar9,auVar10);
    auVar10 = vpaddsw_avx2(auVar5,auVar10);
    auVar8 = vpsraw_avx2(auVar8,6);
    auVar9 = vpsraw_avx2(auVar9,6);
    auVar10 = vpsraw_avx2(auVar10,6);
    auVar8 = vpackuswb_avx2(auVar8,auVar8);
    auVar9 = vpackuswb_avx2(auVar9,auVar9);
    auVar10 = vpackuswb_avx2(auVar10,auVar10);
    auVar9 = vpunpcklbw_avx2(auVar9,auVar10);
    auVar10 = vpermq_avx2(auVar9,0xd8);
    auVar8 = vpunpcklbw_avx2(auVar4,auVar8);
    auVar8 = vpermq_avx2(auVar8,0xd8);
    auVar9 = vpunpcklwd_avx2(auVar8,auVar10);
    auVar8 = vpunpckhwd_avx2(auVar8,auVar10);
    *param_4 = auVar9;
    param_4[1] = auVar8;
    param_4 = param_4 + 2;
    iVar7 = param_6 + -0x10;
    bVar3 = 0xf < param_6;
    param_6 = iVar7;
  } while (iVar7 != 0 && bVar3);
  return;
}

