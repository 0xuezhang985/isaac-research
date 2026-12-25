/* Static decompiler output; not original source. Address 0x00733ff0 */

bool FUN_00733ff0(uint param_1,char param_2,char param_3)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  bool bVar4;
  
  if ((int)param_1 < 0) {
    return true;
  }
  if (param_2 != '\0') {
    iVar3 = FUN_0072fd10(param_1);
    if (iVar3 == 0) {
      return false;
    }
    cVar2 = FUN_007300d0(0xffffffff);
    if (cVar2 == '\0') {
      return false;
    }
  }
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x2b) {
    return false;
  }
  if ((param_1 == 0x1e4) && (param_3 == '\0')) {
    FUN_00733ff0(0x126,0,0);
  }
  bVar4 = true;
  if (param_1 < *(uint *)(in_ECX + 0x688)) {
    uVar1 = *(uint *)(*(int *)(in_ECX + 0x67c) + (param_1 >> 5) * 4);
    bVar4 = (uVar1 & 1 << (sbyte)(param_1 & 0x1f)) == 0;
    if (param_3 == '\0') {
      *(uint *)(*(int *)(in_ECX + 0x67c) + (param_1 >> 5) * 4) = uVar1 | 1 << (param_1 & 0x1f);
    }
  }
  return bVar4;
}

