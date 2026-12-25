/* Static decompiler output; not original source. Address 0x00ab2040 */

void FUN_00ab2040(int param_1)

{
  char cVar1;
  uint uVar2;
  code *pcVar3;
  char *_Memory;
  int iVar4;
  char *pcVar5;
  undefined4 *_Memory_00;
  int in_ECX;
  char *pcVar6;
  undefined4 extraout_ECX;
  
  uVar2 = *(uint *)(in_ECX + 0x60);
  if ((uVar2 & 1) != 0) {
    if ((uVar2 & 4) != 0) {
      *(uint *)(in_ECX + 0x60) = uVar2 | 8;
    }
    if (param_1 + 1U == 0) {
      _Memory = (char *)0x0;
    }
    else {
      _Memory = malloc(param_1 + 1U);
      if (_Memory == (char *)0x0) goto LAB_00ab2119;
    }
    FUN_00aafe60(param_1);
    iVar4 = FUN_00aafed0();
    if (iVar4 == 0) {
      _Memory[param_1] = '\0';
      cVar1 = *_Memory;
      pcVar5 = _Memory;
      while (cVar1 != '\0') {
        pcVar5 = pcVar5 + 1;
        cVar1 = *pcVar5;
      }
      pcVar6 = pcVar5 + 1;
      if (pcVar5 == _Memory + param_1) {
        pcVar6 = pcVar5;
      }
      _Memory_00 = malloc(0x10);
      if (_Memory_00 == (undefined4 *)0x0) goto LAB_00ab2125;
      *_Memory_00 = 0xffffffff;
      _Memory_00[1] = _Memory;
      _Memory_00[2] = pcVar6;
      FUN_00a63390(_Memory_00,extraout_ECX);
      free(_Memory_00);
    }
    else if (_Memory != (char *)0x0) {
      free(_Memory);
      return;
    }
    return;
  }
  FUN_00a64610();
LAB_00ab2119:
  FUN_00a64610();
LAB_00ab2125:
  FUN_00a64610();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

