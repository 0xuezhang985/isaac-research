/* Static decompiler output; not original source. Address 0x00b170c0 */

void FUN_00b170c0(void)

{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = DAT_00c5ab4c;
  PTR_vftable_00c5ab44 = (undefined *)KAGE::Mutex::vftable;
  if (DAT_00c5ab4c != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(DAT_00c5ab4c);
    FUN_00aef15c(p_Var1,0x1c);
    DAT_00c5ab4c = (LPCRITICAL_SECTION)0x0;
  }
  DAT_00c5ab48 = DAT_00c5ab48 & 0xfe;
  PTR_vftable_00c5ab44 = (undefined *)KAGE::MutexBase::vftable;
  return;
}

