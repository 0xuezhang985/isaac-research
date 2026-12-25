/* Static decompiler output; not original source. Address 0x009e9b10 */

bool FUN_009e9b10(uint param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 < 0x50) && (param_2 < 0x50)) {
    piVar1 = (int *)(DAT_00c798c4 + param_1 * 8);
    piVar2 = (int *)FUN_00557b00(&param_1,&param_2);
    return *piVar2 != *piVar1;
  }
  return true;
}

