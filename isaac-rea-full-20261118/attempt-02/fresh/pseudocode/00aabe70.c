/* Static decompiler output; not original source. Address 0x00aabe70 */

void FUN_00aabe70(int *param_1,char param_2)

{
  code *pcVar1;
  int *in_EAX;
  int in_ECX;
  
  pcVar1 = *(code **)(in_ECX + 0x18);
  if (pcVar1 != (code *)0x0) {
    if ((param_2 == '\0') && (in_EAX = param_1, *param_1 == 1)) {
      (*pcVar1)(1,*(undefined4 *)(in_ECX + 0x1c));
      return;
    }
    (*pcVar1)((uint)in_EAX & 0xffffff00,*(undefined4 *)(in_ECX + 0x1c));
  }
  return;
}

