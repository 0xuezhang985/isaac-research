/* Static decompiler output; not original source. Address 0x00aada30 */

undefined4 FUN_00aada30(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_ECX;
  int *in_EDX;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_8;
  
  if (in_ECX == (int *)0x0) {
    iVar1 = 0;
LAB_00aada63:
    iVar6 = 0;
    iVar4 = 0;
  }
  else {
    iVar1 = in_ECX[0x10];
    if (iVar1 == 0) goto LAB_00aada63;
    iVar4 = *(int *)(iVar1 + 4);
    iVar6 = *(int *)(iVar1 + 0x68);
    if (iVar4 != 0) {
      local_8 = *(int *)(iVar4 + 0x1c);
      piVar5 = in_ECX + 1;
      goto LAB_00aada82;
    }
  }
  piVar5 = (int *)(-(uint)(in_ECX != (int *)0x0) & (uint)(in_ECX + 1));
  local_8 = 0;
  if (iVar1 == 0) {
    return 0xffffff78;
  }
LAB_00aada82:
  if ((((iVar6 != 0) && (iVar4 != 0)) && (local_8 != 0)) && (piVar5 != (int *)0x0)) {
    FUN_00aacae0();
    *piVar5 = 0;
    piVar5[1] = 0;
    piVar5[2] = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    iVar1 = *in_EDX;
    piVar5[3] = iVar1;
    piVar5[2] = iVar1;
    piVar5[4] = in_EDX[1];
    iVar1 = FUN_00ab7120();
    if (iVar1 != 0) {
      return 0xffffff79;
    }
    iVar1 = FUN_00ab7120();
    if (iVar1 != -1) {
      in_ECX[10] = iVar1;
      piVar2 = (int *)(local_8 + iVar1 * 4 + 0x20);
      piVar5 = (int *)*piVar2;
      if (piVar5 != (int *)0x0) {
        iVar1 = *piVar5;
        in_ECX[7] = iVar1;
        if (iVar1 == 0) {
          in_ECX[6] = 0;
          in_ECX[8] = 0;
          iVar1 = 0;
        }
        else {
          iVar1 = FUN_00ab7120();
          in_ECX[6] = iVar1;
          iVar1 = FUN_00ab7120();
          in_ECX[8] = iVar1;
          if (iVar1 == -1) {
            return 0xffffff78;
          }
          iVar1 = in_ECX[7];
        }
        iVar6 = in_EDX[5];
        in_ECX[0xc] = in_EDX[4];
        in_ECX[0xe] = in_EDX[6];
        in_ECX[0xb] = in_EDX[3];
        in_ECX[0xd] = iVar6;
        in_ECX[0xf] = in_EDX[7];
        in_ECX[9] = *(int *)(local_8 + iVar1 * 4);
        iVar1 = FUN_00aaca80();
        iVar6 = 0;
        *in_ECX = iVar1;
        if (0 < *(int *)(iVar4 + 4)) {
          do {
            uVar3 = FUN_00aaca80();
            *(undefined4 *)(*in_ECX + iVar6 * 4) = uVar3;
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(iVar4 + 4));
        }
        uVar3 = (**(code **)((&PTR_PTR_00b4f9b4)
                             [*(int *)(local_8 + 0x120 + *(int *)(*piVar2 + 0xc) * 4)] + 0x10))();
        return uVar3;
      }
    }
  }
  return 0xffffff78;
}

