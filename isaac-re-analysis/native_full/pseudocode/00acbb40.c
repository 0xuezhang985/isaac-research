/* Static decompiler output; not original source. Address 0x00acbb40 */

void FUN_00acbb40(int *param_1)

{
  int in_ECX;
  int iVar1;
  int *in_EDX;
  
  if ((*(int *)(in_ECX + 0x5c) != -1) && (*(int *)(in_ECX + 0x60) != -1)) {
    *param_1 = (int)((float)*in_EDX /
                    ((float)*(int *)(in_ECX + 0x5c) / (float)*(int *)(in_ECX + 0x60)));
  }
  iVar1 = *(int *)(in_ECX + 0x4c);
  if (iVar1 == -1) {
    iVar1 = *(int *)(in_ECX + 0x54);
    if (iVar1 == -1) goto LAB_00acbb9b;
    if (*in_EDX < iVar1) {
      iVar1 = *in_EDX;
    }
  }
  else if (iVar1 < *in_EDX) {
    iVar1 = *in_EDX;
  }
  *in_EDX = iVar1;
LAB_00acbb9b:
  iVar1 = *(int *)(in_ECX + 0x50);
  if (iVar1 == -1) {
    iVar1 = *(int *)(in_ECX + 0x58);
    if (iVar1 != -1) {
      if (iVar1 < *param_1) {
        iVar1 = *param_1;
      }
      *param_1 = iVar1;
    }
    return;
  }
  if (*param_1 < iVar1) {
    iVar1 = *param_1;
  }
  *param_1 = iVar1;
  return;
}

