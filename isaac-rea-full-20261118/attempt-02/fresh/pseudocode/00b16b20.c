/* Static decompiler output; not original source. Address 0x00b16b20 */

void FUN_00b16b20(void)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_00c37960;
  PTR_vftable_00c37958 = (undefined *)KAGE::Mutex::vftable;
  if (DAT_00c37960 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_00c37960);
    FUN_00aef15c(p_Var1,0x1c);
    DAT_00c37960 = (LPCRITICAL_SECTION)0x0;
  }
  DAT_00c3795c = DAT_00c3795c & 0xfe;
  PTR_vftable_00c37958 = (undefined *)KAGE::MutexBase::vftable;
  return;
}

