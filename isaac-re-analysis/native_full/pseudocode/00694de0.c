/* Static decompiler output; not original source. Address 0x00694de0 */

undefined4 * FUN_00694de0(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  char *pcVar3;
  char *pcVar4;
  char local_5;
  
  if (*(int *)(in_ECX + 0x14) == 0) {
    pcVar4 = "";
  }
  else {
    pcVar4 = (char *)(in_ECX + 4);
    if (0xf < *(uint *)(in_ECX + 0x18)) {
      pcVar4 = *(char **)pcVar4;
    }
    uVar2 = *(undefined4 *)(DAT_00c7169c + 0x4a920);
    if (*pcVar4 == '#') {
      local_5 = '\0';
      FUN_00a26af0("Players",uVar2,pcVar4 + 1,&local_5);
      if (local_5 == '\0') {
        local_5 = '\0';
        pcVar4 = (char *)FUN_00a26af0("Players",uVar2,pcVar4 + 1,&local_5);
      }
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  pcVar3 = pcVar4;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar4,(int)pcVar3 - (int)(pcVar4 + 1));
  return param_1;
}

