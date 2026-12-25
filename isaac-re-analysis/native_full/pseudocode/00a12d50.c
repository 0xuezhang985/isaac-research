/* Static decompiler output; not original source. Address 0x00a12d50 */

undefined4 FUN_00a12d50(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  
  uVar1 = (**(code **)(*in_ECX + 0x4c))();
  uVar2 = (**(code **)(*in_ECX + 0x50))();
  if ((param_1 <= uVar2) && (param_2 <= uVar2)) {
    uVar3 = FUN_00a15590();
    uVar4 = FUN_00a15590();
    uVar5 = uVar1;
    if (uVar1 < param_1) {
      uVar5 = param_1;
    }
    uVar7 = uVar2;
    if (uVar5 < uVar2) {
      uVar7 = uVar5;
    }
    in_ECX[4] = uVar7;
    uVar5 = uVar1;
    if (uVar1 < param_2) {
      uVar5 = param_2;
    }
    uVar6 = uVar2;
    if (uVar5 < uVar2) {
      uVar6 = uVar5;
    }
    in_ECX[5] = uVar6;
    uVar5 = uVar1;
    if (uVar1 < uVar3) {
      uVar5 = uVar3;
    }
    uVar3 = uVar2;
    if (uVar5 < uVar2) {
      uVar3 = uVar5;
    }
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    in_ECX[6] = uVar3;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
    in_ECX[7] = uVar2;
    in_ECX[8] = (int)((float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) /
                     (float)((double)(int)uVar3 + (double)(&DAT_00bacb00)[-((int)uVar3 >> 0x1f)]));
    in_ECX[9] = (int)((float)((double)(int)uVar6 + (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)]) /
                     (float)((double)(int)uVar2 + (double)(&DAT_00bacb00)[-((int)uVar2 >> 0x1f)]));
    return 1;
  }
  FUN_00a112c0(8,"Attempted to create image larger than max supported size");
  return 0;
}

