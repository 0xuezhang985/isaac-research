/* Static decompiler output; not original source. Address 0x00758f90 */

void FUN_00758f90(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  uint local_10;
  int local_c;
  
LAB_00758fa0:
  do {
    iVar6 = in_ECX;
    if (*(int *)(iVar6 + 0x13c0) == 0x28) {
      in_ECX = *(int *)(iVar6 + 0x1e68);
      if (*(int *)(iVar6 + 0x1e68) != 0) goto LAB_00758fa0;
    }
    uVar8 = FUN_007cafe0();
    if ((int)uVar8 == 2) {
      return;
    }
    if ((int)((ulonglong)uVar8 >> 0x20) != 0x10) {
      iVar1 = FUN_007cafe0();
      if (iVar1 == 3) {
        FUN_007599d0((int)(param_1 * 4 + 1) / 2,iVar6 + 0x33c,0);
        return;
      }
      if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
        FUN_007cacb0(6,param_1);
        return;
      }
      uVar7 = *(uint *)(iVar6 + 0x134c);
      local_c = 0;
      uVar4 = uVar7 + 1;
      if ((uVar7 & 1) == 0) {
        uVar4 = uVar7;
      }
      local_10 = param_1 & 1;
      if (((uVar7 & 1) != 0) && (local_10 != 0)) {
        local_c = -1;
        local_10 = 0;
      }
      iVar1 = *(int *)(iVar6 + 0x1d88);
      iVar5 = *(int *)(iVar6 + 0x1340);
      iVar2 = FUN_007cae60(0);
      if (iVar2 + -1 <= (int)(uVar4 + iVar5 + iVar1 * 2)) {
        uVar7 = uVar4 - 1;
        local_10 = 0;
        break;
      }
      iVar1 = (int)(local_10 + uVar4 + param_1) / 2;
      uVar7 = (int)(local_c + uVar4) / 2;
      if ((int)uVar7 < iVar1) {
        uVar4 = *(uint *)(iVar6 + 0x1350);
        do {
          uVar4 = uVar4 | 1 << (uVar7 & 0x1f);
          uVar7 = uVar7 + 1;
        } while ((int)uVar7 < iVar1);
        *(uint *)(iVar6 + 0x1350) = uVar4;
      }
      goto LAB_0075915e;
    }
    in_ECX = *(int *)(iVar6 + 0x1d98);
    if (*(int *)(iVar6 + 0x1d98) == 0) {
      return;
    }
  } while( true );
joined_r0x007590a9:
  if (((int)uVar7 < 1) || (uVar4 = uVar4 - 2, (int)param_1 <= (int)local_10)) {
LAB_0075915e:
    FUN_00758d00(param_1,0);
    if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(iVar6 + 0x173) == '\0')) &&
       (iVar1 = *(int *)(iVar6 + 0x194c), 0 < iVar1)) {
      iVar5 = *(int *)(iVar6 + 0x1344);
      if (*(int *)(iVar6 + 0x1340) < *(int *)(iVar6 + 0x1344)) {
        iVar5 = *(int *)(iVar6 + 0x1340);
      }
      iVar5 = (iVar5 + 1) / 2 + (*(int *)(iVar6 + 0x134c) + 1) / 2 + *(int *)(iVar6 + 0x1d88);
      if (iVar5 < iVar1) {
        FUN_007ca2d0(iVar1 - iVar5);
        *(int *)(iVar6 + 0x194c) = iVar5;
      }
    }
    FUN_007cabc0();
    return;
  }
  if ((*(int *)(iVar6 + 0x134c) < (int)uVar7) || ((int)uVar7 < 1)) {
LAB_007590f3:
    local_10 = local_10 + 2;
    *(uint *)(iVar6 + 0x1350) = *(uint *)(iVar6 + 0x1350) | 1 << ((int)uVar7 / 2 & 0x1fU);
  }
  else {
    uVar3 = uVar7 & 0x80000001;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
    }
    if ((uVar3 != 1) || ((*(uint *)(iVar6 + 0x1350) & 1 << ((byte)((int)uVar4 / 2) & 0x1f)) == 0))
    goto LAB_007590f3;
  }
  uVar7 = uVar7 - 2;
  goto joined_r0x007590a9;
}

