/* Static decompiler output; not original source. Address 0x007d3560 */

int * FUN_007d3560(void)

{
  int *piVar1;
  
  if (1 < DAT_00c71678[0x9985]) {
    return DAT_00c71678;
  }
  if ((DAT_00c71678[1] == 4) || (DAT_00c71678[1] == 5)) {
    piVar1 = (int *)(*DAT_00c71678 + 1);
  }
  else {
    piVar1 = (int *)*DAT_00c71678;
  }
  return piVar1;
}

