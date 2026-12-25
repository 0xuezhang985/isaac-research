/* Static decompiler output; not original source. Address 0x00a627d0 */

void FUN_00a627d0(void)

{
  LOCK();
  DAT_00c7de6c = DAT_00c7de6c + 1;
  UNLOCK();
                    /* WARNING: Could not recover jumptable at 0x00a627db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_FUN_00c0feb0)();
  return;
}

