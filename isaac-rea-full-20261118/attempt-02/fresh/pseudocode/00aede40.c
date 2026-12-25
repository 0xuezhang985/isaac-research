/* Static decompiler output; not original source. Address 0x00aede40 */

void FUN_00aede40(void)

{
  longlong lVar1;
  LARGE_INTEGER local_14;
  LARGE_INTEGER local_c;
  
  QueryPerformanceCounter(&local_c);
  lVar1 = CONCAT44(DAT_00c712a4,DAT_00c712a0);
  if (DAT_00c712a0 == 0 && DAT_00c712a4 == 0) {
    QueryPerformanceFrequency(&local_14);
    lVar1 = __alldiv(local_14.s.LowPart,local_14.s.HighPart,1000,0);
    if (lVar1 == 0) {
      lVar1 = 1;
    }
  }
  DAT_00c712a4 = (int)((ulonglong)lVar1 >> 0x20);
  DAT_00c712a0 = (int)lVar1;
  __alldiv(local_c.s.LowPart,local_c.s.HighPart,lVar1);
  return;
}

