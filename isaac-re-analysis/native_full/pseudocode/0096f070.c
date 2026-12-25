/* Static decompiler output; not original source. Address 0x0096f070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0096f070(int param_1,char param_2)

{
  int *piVar1;
  uint uVar2;
  int *in_ECX;
  uint uVar3;
  uint uVar4;
  int *local_10;
  int local_c;
  
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94298) {
    FUN_00aef29d(&DAT_00c94298);
    if (DAT_00c94298 == -1) {
      DAT_00c942a0 = ~(DAT_00c345b0 | _DAT_00c345c0 | DAT_00c34850 | DAT_00c34950);
      _DAT_00c942a4 = ~(DAT_00c345b4 | _DAT_00c345c4 | DAT_00c34854 | DAT_00c34954);
      DAT_00c942a8 = ~(DAT_00c345b8 | _DAT_00c345c8 | DAT_00c34858 | DAT_00c34958);
      _DAT_00c942ac = ~(DAT_00c345bc | _DAT_00c345cc | DAT_00c3485c | DAT_00c3495c);
      FUN_00aef253(&DAT_00c94298);
    }
  }
  if (param_2 != '\0') {
    piVar1 = in_ECX + 0xf2;
    in_ECX[0xf7] = *(int *)(param_1 + 0x3dc);
    in_ECX[0xf8] = 4;
    in_ECX[0xf9] = 3;
    in_ECX[0xfa] = 0x11;
    in_ECX[0x135] = *(int *)(param_1 + 0x4d4);
    in_ECX[0xd] = *(int *)(param_1 + 0x34);
    in_ECX[0xe] = *(int *)(param_1 + 0x38);
    local_c = *(int *)(param_1 + 0x3c8);
    if (*piVar1 != 0) {
      local_10 = piVar1;
      FUN_004cf210(&local_10);
    }
    *piVar1 = local_c;
    if (local_c != 0) {
      FUN_004cdcf0(piVar1);
    }
    *(undefined1 *)((int)in_ECX + 0x515) = *(undefined1 *)(param_1 + 0x515);
    *(undefined1 *)(in_ECX + 0x140) = *(undefined1 *)(param_1 + 0x500);
    *(undefined1 *)(in_ECX + 0x145) = *(undefined1 *)(param_1 + 0x514);
    in_ECX[0x138] = *(int *)(param_1 + 0x4e0);
    FUN_0097fc10();
    in_ECX[0x158] = *(int *)(param_1 + 0x560);
  }
  (**(code **)(*in_ECX + 0x3c))(param_1 + 0xf0,0xffffffff,0xff,0,1);
  uVar2 = *(uint *)(param_1 + 0x43c) & _DAT_00c942a4;
  uVar4 = DAT_00c942a8 & *(uint *)(param_1 + 0x440);
  uVar3 = *(uint *)(param_1 + 0x444) & _DAT_00c942ac;
  in_ECX[0x10a] = DAT_00c942a0 & *(uint *)(param_1 + 0x438);
  in_ECX[0x10b] = uVar2;
  in_ECX[0x10c] = uVar4;
  in_ECX[0x10d] = uVar3;
  (**(code **)(*in_ECX + 0x40))(*(undefined4 *)(param_1 + 0x388));
  in_ECX[0x13d] = *(int *)(param_1 + 0x4f4);
  in_ECX[0x134] = *(int *)(param_1 + 0x4d0);
  *(undefined1 *)((int)in_ECX + 0x171) = *(undefined1 *)(param_1 + 0x171);
  in_ECX[0xd6] = *(int *)(param_1 + 0x358);
  in_ECX[0x61] = *(int *)(param_1 + 0x184);
  in_ECX[0x62] = *(int *)(param_1 + 0x188);
  in_ECX[0xdf] = *(int *)(param_1 + 0x37c);
  if ((param_2 != '\0') || (*(char *)((int)in_ECX + 0x515) == '\0')) {
    in_ECX[0x116] = *(int *)(param_1 + 0x458);
    *(undefined1 *)((int)in_ECX + 0x45e) = *(undefined1 *)(param_1 + 0x45e);
  }
  return;
}

