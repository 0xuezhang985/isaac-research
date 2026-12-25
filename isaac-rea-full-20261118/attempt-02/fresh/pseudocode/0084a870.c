/* Static decompiler output; not original source. Address 0x0084a870 */

void FUN_0084a870(float *param_1)

{
  int iVar1;
  char *in_ECX;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int local_1c;
  undefined1 local_10 [12];
  
  iVar2 = 0;
  local_1c = 0;
  uVar3 = 0;
  pcVar4 = in_ECX;
  do {
    pcVar4 = pcVar4 + 0x10;
    if (*pcVar4 != '\0') {
      iVar1 = (int)uVar3 % 6;
      if ((int)uVar3 % 6 <= iVar2) {
        iVar1 = iVar2;
      }
      iVar2 = iVar1;
      if (local_1c < (int)uVar3 / 6) {
        local_1c = (int)uVar3 / 6;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x18);
  FUN_00843df0(local_10,*(int *)(in_ECX + 4) + 0x39a0,0,0x3f800000,*param_1 - (float)iVar2 * 5.0,
               param_1[1] + 0.0);
  return;
}

