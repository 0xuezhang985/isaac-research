/* Static decompiler output; not original source. Address 0x00a9d9c0 */

undefined4 FUN_00a9d9c0(void)

{
  int iVar1;
  int *in_ECX;
  
  iVar1 = in_ECX[0x30];
  if (*(char *)(in_ECX[100] + 9) == '\0') {
    if (iVar1 == 8) goto LAB_00a9da0b;
  }
  else if ((iVar1 < 9) && (1 < iVar1)) goto LAB_00a9da0b;
  *(undefined4 *)(*in_ECX + 0x14) = 0x10;
  *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
  (**(code **)*in_ECX)();
LAB_00a9da0b:
  if (in_ECX[5] != 0xcd) {
    *(undefined4 *)(*in_ECX + 0x14) = 0x15;
    *(int *)(*in_ECX + 0x18) = in_ECX[5];
    (**(code **)*in_ECX)();
  }
  if ((uint)in_ECX[0x1e] < (uint)in_ECX[0x18]) {
    if (in_ECX[2] != 0) {
      *(int *)(in_ECX[2] + 4) = in_ECX[0x1e];
      *(int *)(in_ECX[2] + 8) = in_ECX[0x18];
      (**(code **)in_ECX[2])();
    }
    iVar1 = in_ECX[0x65];
    if (*(int *)(iVar1 + 4) == 0) {
      *(undefined4 *)(*in_ECX + 0x14) = 0x10;
      *(int *)(*in_ECX + 0x18) = in_ECX[0x30];
      (**(code **)*in_ECX)();
      iVar1 = in_ECX[0x65];
    }
    (**(code **)(iVar1 + 4))();
    in_ECX[0x1e] = in_ECX[0x1e];
    return 0;
  }
  *(undefined4 *)(*in_ECX + 0x14) = 0x7e;
  (**(code **)(*in_ECX + 4))();
  return 0;
}

