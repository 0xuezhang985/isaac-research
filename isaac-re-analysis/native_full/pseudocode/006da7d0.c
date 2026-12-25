/* Static decompiler output; not original source. Address 0x006da7d0 */

void FUN_006da7d0(uint param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  int in_ECX;
  
  if (param_1 <= *(uint *)(in_ECX + 0x10)) {
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    FUN_00423480(param_3,(int)pcVar3 - (int)(param_3 + 1));
    return;
  }
  FUN_00499950();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

