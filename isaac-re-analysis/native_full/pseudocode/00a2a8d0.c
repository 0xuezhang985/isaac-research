/* Static decompiler output; not original source. Address 0x00a2a8d0 */

void FUN_00a2a8d0(void)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 4) != '\0') {
    (**(code **)(*(int *)(in_ECX + 0x1c) + 0xc))(0xffffffff);
    if (*(int *)(in_ECX + 0x18) != 0) {
      while( true ) {
        iVar2 = *(int *)(*(int *)(in_ECX + 0xc) +
                        (*(int *)(in_ECX + 0x10) - 1U & *(uint *)(in_ECX + 0x14)) * 4);
        *(undefined4 *)(iVar2 + 0x10) = 0;
        *(undefined4 *)(iVar2 + 0x14) = 0;
        FUN_00426980();
        piVar1 = (int *)(in_ECX + 0x18);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) break;
        *(int *)(in_ECX + 0x14) = *(int *)(in_ECX + 0x14) + 1;
      }
      *(undefined4 *)(in_ECX + 0x14) = 0;
    }
    (**(code **)(*(int *)(in_ECX + 0x1c) + 0x10))();
    (**(code **)(*(int *)(in_ECX + 0x1c) + 8))();
    *(undefined1 *)(in_ECX + 4) = 0;
  }
  return;
}

