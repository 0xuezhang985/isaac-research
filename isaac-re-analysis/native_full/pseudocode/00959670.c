/* Static decompiler output; not original source. Address 0x00959670 */

void FUN_00959670(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = DAT_00c72a20;
  if (*(int *)(in_ECX + 8) == 1) {
    if (DAT_00c72a20 != 0) {
      FUN_00986f30();
      FUN_00aef15c(iVar1,0xf930);
      DAT_00c72a20 = 0;
    }
  }
  else if (*(int *)(in_ECX + 8) == 2) {
    if (DAT_00c71678 != 0) {
      FUN_006fa0c0(*(undefined1 *)(in_ECX + 0x4b284));
      *(undefined1 *)(in_ECX + 0x4b285) = 0;
      if (*(float *)(in_ECX + 0x2a334) != 1.0) {
        *(undefined4 *)(in_ECX + 0x2a334) = 0x3f800000;
        FUN_0092e430();
      }
      *(undefined4 *)(in_ECX + 0x2a338) = 0x3ba3d70a;
    }
    FUN_00429170();
    FUN_0040e910();
    return;
  }
  FUN_0040e910();
  return;
}

