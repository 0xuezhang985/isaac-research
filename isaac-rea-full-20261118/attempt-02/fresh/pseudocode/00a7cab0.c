/* Static decompiler output; not original source. Address 0x00a7cab0 */

void FUN_00a7cab0(void)

{
  char cVar1;
  undefined4 *puVar2;
  int *in_ECX;
  undefined1 local_8 [4];
  
  cVar1 = (**(code **)(*in_ECX + 0x38))();
  if (cVar1 == '\0') {
    (**(code **)(DAT_00c5aac8 + 0xc))(0xffffffff);
    for (puVar2 = DAT_00c5aabc; puVar2 != DAT_00c5aac0; puVar2 = puVar2 + 1) {
      if ((int *)*puVar2 == in_ECX) {
        (**(code **)(DAT_00c5aac8 + 0x10))();
        return;
      }
    }
    (**(code **)(DAT_00c5aac8 + 0x10))();
    (**(code **)(DAT_00c5aac8 + 0xc))(0xffffffff);
    if (DAT_00c5aac0 == DAT_00c5aac4) {
      FUN_00428590(DAT_00c5aac0,local_8);
    }
    else {
      *DAT_00c5aac0 = in_ECX;
      DAT_00c5aac0 = DAT_00c5aac0 + 1;
    }
    (**(code **)(DAT_00c5aac8 + 0x10))();
    if ((in_ECX[0xd] != 0) && (cVar1 = (**(code **)(*in_ECX + 0x38))(), cVar1 == '\0')) {
      (**(code **)(PTR_vftable_00c5aaa0 + 0xc))();
      alSourcePlay(in_ECX[0xd]);
    }
  }
  return;
}

