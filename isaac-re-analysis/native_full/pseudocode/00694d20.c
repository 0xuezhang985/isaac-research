/* Static decompiler output; not original source. Address 0x00694d20 */

undefined4 * FUN_00694d20(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int in_ECX;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    pcVar3 = "";
  }
  else {
    pcVar3 = (char *)(in_ECX + 0xc);
    if (0xf < *(uint *)(in_ECX + 0x20)) {
      pcVar3 = *(char **)pcVar3;
    }
    uVar4 = param_2;
    if (param_2 == 0x14) {
      uVar4 = *(uint *)(DAT_00c7169c + 0x4a920);
    }
    if (*pcVar3 == '#') {
      param_2 = param_2 & 0xffffff;
      FUN_00a26af0("Entities",uVar4,pcVar3 + 1,(int)&param_2 + 3);
      if (param_2._3_1_ == '\0') {
        param_2 = param_2 & 0xffffff;
        pcVar3 = (char *)FUN_00a26af0("Entities",uVar4,pcVar3 + 1,(int)&param_2 + 3);
      }
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  pcVar2 = pcVar3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  FUN_0040ccd0(pcVar3,(int)pcVar2 - (int)(pcVar3 + 1));
  return param_1;
}

