/* Static decompiler output; not original source. Address 0x006941b0 */

void FUN_006941b0(undefined4 *param_1)

{
  char cVar1;
  code *pcVar2;
  undefined4 *puVar3;
  char *in_EDX;
  char *pcVar4;
  
  pcVar4 = in_EDX;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if ((uint)((int)pcVar4 - (int)(in_EDX + 1)) <= 0x7fffffff - param_1[4]) {
    puVar3 = param_1;
    if (0xf < (uint)param_1[5]) {
      puVar3 = (undefined4 *)*param_1;
    }
    FUN_00421680(param_1,puVar3,in_EDX,(int)pcVar4 - (int)(in_EDX + 1),puVar3,param_1[4]);
    return;
  }
  FUN_0040ccc0();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

