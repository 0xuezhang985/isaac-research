/* Static decompiler output; not original source. Address 0x00ab3f20 */

void FUN_00ab3f20(char param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int in_ECX;
  int iVar4;
  int *in_EDX;
  int iVar5;
  int iVar6;
  int local_c;
  
  if (*(char *)(in_ECX + 0x10) == '\0') {
    iVar2 = *(int *)(in_ECX + 0x48);
  }
  else {
    iVar2 = *(int *)(in_ECX + 0xc0);
  }
  if (iVar2 < 0xd) {
    iVar2 = (8 < iVar2) + 1;
  }
  else {
    iVar2 = 2;
  }
  iVar1 = in_EDX[2];
  iVar4 = in_EDX[4];
  iVar5 = in_EDX[6] * iVar1 * iVar2;
  local_c = 0;
  if (0 < iVar4) {
    iVar6 = in_EDX[5];
    do {
      if (iVar4 - local_c <= iVar6) {
        iVar6 = iVar4 - local_c;
      }
      iVar4 = in_EDX[7] - (in_EDX[6] + local_c);
      if (iVar6 < iVar4) {
        iVar4 = iVar6;
      }
      iVar6 = in_EDX[1] - (in_EDX[6] + local_c);
      if (iVar4 < iVar6) {
        iVar6 = iVar4;
      }
      if (iVar6 < 1) {
        return;
      }
      iVar6 = iVar6 * iVar1 * iVar2;
      if (param_1 == '\0') {
        pcVar3 = (code *)in_EDX[10];
      }
      else {
        pcVar3 = (code *)in_EDX[0xb];
      }
      (*pcVar3)(in_ECX,in_EDX + 10,*(undefined4 *)(*in_EDX + local_c * 4),iVar5,iVar6);
      iVar5 = iVar5 + iVar6;
      iVar6 = in_EDX[5];
      iVar4 = in_EDX[4];
      local_c = local_c + iVar6;
    } while (local_c < iVar4);
  }
  return;
}

