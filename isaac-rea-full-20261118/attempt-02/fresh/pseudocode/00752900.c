/* Static decompiler output; not original source. Address 0x00752900 */

void FUN_00752900(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *in_ECX;
  undefined4 *puVar8;
  
  iVar1 = in_ECX[1];
  iVar2 = *in_ECX;
  if (param_1 < 0x20000000) {
    puVar7 = (undefined4 *)FUN_0040cf00();
    puVar3 = (undefined4 *)in_ECX[1];
    puVar6 = puVar7;
    for (puVar8 = (undefined4 *)*in_ECX; puVar8 != puVar3; puVar8 = puVar8 + 2) {
      uVar4 = puVar8[1];
      *puVar6 = *puVar8;
      puVar6[1] = uVar4;
      puVar6 = puVar6 + 2;
    }
    FID_conflict__Change_array(puVar7,iVar1 - iVar2 >> 3,param_1);
    return;
  }
  FUN_0040cee0();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

