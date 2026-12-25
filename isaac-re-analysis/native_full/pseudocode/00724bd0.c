/* Static decompiler output; not original source. Address 0x00724bd0 */

undefined4 * FUN_00724bd0(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int in_ECX;
  char *pcVar4;
  char local_5;
  
  if (*(int *)(in_ECX + 0x30) == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 0;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  pcVar3 = (char *)(in_ECX + 0x20);
  if (0xf < *(uint *)(in_ECX + 0x34)) {
    pcVar3 = *(char **)pcVar3;
  }
  uVar2 = *(undefined4 *)(DAT_00c7169c + 0x4a920);
  if (*pcVar3 == '#') {
    local_5 = '\0';
    FUN_00a26af0("PocketItems",uVar2,pcVar3 + 1,&local_5);
    if (local_5 == '\0') {
      local_5 = '\0';
      pcVar3 = (char *)FUN_00a26af0("PocketItems",uVar2,pcVar3 + 1,&local_5);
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

