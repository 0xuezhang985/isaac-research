/* Static decompiler output; not original source. Address 0x00aee560 */

void FUN_00aee560(char *param_1,undefined4 *param_2)

{
  uint uVar1;
  char cVar2;
  
  if (((param_1 != (char *)0x0) && (param_2 != (undefined4 *)0x0)) &&
     (cVar2 = *param_1, cVar2 != '\0')) {
    uVar1 = param_2[3];
    do {
      if ((uint)param_2[4] <= uVar1) {
        *(undefined1 *)(uVar1 + param_2[2]) = 0;
        FUN_00ae7780(*param_2,param_2[1],0,param_2[2]);
        param_2[3] = 0;
        uVar1 = 0;
      }
      *(char *)(uVar1 + param_2[2]) = cVar2;
      uVar1 = param_2[3] + 1;
      param_2[3] = uVar1;
      if (cVar2 == '\n') {
        *(undefined1 *)(uVar1 + param_2[2]) = 0;
        FUN_00ae7780(*param_2,param_2[1],0,param_2[2]);
        param_2[3] = 0;
        uVar1 = 0;
      }
      cVar2 = param_1[1];
      param_1 = param_1 + 1;
    } while (cVar2 != '\0');
  }
  return;
}

