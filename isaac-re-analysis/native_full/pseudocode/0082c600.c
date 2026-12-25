/* Static decompiler output; not original source. Address 0x0082c600 */

undefined4 * FUN_0082c600(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  char *pcVar4;
  char *pcVar5;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(in_ECX + 0x1c54);
    if (param_2 < (uint)((*(int *)(in_ECX + 0x1c58) - iVar2) / 0x1c)) {
      if (*(int *)(iVar2 + 0x14 + param_2 * 0x1c) == 0) {
        pcVar5 = "";
      }
      else {
        pcVar5 = (char *)(iVar2 + 4 + param_2 * 0x1c);
        if (0xf < *(uint *)(iVar2 + 0x18 + param_2 * 0x1c)) {
          pcVar5 = *(char **)pcVar5;
        }
        uVar3 = *(undefined4 *)(DAT_00c7169c + 0x4a920);
        if (*pcVar5 == '#') {
          param_2 = param_2 & 0xffffff;
          FUN_00a26af0("Curses",uVar3,pcVar5 + 1,(int)&param_2 + 3);
          if (param_2._3_1_ == '\0') {
            param_2 = param_2 & 0xffffff;
            pcVar5 = (char *)FUN_00a26af0("Curses",uVar3,pcVar5 + 1,(int)&param_2 + 3);
          }
        }
      }
      *param_1 = 0;
      param_1[4] = 0;
      param_1[5] = 0xf;
      *(undefined1 *)param_1 = 0;
      pcVar4 = pcVar5;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(pcVar5,(int)pcVar4 - (int)(pcVar5 + 1));
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  *(undefined1 *)param_1 = 0;
  return param_1;
}

