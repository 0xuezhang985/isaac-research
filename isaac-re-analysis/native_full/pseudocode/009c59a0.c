/* Static decompiler output; not original source. Address 0x009c59a0 */

undefined4 * FUN_009c59a0(int param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int *in_ECX;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  iVar4 = *in_ECX;
  iVar7 = param_1 - iVar4 >> 3;
  iVar3 = in_ECX[1] - iVar4 >> 3;
  if (iVar3 == 0x1fffffff) {
    FUN_00415bc0();
LAB_009c5a73:
    FUN_0040cee0();
    pcVar2 = (code *)swi(3);
    puVar5 = (undefined4 *)(*pcVar2)();
    return puVar5;
  }
  uVar1 = iVar3 + 1;
  uVar6 = in_ECX[2] - iVar4 >> 3;
  if (0x1fffffff - (uVar6 >> 1) < uVar6) {
    uVar8 = 0x1fffffff;
  }
  else {
    uVar6 = (uVar6 >> 1) + uVar6;
    uVar8 = uVar1;
    if (uVar1 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x1fffffff < uVar8) goto LAB_009c5a73;
  }
  iVar4 = FUN_0040cf00();
  *(undefined ***)(iVar4 + iVar7 * 8) = KAGE::System::UserProfileBase::vftable;
  puVar5 = (undefined4 *)(iVar4 + iVar7 * 8);
  puVar5[1] = *(undefined4 *)(param_2 + 4);
  *puVar5 = KAGE::System::UserProfile::vftable;
  if (param_1 == in_ECX[1]) {
    FUN_009c5920(*in_ECX,in_ECX[1],iVar4);
  }
  else {
    FUN_009c5a80(*in_ECX,param_1,iVar4);
    FUN_009c5a80(param_1,in_ECX[1],puVar5 + 2);
  }
  FUN_009c5860(iVar4,uVar1,uVar8);
  return puVar5;
}

