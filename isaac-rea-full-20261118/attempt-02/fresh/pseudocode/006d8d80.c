/* Static decompiler output; not original source. Address 0x006d8d80 */

uint FUN_006d8d80(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int in_ECX;
  undefined1 local_14 [8];
  undefined1 local_c [8];
  undefined2 uVar5;
  
  iVar2 = *(int *)(in_ECX + 0xf28);
  uVar4 = 0;
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0x28) == 1000) && (uVar4 = *(uint *)(iVar2 + 0x428), uVar4 != 0)) {
      if (uVar4 != 1) {
        if (uVar4 != 2) goto LAB_006d8dc0;
        goto LAB_006d8dfc;
      }
      pfVar3 = (float *)FUN_006d82d0(local_c);
    }
    else {
      pfVar3 = (float *)FUN_006d85a0(local_14);
    }
    fVar1 = *pfVar3;
    uVar5 = (undefined2)((uint)pfVar3 >> 0x10);
    uVar4 = (uint)CONCAT21(uVar5,(fVar1 == DAT_00c7b640) << 6 |
                                 (NAN(fVar1) || NAN(DAT_00c7b640)) << 2 | 2U | fVar1 < DAT_00c7b640)
            << 8;
    if (fVar1 == DAT_00c7b640) {
      fVar1 = pfVar3[1];
      uVar4 = (uint)CONCAT21(uVar5,(fVar1 == DAT_00c7b644) << 6 |
                                   (NAN(fVar1) || NAN(DAT_00c7b644)) << 2 | 2U |
                                   fVar1 < DAT_00c7b644) << 8;
      if (fVar1 == DAT_00c7b644) {
LAB_006d8dfc:
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
LAB_006d8dc0:
  return uVar4 & 0xffffff00;
}

