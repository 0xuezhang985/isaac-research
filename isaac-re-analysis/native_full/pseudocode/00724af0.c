/* Static decompiler output; not original source. Address 0x00724af0 */

undefined4 * FUN_00724af0(undefined4 *param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  int in_ECX;
  char *pcVar3;
  uint uVar4;
  
  if (*(int *)(in_ECX + 0x18) == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0xf;
    *(undefined1 *)param_1 = 0;
    param_1[4] = 0;
    *(undefined1 *)param_1 = 0;
    return param_1;
  }
  pcVar2 = (char *)(in_ECX + 8);
  if (0xf < *(uint *)(in_ECX + 0x1c)) {
    pcVar2 = *(char **)pcVar2;
  }
  uVar4 = param_2;
  if (param_2 == 0x14) {
    uVar4 = *(uint *)(DAT_00c7169c + 0x4a920);
  }
  if (*pcVar2 == '#') {
    param_2 = param_2 & 0xffffff;
    FUN_00a26af0("PocketItems",uVar4,pcVar2 + 1,(int)&param_2 + 3);
    if (param_2._3_1_ == '\0') {
      param_2 = param_2 & 0xffffff;
      pcVar2 = (char *)FUN_00a26af0("PocketItems",uVar4,pcVar2 + 1,(int)&param_2 + 3);
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  pcVar3 = pcVar2;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar2,(int)pcVar3 - (int)(pcVar2 + 1));
  return param_1;
}

