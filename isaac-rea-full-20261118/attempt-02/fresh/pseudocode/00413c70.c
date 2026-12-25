/* Static decompiler output; not original source. Address 0x00413c70 */

undefined4 * FUN_00413c70(char *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int in_ECX;
  char *pcVar5;
  int iVar6;
  
  if (param_1 == (char *)0x0) {
    return *(undefined4 **)(in_ECX + 0x18);
  }
  cVar2 = *param_1;
  pcVar5 = param_1;
  while (cVar2 != '\0') {
    pcVar5 = pcVar5 + 1;
    cVar2 = *pcVar5;
  }
  puVar3 = *(undefined4 **)(in_ECX + 0x18);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      iVar6 = 0;
      pcVar4 = &DAT_00c71640;
    }
    else {
      iVar6 = puVar3[2];
    }
    if (iVar6 == (int)pcVar5 - (int)param_1) {
      pcVar1 = pcVar4 + iVar6;
      if (pcVar1 <= pcVar4) {
        return puVar3;
      }
      iVar6 = (int)param_1 - (int)pcVar4;
      while (*pcVar4 == pcVar4[iVar6]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) {
          return puVar3;
        }
      }
    }
    puVar3 = (undefined4 *)puVar3[0xb];
  } while( true );
}

