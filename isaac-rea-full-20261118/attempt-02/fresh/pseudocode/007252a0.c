/* Static decompiler output; not original source. Address 0x007252a0 */

void FUN_007252a0(void)

{
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar1;
  uint uVar2;
  int *piVar3;
  int local_8;
  
  uVar2 = 0;
  iVar1 = *in_ECX;
  if (in_ECX[1] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_00722c10();
        FUN_00aef15c(iVar1,0xe8);
      }
      *(undefined4 *)(*in_ECX + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = *in_ECX;
    } while (uVar2 < (uint)(in_ECX[1] - iVar1 >> 2));
  }
  iVar1 = in_ECX[3];
  uVar2 = 0;
  if (in_ECX[4] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_00722c10();
        FUN_00aef15c(iVar1,0xe8);
      }
      *(undefined4 *)(in_ECX[3] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = in_ECX[3];
    } while (uVar2 < (uint)(in_ECX[4] - iVar1 >> 2));
  }
  iVar1 = in_ECX[6];
  uVar2 = 0;
  if (in_ECX[7] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_00722c10();
        FUN_00aef15c(iVar1,0xe8);
      }
      *(undefined4 *)(in_ECX[6] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = in_ECX[6];
    } while (uVar2 < (uint)(in_ECX[7] - iVar1 >> 2));
  }
  iVar1 = in_ECX[9];
  uVar2 = 0;
  if (in_ECX[10] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
        FUN_00aef15c(iVar1,0x70);
      }
      *(undefined4 *)(in_ECX[9] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = in_ECX[9];
    } while (uVar2 < (uint)(in_ECX[10] - iVar1 >> 2));
  }
  iVar1 = in_ECX[0xc];
  uVar2 = 0;
  if (in_ECX[0xd] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_0040d040();
        FUN_0040d040();
        FUN_00aef15c(iVar1,0x54);
      }
      *(undefined4 *)(in_ECX[0xc] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = in_ECX[0xc];
    } while (uVar2 < (uint)(in_ECX[0xd] - iVar1 >> 2));
  }
  iVar1 = in_ECX[0x11];
  uVar2 = 0;
  if (in_ECX[0x12] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_0040d040();
        FUN_00aef15c(iVar1,0x30);
      }
      *(undefined4 *)(in_ECX[0x11] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = in_ECX[0x11];
    } while (uVar2 < (uint)(in_ECX[0x12] - iVar1 >> 2));
  }
  FUN_007310e0(0x2dd);
  FUN_007310e0(0xbe);
  FUN_007310e0(0x85);
  FUN_00731070(extraout_ECX);
  FUN_00731000(extraout_ECX_00);
  FUN_00730f90(extraout_ECX_01);
  piVar3 = in_ECX + 0x21;
  local_8 = 0x20;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      FID_conflict__Tidy();
      FUN_00aef15c(iVar1,0xc);
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 1;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  uVar2 = 0;
  iVar1 = in_ECX[0x46];
  if (in_ECX[0x47] - iVar1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(iVar1 + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_0040d040();
        FUN_0040d040();
        FUN_00aef15c(iVar1,0x198);
      }
      *(undefined4 *)(in_ECX[0x46] + uVar2 * 4) = 0;
      uVar2 = uVar2 + 1;
      iVar1 = in_ECX[0x46];
    } while (uVar2 < (uint)(in_ECX[0x47] - iVar1 >> 2));
  }
  return;
}

