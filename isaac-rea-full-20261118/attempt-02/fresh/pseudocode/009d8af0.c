/* Static decompiler output; not original source. Address 0x009d8af0 */

void FUN_009d8af0(uint param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *in_ECX;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  
  if (0x1fffffff < param_1) {
LAB_009d8bd3:
    FUN_00415bc0();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  iVar6 = in_ECX[1] - *in_ECX >> 3;
  uVar7 = in_ECX[2] - *in_ECX >> 3;
  if (0x1fffffff - (uVar7 >> 1) < uVar7) {
    uVar10 = 0x1fffffff;
  }
  else {
    uVar7 = (uVar7 >> 1) + uVar7;
    uVar10 = param_1;
    if ((param_1 <= uVar7) && (uVar10 = uVar7, 0x1fffffff < uVar7)) {
      FUN_0040cee0();
      goto LAB_009d8bd3;
    }
  }
  puVar5 = (undefined4 *)FUN_0040cf00();
  puVar1 = puVar5 + iVar6 * 2;
  for (iVar8 = param_1 - iVar6; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar1 = 0;
    puVar1[1] = 0xffffffff;
    puVar1 = puVar1 + 2;
  }
  puVar1 = (undefined4 *)in_ECX[1];
  puVar4 = puVar5;
  for (puVar9 = (undefined4 *)*in_ECX; puVar9 != puVar1; puVar9 = puVar9 + 2) {
    uVar2 = puVar9[1];
    *puVar4 = *puVar9;
    puVar4[1] = uVar2;
    puVar4 = puVar4 + 2;
  }
  FID_conflict__Change_array(puVar5,param_1,uVar10);
  return;
}

