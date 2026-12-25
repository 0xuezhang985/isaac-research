/* Static decompiler output; not original source. Address 0x00aa07e0 */

void FUN_00aa07e0(void)

{
  char cVar1;
  int *in_ECX;
  
  if (in_ECX[0xd] != 0) {
    cVar1 = (**(code **)(*in_ECX + 0x38))();
    if (cVar1 == '\0') {
      (**(code **)(PTR_vftable_00c5aaa0 + 0xc))();
      alSourcePlay(in_ECX[0xd]);
    }
  }
  return;
}

