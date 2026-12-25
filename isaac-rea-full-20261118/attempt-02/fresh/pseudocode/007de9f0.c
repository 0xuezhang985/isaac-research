/* Static decompiler output; not original source. Address 0x007de9f0 */

void FUN_007de9f0(uint param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *in_ECX;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  
  if (param_1 < 0x40000000) {
    uVar5 = in_ECX[2] - *in_ECX >> 2;
    iVar10 = in_ECX[1] - *in_ECX >> 2;
    if (0x3fffffff - (uVar5 >> 1) < uVar5) {
      uVar3 = 0x3fffffff;
    }
    else {
      uVar5 = (uVar5 >> 1) + uVar5;
      uVar3 = param_1;
      if ((param_1 <= uVar5) && (uVar3 = uVar5, 0x3fffffff < uVar5)) goto LAB_007deaea;
    }
    puVar4 = (undefined4 *)FUN_0040cf00();
    puVar6 = puVar4 + iVar10;
    for (iVar8 = param_1 - iVar10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    puVar6 = (undefined4 *)*in_ECX;
    puVar7 = (undefined4 *)in_ECX[1];
    puVar9 = puVar4;
    if (puVar6 != puVar7) {
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + 1;
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      } while (puVar6 != puVar7);
      puVar6 = (undefined4 *)*in_ECX;
    }
    if (puVar6 != (undefined4 *)0x0) {
      uVar5 = in_ECX[2] - (int)puVar6 & 0xfffffffc;
      puVar7 = puVar6;
      if (0xfff < uVar5) {
        puVar7 = (undefined4 *)puVar6[-1];
        uVar5 = uVar5 + 0x23;
        if (0x1f < (uint)((int)puVar6 + (-4 - (int)puVar7))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(puVar7,uVar5);
    }
    *in_ECX = (int)puVar4;
    in_ECX[1] = (int)(puVar4 + param_1);
    in_ECX[2] = (int)(puVar4 + uVar3);
    return;
  }
  FUN_00415bc0();
LAB_007deaea:
  FUN_0040cee0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

