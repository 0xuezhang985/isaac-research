/* Static decompiler output; not original source. Address 0x00ae88d0 */

uint FUN_00ae88d0(void)

{
  uint uVar1;
  int iVar2;
  DWORD DVar3;
  BOOL BVar4;
  uint uVar5;
  bool bVar6;
  int local_28 [3];
  int local_1c;
  int local_18;
  undefined1 local_14 [4];
  uint local_10;
  ULONG local_c;
  byte local_5;
  
  uVar1 = DAT_00c69da8;
  if (DAT_00c69da8 == 0) {
    uVar1 = FUN_00ae8000(0x10);
    if ((int)uVar1 < 1) {
      local_c = 0;
      GetNumaHighestNodeNumber(&local_c);
      for (; local_c != 0; local_c = local_c - 1) {
        if (DAT_00c69dc0 == (code *)0x0) {
          BVar4 = GetNumaNodeProcessorMask((UCHAR)local_c,(PULONGLONG)&local_1c);
          if (BVar4 != 0) {
            bVar6 = local_1c == 0 && local_18 == 0;
            goto LAB_00ae894e;
          }
        }
        else {
          iVar2 = (*DAT_00c69dc0)(local_c,local_28);
          if (iVar2 != 0) {
            bVar6 = local_28[0] == 0;
LAB_00ae894e:
            if (!bVar6) break;
          }
        }
      }
      uVar1 = local_c + 1;
      if (uVar1 == 0) {
        uVar1 = 1;
      }
    }
    DAT_00c69da8 = uVar1;
    FUN_00ae7930("using %zd numa regions\n",uVar1);
  }
  if (1 < uVar1) {
    uVar5 = 0;
    if ((DAT_00c69db8 == (code *)0x0) || (DAT_00c69dbc == (code *)0x0)) {
      DVar3 = GetCurrentProcessorNumber();
      local_5 = 0;
      BVar4 = GetNumaProcessorNode((UCHAR)DVar3,&local_5);
      if (BVar4 != 0) {
        uVar5 = (uint)local_5;
      }
    }
    else {
      (*DAT_00c69db8)(local_14);
      local_10 = 0;
      iVar2 = (*DAT_00c69dbc)(local_14,&local_10);
      if (iVar2 != 0) {
        uVar5 = local_10 & 0xffff;
      }
    }
    if (uVar1 <= uVar5) {
      uVar5 = uVar5 % uVar1;
    }
    return uVar5;
  }
  return 0;
}

