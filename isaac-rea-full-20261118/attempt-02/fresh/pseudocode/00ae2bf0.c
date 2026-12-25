/* Static decompiler output; not original source. Address 0x00ae2bf0 */

int FUN_00ae2bf0(undefined4 param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char local_210 [512];
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
LAB_00ae2c03:
  uVar8 = 0;
  iVar9 = 0;
  local_8 = 0;
  iVar7 = 0;
  local_c = FUN_00ae25a0(param_1);
  iVar3 = FUN_00ae2580(param_1);
  if (iVar3 < 0) {
    return -0x14;
  }
  do {
    if (local_c == 0) {
      iVar7 = iVar7 + 1;
      if (0x20 < iVar7) {
        return -0x14;
      }
    }
    else {
      local_8 = local_8 + 1;
      if (0x20 < local_8) {
        return -0x14;
      }
      iVar3 = FUN_00ae25e0(param_1,5);
      bVar1 = (&DAT_00b193b0)[iVar3];
      iVar6 = 1 << (bVar1 & 0x1f);
      if (0 < iVar6) {
        cVar2 = (&DAT_00b19390)[iVar3];
        do {
          local_210[iVar9 * 2] = cVar2;
          iVar6 = iVar6 + -1;
          local_210[iVar9 * 2 + 1] = bVar1 + (char)iVar7;
          cVar2 = cVar2 + '\x01';
          iVar9 = iVar9 + 1;
        } while (0 < iVar6);
      }
      uVar4 = 0x80000000 >> ((char)iVar7 - 1U & 0x1f);
      while( true ) {
        if (iVar7 < 1) goto LAB_00ae2cb0;
        if ((uVar8 & uVar4) == 0) break;
        uVar8 = uVar8 ^ uVar4;
        iVar7 = iVar7 + -1;
        uVar4 = uVar4 * 2;
      }
      if (iVar7 < 1) break;
      uVar8 = uVar8 | uVar4;
    }
    local_c = FUN_00ae25a0(param_1);
    iVar3 = FUN_00ae2580(param_1);
    if (iVar3 < 0) {
      return -0x14;
    }
  } while( true );
LAB_00ae2cb0:
  if (iVar9 < 0) {
    return iVar9;
  }
  uVar8 = FUN_00ae27f0(0,local_210,iVar9);
  if (0x7fff < uVar8) {
    return -0x17;
  }
  pvVar5 = malloc(uVar8 * 2);
  if (pvVar5 == (void *)0x0) {
    return -1;
  }
  FUN_00ae27f0(pvVar5,local_210,iVar9);
  *(void **)(param_2 + local_10 * 4) = pvVar5;
  local_10 = local_10 + 1;
  if (0x4f < local_10) {
    return 0;
  }
  goto LAB_00ae2c03;
}

