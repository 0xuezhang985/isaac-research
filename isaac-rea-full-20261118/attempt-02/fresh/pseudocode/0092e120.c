/* Static decompiler output; not original source. Address 0x0092e120 */

void FUN_0092e120(int param_1)

{
  char cVar1;
  int iVar2;
  int *in_ECX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float in_XMM2_Da;
  
  if (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8) {
    iVar3 = param_1 * 0x1b8 + *in_ECX;
    if (*(int *)(iVar3 + 400) == 0) {
      FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",param_1);
      return;
    }
    if (*(char *)(iVar3 + 0x198) != '\0') {
      uVar5 = 0;
      piVar4 = (int *)(iVar3 + 0x20);
      do {
        if ((int *)*piVar4 != (int *)0x0) {
          if (*(char *)((int)piVar4 + 9) != '\0') {
            cVar1 = (**(code **)(*(int *)*piVar4 + 0x38))();
            if (cVar1 != '\0') {
              *(undefined1 *)((int)piVar4 + 9) = 0;
            }
          }
          cVar1 = (**(code **)(*(int *)*piVar4 + 0x38))();
          if ((cVar1 != '\0') || (*(char *)((int)piVar4 + 9) != '\0')) {
            piVar4[4] = (int)in_XMM2_Da;
            if ((int *)*piVar4 != (int *)0x0) {
              iVar2 = (**(code **)(*(int *)*piVar4 + 0x60))();
              if ((iVar2 < 2) || (in_XMM2_Da == 0.0)) {
                (**(code **)(*(int *)*piVar4 + 0x50))(in_XMM2_Da);
              }
              else {
                FUN_00a112c0(4,
                             "Attempting to set pan on non-mono source (%s), this will have no effect\n"
                             ,*(undefined4 *)(*piVar4 + 0xc));
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 0xe;
      } while (uVar5 < *(uint *)(iVar3 + 400));
    }
  }
  return;
}

