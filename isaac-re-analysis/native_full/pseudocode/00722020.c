/* Static decompiler output; not original source. Address 0x00722020 */

void FUN_00722020(int param_1)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = 0;
  piVar4 = in_ECX + 5;
  uVar5 = 0xffffffff;
  do {
    iVar1 = *piVar4;
    if (((-1 < iVar1) || (uVar6 = uVar3, -1 < (int)uVar5)) && (uVar6 = uVar5, param_1 <= iVar1)) {
      *piVar4 = iVar1 + 1;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
    uVar5 = uVar6;
  } while (uVar3 < 0x10);
  if (((-1 < (int)uVar6) && (*(char *)(*in_ECX + 4 + param_1 * 0x1c) == '\0')) &&
     (cVar2 = FUN_007d4170(*(undefined4 *)(*in_ECX + 8 + param_1 * 0x1c)), cVar2 != '\0')) {
    in_ECX[uVar6 + 5] = param_1;
  }
  return;
}

