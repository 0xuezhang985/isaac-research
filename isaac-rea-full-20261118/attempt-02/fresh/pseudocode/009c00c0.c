/* Static decompiler output; not original source. Address 0x009c00c0 */

void FUN_009c00c0(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *in_ECX;
  undefined4 *puVar10;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (0xfffffff < param_1) {
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  puVar9 = (undefined4 *)FUN_0040cf00();
  puVar3 = (undefined4 *)in_ECX[1];
  puVar8 = puVar9;
  for (puVar10 = (undefined4 *)*in_ECX; puVar10 != puVar3; puVar10 = puVar10 + 4) {
    uVar5 = puVar10[1];
    uVar6 = puVar10[2];
    uVar7 = puVar10[3];
    *puVar8 = *puVar10;
    puVar8[1] = uVar5;
    puVar8[2] = uVar6;
    puVar8[3] = uVar7;
    puVar8 = puVar8 + 4;
  }
  FUN_007de290(puVar9,iVar1 - iVar2 >> 4,param_1);
  return;
}

