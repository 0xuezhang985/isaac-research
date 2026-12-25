/* Static decompiler output; not original source. Address 0x005ab3e0 */

void FUN_005ab3e0(void)

{
  int *in_ECX;
  undefined4 local_8;
  
  if (in_ECX[0x2d9] != 0x6d) {
    in_ECX[0xe0] = in_ECX[0xe1];
    in_ECX[0x2d9] = 0x6d;
    local_8 = 0x3f800000;
    if (in_ECX[0x319] == 0x12) {
      local_8 = 0x3fc00000;
    }
    else if (in_ECX[0x319] == 0x13) {
      local_8 = 0x3f000000;
    }
    FUN_00956780();
    FUN_0092dc30(0x105,0x3f800000,2,0,local_8,0);
    in_ECX[0x5a] = in_ECX[0x5a] | 0x11;
    in_ECX[0x5b] = in_ECX[0x5b];
    *(undefined1 *)(in_ECX + 0xec) = 1;
    (**(code **)(*in_ECX + 0x40))(0);
    FUN_005ab0b0(in_ECX[0x2f0]);
  }
  return;
}

