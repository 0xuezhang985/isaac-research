/* Static decompiler output; not original source. Address 0x007ad4e0 */

void FUN_007ad4e0(void)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  if (*(char *)(in_ECX + 0x20a9) == '\0') {
    piVar1 = (int *)(in_ECX + 0x123c);
    iVar2 = 3;
    do {
      if (-1 < piVar1[-4]) {
        *(undefined1 *)(piVar1[-4] * 0x130 + 0x11c + *(int *)(in_ECX + 0x1220)) = 0;
      }
      if (-1 < *piVar1) {
        *(undefined1 *)(*piVar1 * 0x130 + 0x11c + *(int *)(in_ECX + 0x1220)) = 0;
      }
      if (-1 < piVar1[4]) {
        *(undefined1 *)(piVar1[4] * 0x130 + 0x11c + *(int *)(in_ECX + 0x1220)) = 0;
      }
      if (-1 < piVar1[8]) {
        *(undefined1 *)(piVar1[8] * 0x130 + 0x11c + *(int *)(in_ECX + 0x1220)) = 0;
      }
      if (-1 < piVar1[0xc]) {
        *(undefined1 *)(piVar1[0xc] * 0x130 + 0x11c + *(int *)(in_ECX + 0x1220)) = 0;
      }
      piVar1 = piVar1 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

