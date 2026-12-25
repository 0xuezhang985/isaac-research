/* Static decompiler output; not original source. Address 0x00a12b80 */

void FUN_00a12b80(void)

{
  int iVar1;
  int iVar2;
  int *in_ECX;
  char *pcVar3;
  
  in_ECX[2] = in_ECX[2] | 1;
  in_ECX[3] = in_ECX[3];
  iVar2 = DAT_00c379a0;
  iVar1 = DAT_00c3799c;
  if ((DAT_00c3799c != in_ECX[0xc]) || (DAT_00c379a0 != in_ECX[0xd])) {
    (**(code **)(*in_ECX + 0x44))(DAT_00c3799c,DAT_00c379a0);
    in_ECX[0xc] = iVar1;
    in_ECX[0xd] = iVar2;
  }
  iVar2 = DAT_00c379a8;
  iVar1 = DAT_00c379a4;
  if ((DAT_00c379a4 != in_ECX[0xe]) || (DAT_00c379a8 != in_ECX[0xf])) {
    (**(code **)(*in_ECX + 0x48))(DAT_00c379a4,DAT_00c379a8);
    in_ECX[0xe] = iVar1;
    in_ECX[0xf] = iVar2;
  }
  pcVar3 = (char *)in_ECX[0x11];
  if ((char *)in_ECX[0x11] == (char *)0x0) {
    pcVar3 = "unknown";
    if ((char *)in_ECX[0x10] != (char *)0x0) {
      pcVar3 = (char *)in_ECX[0x10];
    }
  }
  (**(code **)(*in_ECX + 0x5c))(pcVar3);
  return;
}

