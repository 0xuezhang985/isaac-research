/* Static decompiler output; not original source. Address 0x00771550 */

bool FUN_00771550(uint param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(in_ECX + 0x2ef8);
  if (((uVar5 != 0) && (uVar5 == param_1)) && (*(char *)(in_ECX + 0x2ef0) != '\0')) {
    return true;
  }
  if (param_2 != '\0') {
    uVar5 = 1;
    cVar1 = FUN_007706e0(0x8b,0);
    if ((cVar1 != '\0') || (cVar1 = FUN_007706e0(0x1ca,0), cVar1 != '\0')) {
      uVar5 = 2;
    }
    uVar3 = 0;
    puVar4 = (uint *)(in_ECX + 0x16c0);
    do {
      if ((*puVar4 & 0x7fff) == param_1) {
        return true;
      }
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < uVar5);
    return false;
  }
  if (((uVar5 != 0) && (uVar5 == param_1)) && (*(char *)(in_ECX + 0x2ef0) == '\0')) {
    iVar2 = FUN_007cb6e0(param_1);
    return 1 < iVar2;
  }
  iVar2 = FUN_007cb6e0(param_1);
  return 0 < iVar2;
}

