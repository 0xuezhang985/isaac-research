/* Static decompiler output; not original source. Address 0x00a63ba0 */

void FUN_00a63ba0(void)

{
  byte bVar1;
  int in_ECX;
  uint _Size;
  void *in_EDX;
  
  if ((*(int *)(in_ECX + 0xdc) == 0) && (*(char *)(in_ECX + 0x11c) == '\0')) {
    FUN_00a932c0();
  }
  if ((*(char *)(in_ECX + 0x11b) != '\0') && ((*(byte *)(in_ECX + 0x68) & 2) != 0)) {
    switch(*(undefined1 *)(in_ECX + 0x11c)) {
    case 0:
      if ((*(byte *)(in_ECX + 0xdc) & 7) != 0) {
        FUN_00a93480();
        return;
      }
      break;
    case 1:
      if ((*(byte *)(in_ECX + 0xdc) & 7) != 0) goto LAB_00a63d3f;
      if (*(uint *)(in_ECX + 0xc0) < 5) {
        FUN_00a93480();
        return;
      }
      break;
    case 2:
      if (((byte)*(undefined4 *)(in_ECX + 0xdc) & 7) != 4) {
        FUN_00a93480();
        return;
      }
      break;
    case 3:
      if ((*(byte *)(in_ECX + 0xdc) & 3) != 0) goto LAB_00a63d3f;
      if (*(uint *)(in_ECX + 0xc0) < 3) {
        FUN_00a93480();
        return;
      }
      break;
    case 4:
      if (((byte)*(undefined4 *)(in_ECX + 0xdc) & 3) != 2) {
        FUN_00a93480();
        return;
      }
      break;
    case 5:
      if ((*(byte *)(in_ECX + 0xdc) & 1) != 0) goto LAB_00a63d3f;
      if (*(uint *)(in_ECX + 0xc0) < 2) {
        FUN_00a93480();
        return;
      }
      break;
    case 6:
      if ((*(byte *)(in_ECX + 0xdc) & 1) == 0) goto LAB_00a63d3f;
    }
  }
  *(undefined1 *)(in_ECX + 0x100) = *(undefined1 *)(in_ECX + 0x11e);
  *(char *)(in_ECX + 0x101) = *(char *)(in_ECX + 0x120);
  *(char *)(in_ECX + 0x102) = *(char *)(in_ECX + 0x123);
  bVar1 = *(char *)(in_ECX + 0x120) * *(char *)(in_ECX + 0x123);
  *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xcc);
  *(byte *)(in_ECX + 0x103) = bVar1;
  _Size = (uint)bVar1 * *(int *)(in_ECX + 0xcc) + 7 >> 3;
  *(uint *)(in_ECX + 0xfc) = _Size;
  memcpy((void *)(*(int *)(in_ECX + 0xe4) + 1),in_EDX,_Size);
  if ((((*(char *)(in_ECX + 0x11b) == '\0') || (5 < *(byte *)(in_ECX + 0x11c))) ||
      ((*(byte *)(in_ECX + 0x68) & 2) == 0)) ||
     (FUN_00a93640(*(byte *)(in_ECX + 0x11c)), *(int *)(in_ECX + 0xf8) != 0)) {
    if (*(int *)(in_ECX + 0x68) != 0) {
      FUN_00a94c80();
    }
    FUN_00a93860();
    if (*(code **)(in_ECX + 0x194) != (code *)0x0) {
      (**(code **)(in_ECX + 0x194))();
    }
    return;
  }
LAB_00a63d3f:
  FUN_00a93480();
  return;
}

