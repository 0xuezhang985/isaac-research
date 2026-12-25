/* Static decompiler output; not original source. Address 0x00a561f0 */

undefined1 * FUN_00a561f0(int param_1,undefined1 *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int *in_ECX;
  uint uVar7;
  
  iVar2 = *in_ECX;
  iVar4 = (in_ECX[1] - iVar2) / 0xc;
  if (iVar4 == 0x15555555) {
    FUN_00415bc0();
LAB_00a562f9:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar6 = (undefined1 *)(*pcVar3)();
    return puVar6;
  }
  uVar1 = (in_ECX[2] - iVar2) / 0xc;
  if (0x15555555 - (uVar1 >> 1) < uVar1) {
    uVar7 = 0x15555555;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar7 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar1) {
      uVar7 = uVar1;
    }
    if (0x15555555 < uVar7) goto LAB_00a562f9;
  }
  iVar5 = FUN_0040cf00();
  puVar6 = (undefined1 *)(iVar5 + ((param_1 - iVar2) / 0xc) * 0xc);
  *puVar6 = *param_2;
  *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(param_2 + 8);
  if (param_1 == in_ECX[1]) {
    FUN_00a56d60(iVar5,*in_ECX);
  }
  else {
    FUN_00a56300(*in_ECX,param_1,iVar5);
    FUN_00a56300(param_1,in_ECX[1],puVar6 + 0xc);
  }
  FUN_00834fa0(iVar5,iVar4 + 1,uVar7);
  return puVar6;
}

