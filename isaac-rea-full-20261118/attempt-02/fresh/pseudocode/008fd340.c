/* Static decompiler output; not original source. Address 0x008fd340 */

void FUN_008fd340(undefined4 *param_1,code *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  cVar2 = (*param_2)(*in_EDX,*in_ECX);
  if (cVar2 != '\0') {
    uVar1 = *in_EDX;
    *in_EDX = *in_ECX;
    *in_ECX = uVar1;
  }
  cVar2 = (*param_2)(*param_1,*in_EDX);
  if (cVar2 != '\0') {
    uVar1 = *param_1;
    *param_1 = *in_EDX;
    *in_EDX = uVar1;
    cVar2 = (*param_2)(uVar1,*in_ECX);
    if (cVar2 != '\0') {
      uVar1 = *in_EDX;
      *in_EDX = *in_ECX;
      *in_ECX = uVar1;
    }
  }
  return;
}

