/* Static decompiler output; not original source. Address 0x00ab3ff0 */

void FUN_00ab3ff0(char param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 in_ECX;
  int *in_EDX;
  int iVar4;
  int iVar5;
  int local_c;
  
  local_c = 0;
  iVar1 = in_EDX[2];
  iVar4 = in_EDX[6] * iVar1 * 0x80;
  iVar2 = in_EDX[4];
  if (0 < iVar2) {
    iVar5 = in_EDX[5];
    do {
      if (iVar2 - local_c <= iVar5) {
        iVar5 = iVar2 - local_c;
      }
      iVar2 = in_EDX[7] - (in_EDX[6] + local_c);
      if (iVar2 <= iVar5) {
        iVar5 = iVar2;
      }
      iVar2 = in_EDX[1] - (in_EDX[6] + local_c);
      if (iVar5 < iVar2) {
        iVar2 = iVar5;
      }
      if (iVar2 < 1) {
        return;
      }
      iVar2 = iVar2 * iVar1 * 0x80;
      if (param_1 == '\0') {
        pcVar3 = (code *)in_EDX[10];
      }
      else {
        pcVar3 = (code *)in_EDX[0xb];
      }
      (*pcVar3)(in_ECX,in_EDX + 10,*(undefined4 *)(*in_EDX + local_c * 4),iVar4,iVar2);
      iVar4 = iVar4 + iVar2;
      iVar5 = in_EDX[5];
      iVar2 = in_EDX[4];
      local_c = local_c + iVar5;
    } while (local_c < iVar2);
  }
  return;
}

