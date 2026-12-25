/* Static decompiler output; not original source. Address 0x008f0040 */

undefined4 * FUN_008f0040(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int in_ECX;
  char *pcVar4;
  char local_5;
  
  iVar2 = DAT_00c7169c;
  if (*(int *)(in_ECX + 0x20) == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 0;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  pcVar3 = (char *)(in_ECX + 0x10);
  if (0xf < *(uint *)(in_ECX + 0x24)) {
    pcVar3 = *(char **)pcVar3;
  }
  if (*pcVar3 == '#') {
    local_5 = '\0';
    FUN_00a26af0("SeedMenu",*(undefined4 *)(DAT_00c7169c + 0x4a920),pcVar3 + 1,&local_5);
    if (local_5 == '\0') {
      local_5 = '\0';
      pcVar3 = (char *)FUN_00a26af0("SeedMenu",*(undefined4 *)(iVar2 + 0x4a920),pcVar3 + 1,&local_5)
      ;
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  pcVar4 = pcVar3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar3,(int)pcVar4 - (int)(pcVar3 + 1));
  return param_1;
}

