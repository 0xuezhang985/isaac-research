/* Static decompiler output; not original source. Address 0x00a5b4c0 */

void FUN_00a5b4c0(void)

{
  int iVar1;
  HRGN ho;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 local_20;
  undefined4 uStack_1c;
  HRGN pHStack_18;
  undefined4 uStack_14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  iVar1 = FUN_00a80ef0();
  if (iVar1 != 0) {
    iVar1 = (*DAT_00c75abc)(&local_8);
    if ((-1 < iVar1) && (local_8 != 0)) {
      iVar1 = FUN_00a80ef0(extraout_ECX);
      if (iVar1 == 0) {
        iVar1 = (*DAT_00c75ac8)(local_10,&local_c);
        if ((iVar1 < 0) || (local_c != 0)) {
          uStack_1c = 0;
          pHStack_18 = (HRGN)0x0;
          uStack_14 = 0;
          local_20 = 1;
          (*DAT_00c75ac4)(*(undefined4 *)(in_ECX + 0x2b4),&local_20);
          return;
        }
      }
      ho = CreateRectRgn(0,0,-1,-1);
      uStack_14 = 0;
      local_20 = 3;
      uStack_1c = 1;
      pHStack_18 = ho;
      (*DAT_00c75ac4)(*(undefined4 *)(in_ECX + 0x2b4),&local_20);
      DeleteObject(ho);
    }
  }
  return;
}

