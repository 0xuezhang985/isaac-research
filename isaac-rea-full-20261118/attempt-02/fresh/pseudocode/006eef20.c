/* Static decompiler output; not original source. Address 0x006eef20 */

void FUN_006eef20(void)

{
  undefined4 in_ECX;
  
  DAT_00c34f04 = 1;
  DAT_00c7ac70 = in_ECX;
  do {
    (&DAT_00c7ac70)[DAT_00c34f04] =
         ((uint)(&DAT_00c7ac6c)[DAT_00c34f04] >> 0x1e ^ (&DAT_00c7ac6c)[DAT_00c34f04]) * 0x6c078965
         + DAT_00c34f04;
    DAT_00c34f04 = DAT_00c34f04 + 1;
  } while (DAT_00c34f04 < 0x270);
  return;
}

