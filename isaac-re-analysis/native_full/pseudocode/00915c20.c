/* Static decompiler output; not original source. Address 0x00915c20 */

void FUN_00915c20(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  undefined4 *puVar2;
  
  if (in_ECX != in_EDX) {
    puVar2 = in_ECX + 0xb;
    do {
      puVar2[7] = KAGE::Filesys::StreamBase::vftable;
      puVar2[-3] = KAGE::Filesys::BufferedStreamBase::vftable;
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      puVar2[1] = *puVar2;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      FUN_007dcd30();
      puVar1 = puVar2 + 9;
      puVar2 = puVar2 + 0x14;
    } while (puVar1 != in_EDX);
  }
  return;
}

