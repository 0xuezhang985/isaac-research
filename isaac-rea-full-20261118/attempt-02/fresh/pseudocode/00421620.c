/* Static decompiler output; not original source. Address 0x00421620 */

void FUN_00421620(char *param_1)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *in_EDX;
  char *pcVar4;
  uint uVar5;
  
  iVar2 = in_EDX[4];
  pcVar4 = param_1;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar5 = (int)pcVar4 - (int)(param_1 + 1);
  if (uVar5 <= 0x7fffffffU - iVar2) {
    if (0xf < (uint)in_EDX[5]) {
      in_EDX = (undefined4 *)*in_EDX;
    }
    FUN_00421680(param_1 + 1,iVar2,in_EDX,iVar2,param_1,uVar5);
    return;
  }
  FUN_0040ccc0();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

