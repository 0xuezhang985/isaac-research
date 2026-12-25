/* Static decompiler output; not original source. Address 0x006b9450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_006b9450(void)

{
  double dVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 in_ECX;
  char *pcVar9;
  float in_XMM1_Da;
  int local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa585;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar4;
  uVar5 = FUN_006eef60(uVar4);
  piVar6 = (int *)FUN_00428b20(1000,0xf,in_ECX,&DAT_00c7b640,0,0,uVar5);
  if (1.5 < in_XMM1_Da) {
    FUN_006eef60(uVar4);
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    pcVar2 = "gfx/promo/gfuel/effects/explosion_big.anm2";
    do {
      pcVar9 = pcVar2;
      pcVar2 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    FUN_0040ccd0("gfx/promo/gfuel/effects/explosion_big.anm2",pcVar9 + -0xb6752c);
    local_8 = 1;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar7 = local_2c[0];
      if (0xfff < uVar4) {
        iVar7 = *(int *)(local_2c[0] + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar4);
    }
    iVar7 = FUN_006eef60();
    dVar1 = (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)];
    FUN_00956780();
    FUN_0092dc30(0x337,0x3f800000,2,0,(float)((double)iVar7 + dVar1) * 2.3283064e-10 * 0.2 + 0.9,0);
    uVar5 = 0x28;
  }
  else {
    uVar4 = FUN_006eef60(uVar4);
    local_1c = 0;
    local_18 = 0xf;
    local_2c[0] = 0;
    pcVar2 = (&PTR_s_gfx_promo_gfuel_effects_explosio_00b674d4)[uVar4 & 1];
    pcVar9 = pcVar2;
    do {
      cVar3 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar3 != '\0');
    FUN_0040ccd0(pcVar2,(int)pcVar9 - (int)(pcVar2 + 1));
    local_8 = 0;
    FUN_0040bd50(local_2c,1);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar4 = local_18 + 1;
      iVar7 = local_2c[0];
      if (0xfff < uVar4) {
        iVar7 = *(int *)(local_2c[0] + -4);
        uVar4 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar7) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar4);
    }
    iVar7 = FUN_006eef60();
    dVar1 = (double)(&DAT_00bacb00)[-(iVar7 >> 0x1f)];
    FUN_00956780();
    FUN_0092dc30(0x336,0x3f800000,2,0,(float)((double)iVar7 + dVar1) * 2.3283064e-10 * 0.2 + 0.9,0);
    uVar5 = 0x14;
  }
  FUN_00703670(uVar5);
  piVar8 = piVar6 + 0x18;
  if (0xf < (uint)piVar6[0x1d]) {
    piVar8 = (int *)*piVar8;
  }
  cVar3 = FUN_0040a5d0(piVar8,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(piVar6 + 0x23) = 1;
  }
  (**(code **)(*piVar6 + 0xc))();
  ExceptionList = local_10;
  return piVar6;
}

