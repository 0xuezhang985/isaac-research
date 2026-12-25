/* Static decompiler output; not original source. Address 0x007abc20 */

void FUN_007abc20(char param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((param_1 == '\0') && (cVar1 = FUN_009305f0(0x271), cVar1 != '\0')) {
    return;
  }
  FUN_007abe20("FallIn");
  *(undefined1 *)(in_ECX + 0x410) = 0;
  uVar2 = 1;
  *(undefined4 *)(in_ECX + 0x188) = 0;
  *(undefined4 *)(in_ECX + 0x400) = 0;
  if (param_1 != '\0') {
    uVar2 = 4;
  }
  *(undefined4 *)(in_ECX + 0x3fc) = uVar2;
  return;
}

