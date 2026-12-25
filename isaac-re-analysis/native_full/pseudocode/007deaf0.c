/* Static decompiler output; not original source. Address 0x007deaf0 */

void FUN_007deaf0(uint param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *in_ECX;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  if (0x9249249 < param_1) {
    FUN_00415bc0();
LAB_007dec59:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar3 = (in_ECX[1] - *in_ECX) / 0x1c;
  uVar12 = (in_ECX[2] - *in_ECX) / 0x1c;
  if (0x9249249 - (uVar12 >> 1) < uVar12) {
    uVar7 = 0x9249249;
  }
  else {
    uVar12 = (uVar12 >> 1) + uVar12;
    uVar7 = param_1;
    if ((param_1 <= uVar12) && (uVar7 = uVar12, 0x9249249 < uVar12)) goto LAB_007dec59;
  }
  puVar8 = (undefined4 *)FUN_0040cf00();
  FUN_007de2f0(puVar8 + iVar3 * 7,param_1 - iVar3,*param_2);
  puVar9 = (undefined4 *)*in_ECX;
  puVar10 = (undefined4 *)in_ECX[1];
  puVar11 = puVar8;
  if (puVar9 != puVar10) {
    do {
      uVar4 = puVar9[1];
      uVar5 = puVar9[2];
      uVar6 = puVar9[3];
      *puVar11 = *puVar9;
      puVar11[1] = uVar4;
      puVar11[2] = uVar5;
      puVar11[3] = uVar6;
      *(undefined8 *)(puVar11 + 4) = *(undefined8 *)(puVar9 + 4);
      puVar1 = puVar9 + 6;
      puVar9 = puVar9 + 7;
      puVar11[6] = *puVar1;
      puVar11 = puVar11 + 7;
    } while (puVar9 != puVar10);
    puVar9 = (undefined4 *)*in_ECX;
  }
  if (puVar9 != (undefined4 *)0x0) {
    uVar12 = ((in_ECX[2] - (int)puVar9) / 0x1c) * 0x1c;
    puVar10 = puVar9;
    if (0xfff < uVar12) {
      puVar10 = (undefined4 *)puVar9[-1];
      uVar12 = uVar12 + 0x23;
      if (0x1f < (uint)((int)puVar9 + (-4 - (int)puVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar10,uVar12);
  }
  *in_ECX = (int)puVar8;
  in_ECX[1] = (int)(puVar8 + param_1 * 7);
  in_ECX[2] = (int)(puVar8 + uVar7 * 7);
  return;
}

