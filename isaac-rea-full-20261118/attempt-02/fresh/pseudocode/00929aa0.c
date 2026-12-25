/* Static decompiler output; not original source. Address 0x00929aa0 */

undefined4 FUN_00929aa0(uint param_1)

{
  int in_ECX;
  
  if ((param_1 != 0xfffffffe) &&
     (((int)param_1 < 0 ||
      ((param_1 < 0x282 &&
       (((param_1 == 0 || (*(char *)(param_1 + 0x38 + in_ECX) != '\0')) ||
        (((*(int *)(DAT_00c7169c + 8) == 2 && (DAT_00c71678 != 0)) &&
         ((*(int *)(DAT_00c71678 + 0x26630) != 0 || (*(char *)(DAT_00c71678 + 0x26589) != '\0'))))))
       )))))) {
    return 1;
  }
  return 0;
}

