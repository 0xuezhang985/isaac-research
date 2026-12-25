/* Static decompiler output; not original source. Address 0x006acd10 */

undefined4 FUN_006acd10(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x28);
  if (((iVar1 == 1) && (*param_1 == 1)) && (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
    return 1;
  }
  uVar2 = *(uint *)(in_ECX + 0x168);
  if ((((uVar2 & 0x100) == 0) || (*(int *)(in_ECX + 0x264) == 0)) ||
     ((*(int *)(*(int *)(in_ECX + 0x264) + 0x28) != 1 || (*(int *)(in_ECX + 0x224) != 0)))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((((uVar2 & 0x20000000) != 0) || ((iVar1 == 3 && ((uVar2 & 0x20000100) == 0)))) ||
     (bVar6 = false, bVar4)) {
    bVar6 = true;
  }
  iVar3 = *(int *)(DAT_00c71678 + 0x26614);
  if ((iVar3 < 2) || (iVar1 != 1)) {
    bVar4 = iVar1 - 10U < 0x3de;
  }
  else {
    bVar4 = true;
  }
  if (((((param_1[2] == 1) || (iVar1 = *param_1, iVar1 == 1)) || (iVar1 == 8)) ||
      ((param_1[2] == 3 || (iVar1 == 3)))) ||
     ((((uint)param_1[8] >> 1 & 1) != 0 ||
      ((iVar1 == 1000 && (cVar7 = FUN_0060ac20(param_1[1]), cVar7 != '\0')))))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (bVar6) {
    if ((1 < iVar3) && (cVar7 = FUN_006a8fa0(param_1[9]), cVar7 == '\0')) {
      if (param_1[9] == 0) {
        return 0;
      }
      cVar7 = FUN_006a8fa0(*(undefined4 *)(in_ECX + 0x264));
      if (cVar7 == '\0') {
        return 0;
      }
    }
    if ((bVar4) && (bVar5)) {
      return 1;
    }
    return 0;
  }
  return 0;
}

