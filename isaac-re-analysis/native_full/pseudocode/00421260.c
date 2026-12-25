/* Static decompiler output; not original source. Address 0x00421260 */

void FUN_00421260(void)

{
  int iVar1;
  undefined4 *in_ECX;
  
  FUN_00407f10();
  *in_ECX = 0;
  in_ECX[1] = 0;
  iVar1 = DAT_00c7169c;
  if (*(float *)(DAT_00c7169c + 0x2a334) != 1.0) {
    *(undefined4 *)(DAT_00c7169c + 0x2a334) = 0x3f800000;
    FUN_0092e430();
  }
  *(undefined4 *)(iVar1 + 0x2a338) = 0x3ba3d70a;
  return;
}

