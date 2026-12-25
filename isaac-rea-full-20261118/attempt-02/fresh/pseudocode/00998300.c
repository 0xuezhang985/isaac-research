/* Static decompiler output; not original source. Address 0x00998300 */

void FUN_00998300(uint param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int *in_ECX;
  undefined4 *extraout_EDX;
  uint uVar11;
  
  if (0xccccccc < param_1) {
LAB_009983e5:
    FUN_00415bc0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar4 = (in_ECX[1] - *in_ECX) / 0x14;
  uVar1 = (in_ECX[2] - *in_ECX) / 0x14;
  if (0xccccccc - (uVar1 >> 1) < uVar1) {
    uVar11 = 0xccccccc;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar11 = param_1;
    if ((param_1 <= uVar1) && (uVar11 = uVar1, 0xccccccc < uVar1)) {
      FUN_0040cee0();
      goto LAB_009983e5;
    }
  }
  iVar9 = FUN_0040cf00();
  FUN_009981d0(iVar9 + iVar4 * 0x14,param_1 - iVar4,*param_2);
  puVar2 = (undefined4 *)in_ECX[1];
  puVar8 = extraout_EDX;
  for (puVar10 = (undefined4 *)*in_ECX; puVar10 != puVar2; puVar10 = puVar10 + 5) {
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    *puVar8 = *puVar10;
    puVar8[1] = uVar5;
    puVar8[2] = uVar6;
    puVar8[3] = uVar7;
    puVar8[4] = puVar10[4];
    puVar8 = puVar8 + 5;
  }
  FID_conflict__Change_array(iVar9,param_1,uVar11);
  return;
}

