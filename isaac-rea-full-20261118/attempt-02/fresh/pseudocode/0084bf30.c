/* Static decompiler output; not original source. Address 0x0084bf30 */

uint FUN_0084bf30(int param_1)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  int *piVar3;
  uint uVar4;
  
  if (((((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
        (cVar1 = FUN_0090b100(*(undefined4 *)(param_1 + 0x1618)), cVar1 != '\0')) &&
       (*(int *)(param_1 + 0x2c) == 0)) &&
      ((*(int *)(param_1 + 0x3bc) == 0 && (*(int *)(param_1 + 0x13c0) != 0x28)))) &&
     (cVar1 = FUN_007db700(), cVar1 == '\0')) {
    uVar4 = 0xffffffff;
    piVar3 = (int *)(in_ECX + 0x114);
    uVar2 = 0;
    do {
      if (*piVar3 == param_1) {
        return uVar2;
      }
      if ((*piVar3 == 0) && ((int)uVar4 < 0)) {
        uVar4 = uVar2;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 0x33;
    } while (uVar2 < 2);
    if (-1 < (int)uVar4) {
      *(int *)(uVar4 * 0xcc + 0x114 + in_ECX) = param_1;
    }
    return uVar4;
  }
  return 0xffffffff;
}

