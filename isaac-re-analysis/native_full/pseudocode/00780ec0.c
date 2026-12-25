/* Static decompiler output; not original source. Address 0x00780ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00780ec0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  
  cVar1 = FUN_007706e0(0x6a,0);
  if (cVar1 == '\0') {
    if (((param_1 & _DAT_00c34910) == 0 && (DAT_00c34914 & param_2) == 0) &&
       ((param_3 & _DAT_00c34918) == 0 && (DAT_00c3491c & param_4) == 0)) {
      cVar1 = FUN_007706e0(0x1a4,0);
      if (cVar1 == '\0') {
        return;
      }
    }
  }
  return;
}

