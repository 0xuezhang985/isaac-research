/* Static decompiler output; not original source. Address 0x008f28c0 */

undefined4 * FUN_008f28c0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *in_ECX;
  uint uVar8;
  int iVar9;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b075c0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar9 = *in_ECX;
  iVar5 = (in_ECX[1] - iVar9) / 0x28;
  if (iVar5 == 0x6666666) {
    FUN_00415bc0();
LAB_008f2a40:
    FUN_0040cee0();
    pcVar4 = (code *)swi(3);
    puVar7 = (undefined4 *)(*pcVar4)();
    return puVar7;
  }
  uVar2 = (in_ECX[2] - iVar9) / 0x28;
  if (0x6666666 - (uVar2 >> 1) < uVar2) {
    uVar8 = 0x6666666;
  }
  else {
    uVar2 = (uVar2 >> 1) + uVar2;
    uVar8 = iVar5 + 1U;
    if (iVar5 + 1U <= uVar2) {
      uVar8 = uVar2;
    }
    if (0x6666666 < uVar8) goto LAB_008f2a40;
  }
  puVar6 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar1 = puVar6 + ((param_1 - iVar9) / 0x28) * 10;
  *puVar1 = *param_2;
  uVar3 = param_2[2];
  puVar1[1] = param_2[1];
  puVar1[2] = uVar3;
  puVar1[3] = param_2[3];
  FUN_0040cf50(param_2 + 4);
  iVar9 = *in_ECX;
  puVar7 = puVar6;
  if (param_1 != in_ECX[1]) {
    FUN_008f2ae0(puVar6,iVar9);
    puVar7 = puVar1 + 10;
  }
  FUN_008f2ae0(puVar7,iVar9);
  FUN_008f2a50(puVar6,iVar5 + 1,uVar8);
  ExceptionList = local_10;
  return puVar1;
}

