/* Static decompiler output; not original source. Address 0x004212c0 */

void FUN_004212c0(void)

{
  int iVar1;
  char cVar2;
  int *in_ECX;
  
  if (*in_ECX != 0) {
    if ((*in_ECX == 1) &&
       (((in_ECX[0xf] == 0 || ((char)in_ECX[0x13] == '\0')) &&
        ((char)in_ECX[(in_ECX[1] + 6) * 0xe] == '\0')))) {
      *in_ECX = 0;
    }
    if (*(char *)((int)in_ECX + 0x111) != '\0') {
      FUN_00409030();
      FUN_00409030();
    }
    if (in_ECX[1] == 3) {
      if (in_ECX[0xf] != 0) {
        cVar2 = FUN_0040add0(&DAT_00b1c00c);
        iVar1 = DAT_00c7169c;
        if (cVar2 != '\0') {
          *(int *)(DAT_00c7169c + 0xf18) = *(int *)(DAT_00c7169c + 0xf18) + 1;
          *(undefined1 *)(iVar1 + 0x14) = 1;
          *(int *)(iVar1 + 0xebc) = *(int *)(iVar1 + 0xebc) + 1;
          *(undefined1 *)(iVar1 + 0x14) = 1;
          *(undefined1 *)(iVar1 + 0x21618) = 1;
          *(undefined1 *)(iVar1 + 0x21620) = 0;
          *(undefined4 *)(iVar1 + 0x21624) = 1;
          *(undefined4 *)(iVar1 + 0x2161c) = 0x19;
          *(undefined1 *)(iVar1 + 0x29fb8) = 1;
          if (*(float *)(iVar1 + 0x2a334) != 1.0) {
            *(undefined4 *)(iVar1 + 0x2a334) = 0x3f800000;
            FUN_0092e430();
          }
          *(undefined4 *)(iVar1 + 0x2a338) = 0x3ba3d70a;
          FUN_006fd7c0(0xfffffff6,0xffffffff,1,0,0xffffffff);
          FUN_008318a0();
          return;
        }
        if ((in_ECX[0xf] != 0) && ((char)in_ECX[0x13] != '\0')) {
          return;
        }
      }
      *in_ECX = 0;
      in_ECX[1] = 0;
    }
  }
  return;
}

