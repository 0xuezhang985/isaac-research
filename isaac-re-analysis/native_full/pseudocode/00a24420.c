/* Static decompiler output; not original source. Address 0x00a24420 */

void FUN_00a24420(uint param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *in_ECX;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  
  if (0xfffffff < param_1) {
    FUN_00415bc0();
LAB_00a24527:
    FUN_0040cee0();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar9 = in_ECX[1] - *in_ECX >> 4;
  uVar10 = in_ECX[2] - *in_ECX >> 4;
  if (0xfffffff - (uVar10 >> 1) < uVar10) {
    uVar13 = 0xfffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar13 = param_1;
    if ((param_1 <= uVar10) && (uVar13 = uVar10, 0xfffffff < uVar10)) goto LAB_00a24527;
  }
  puVar6 = (undefined4 *)FUN_0040cf00();
  iVar12 = param_1 - iVar9;
  if (iVar12 != 0) {
    memset(puVar6 + iVar9 * 4,0xff,iVar12 * 0x10);
  }
  puVar7 = (undefined4 *)*in_ECX;
  puVar8 = (undefined4 *)in_ECX[1];
  puVar11 = puVar6;
  if (puVar7 != puVar8) {
    do {
      uVar2 = *puVar7;
      uVar3 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      puVar7 = puVar7 + 4;
      *puVar11 = uVar2;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      puVar11[3] = uVar5;
      puVar11 = puVar11 + 4;
    } while (puVar7 != puVar8);
    puVar7 = (undefined4 *)*in_ECX;
  }
  if (puVar7 != (undefined4 *)0x0) {
    uVar10 = in_ECX[2] - (int)puVar7 & 0xfffffff0;
    puVar8 = puVar7;
    if (0xfff < uVar10) {
      puVar8 = (undefined4 *)puVar7[-1];
      uVar10 = uVar10 + 0x23;
      if (0x1f < (uint)((int)puVar7 + (-4 - (int)puVar8))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar8,uVar10);
  }
  *in_ECX = (int)puVar6;
  in_ECX[1] = (int)(puVar6 + param_1 * 4);
  in_ECX[2] = (int)(puVar6 + uVar13 * 4);
  return;
}

