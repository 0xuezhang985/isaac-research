/* Static decompiler output; not original source. Address 0x00b16d10 */

void FUN_00b16d10(void)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_00c5aa78;
  PTR_vftable_00c5aa70 = (undefined *)KAGE::Mutex::vftable;
  if (DAT_00c5aa78 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_00c5aa78);
    FUN_00aef15c(p_Var1,0x1c);
    DAT_00c5aa78 = (LPCRITICAL_SECTION)0x0;
  }
  DAT_00c5aa74 = DAT_00c5aa74 & 0xfe;
  PTR_vftable_00c5aa70 = (undefined *)KAGE::MutexBase::vftable;
  return;
}

