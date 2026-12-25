/* Static decompiler output; not original source. Address 0x0082e0e0 */

undefined4 * FUN_0082e0e0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b01f90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar8 = *in_ECX;
  iVar3 = (in_ECX[1] - *in_ECX) / 0x1c;
  if (iVar3 == 0x9249249) {
    FUN_00415bc0();
LAB_0082e257:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar5 = (undefined4 *)(*pcVar2)();
    return puVar5;
  }
  uVar1 = (in_ECX[2] - *in_ECX) / 0x1c;
  if (0x9249249 - (uVar1 >> 1) < uVar1) {
    uVar6 = 0x9249249;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar6 = iVar3 + 1U;
    if (iVar3 + 1U <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x9249249 < uVar6) goto LAB_0082e257;
  }
  puVar4 = (undefined4 *)FUN_0040cf00();
  local_8 = 0;
  puVar5 = puVar4 + ((param_1 - iVar8) / 0x1c) * 7;
  *puVar5 = *param_2;
  FUN_0040cf50(param_2 + 1);
  iVar8 = *in_ECX;
  puVar7 = puVar4;
  if (param_1 != in_ECX[1]) {
    FUN_006a0ab0(puVar4,iVar8);
    puVar7 = puVar5 + 7;
  }
  FUN_006a0ab0(puVar7,iVar8);
  FUN_0082e290(puVar4,iVar3 + 1,uVar6);
  ExceptionList = local_10;
  return puVar5;
}

