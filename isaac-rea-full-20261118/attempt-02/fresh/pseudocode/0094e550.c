/* Static decompiler output; not original source. Address 0x0094e550 */

void FUN_0094e550(uint param_1,undefined1 *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  if (param_1 < 0x10000000) {
    uVar9 = (int)DAT_00c94180 - (int)DAT_00c94178 >> 4;
    iVar10 = (int)DAT_00c9417c - (int)DAT_00c94178 >> 4;
    if (0xfffffff - (uVar9 >> 1) < uVar9) {
      uVar11 = 0xfffffff;
    }
    else {
      uVar9 = (uVar9 >> 1) + uVar9;
      uVar11 = param_1;
      if ((param_1 <= uVar9) && (uVar11 = uVar9, 0xfffffff < uVar9)) goto LAB_0094e662;
    }
    puVar6 = (undefined4 *)FUN_0040cf00();
    FUN_0094e520(puVar6 + iVar10 * 4,param_1 - iVar10,*param_2);
    puVar5 = DAT_00c9417c;
    puVar8 = puVar6;
    for (puVar7 = DAT_00c94178; puVar7 != puVar5; puVar7 = puVar7 + 4) {
      uVar2 = puVar7[1];
      uVar3 = puVar7[2];
      uVar4 = puVar7[3];
      *puVar8 = *puVar7;
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      puVar8[3] = uVar4;
      puVar8 = puVar8 + 4;
    }
    if (DAT_00c94178 != (undefined4 *)0x0) {
      uVar9 = (int)DAT_00c94180 - (int)DAT_00c94178 & 0xfffffff0;
      puVar8 = DAT_00c94178;
      if (0xfff < uVar9) {
        puVar8 = (undefined4 *)DAT_00c94178[-1];
        uVar9 = uVar9 + 0x23;
        if (0x1f < (uint)((int)DAT_00c94178 + (-4 - (int)puVar8))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar8,uVar9);
    }
    DAT_00c94178 = puVar6;
    DAT_00c9417c = puVar6 + param_1 * 4;
    DAT_00c94180 = puVar6 + uVar11 * 4;
    return;
  }
  FUN_00415bc0();
LAB_0094e662:
  FUN_0040cee0();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

