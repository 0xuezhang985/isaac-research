/* Static decompiler output; not original source. Address 0x009a17b0 */

undefined4 * FUN_009a17b0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *in_ECX;
  uint uVar10;
  
  iVar2 = *in_ECX;
  iVar4 = (in_ECX[1] - iVar2) / 0x18;
  if (iVar4 == 0xaaaaaaa) {
    FUN_00415bc0();
LAB_009a18b5:
    FUN_0040cee0();
    pcVar3 = (code *)swi(3);
    puVar9 = (undefined4 *)(*pcVar3)();
    return puVar9;
  }
  uVar1 = (in_ECX[2] - iVar2) / 0x18;
  if (0xaaaaaaa - (uVar1 >> 1) < uVar1) {
    uVar10 = 0xaaaaaaa;
  }
  else {
    uVar1 = (uVar1 >> 1) + uVar1;
    uVar10 = iVar4 + 1U;
    if (iVar4 + 1U <= uVar1) {
      uVar10 = uVar1;
    }
    if (0xaaaaaaa < uVar10) goto LAB_009a18b5;
  }
  iVar8 = FUN_0040cf00();
  puVar9 = (undefined4 *)(iVar8 + ((param_1 - iVar2) / 0x18) * 0x18);
  uVar5 = param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *puVar9 = *param_2;
  puVar9[1] = uVar5;
  puVar9[2] = uVar6;
  puVar9[3] = uVar7;
  *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(param_2 + 4);
  if (param_1 == in_ECX[1]) {
    FUN_009a1940(*in_ECX,in_ECX[1],iVar8);
  }
  else {
    FUN_005cc6e0(*in_ECX,param_1,iVar8);
    FUN_005cc6e0(param_1,in_ECX[1],puVar9 + 6);
  }
  FID_conflict__Change_array(iVar8,iVar4 + 1,uVar10);
  return puVar9;
}

