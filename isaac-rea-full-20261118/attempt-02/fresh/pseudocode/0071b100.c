/* Static decompiler output; not original source. Address 0x0071b100 */

void FUN_0071b100(void)

{
  int iVar1;
  int in_ECX;
  undefined4 local_8;
  
  if ((in_ECX == 6) || (in_ECX == 0x1a)) {
    iVar1 = FUN_00718ee0();
    local_8 = *(undefined4 *)(&DAT_00b1f3b8 + iVar1 * 4);
  }
  else {
    iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1d18);
    if (((((iVar1 == 10) || (iVar1 == 0xb)) || (iVar1 == 0xc)) ||
        ((iVar1 == 0xd || (iVar1 == 0x22)))) ||
       ((iVar1 == 0x2b || ((iVar1 == 0x2c || (iVar1 == 0x30)))))) {
      local_8 = 0x4d;
    }
    else {
      local_8 = 0x89;
    }
  }
  FUN_00956780();
  FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
  return;
}

