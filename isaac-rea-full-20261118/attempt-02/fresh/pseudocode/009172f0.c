/* Static decompiler output; not original source. Address 0x009172f0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009172f0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int in_ECX;
  int iVar6;
  int iVar7;
  undefined4 in_EDX;
  uint *puVar8;
  uint uVar9;
  undefined ***pppuStack_1febc;
  undefined1 *puStack_1feb8;
  undefined4 uStack_1feb4;
  undefined4 uStack_1feb0;
  undefined1 uStack_1feac;
  undefined4 uStack_1fea8;
  undefined4 uStack_1fea4;
  undefined **ppuStack_1fea0;
  uint uStack_1fe9c;
  undefined4 uStack_1fe98;
  int iStack_1fe94;
  int iStack_1fe90;
  int iStack_1fe88;
  undefined4 uStack_1fe84;
  undefined4 uStack_1fe80;
  undefined4 uStack_1fe7c;
  undefined **ppuStack_1fe78;
  undefined4 uStack_1fe74;
  undefined4 uStack_1fe70;
  undefined4 uStack_1fe6c;
  int iStack_1fe68;
  undefined4 uStack_1fe64;
  int iStack_1fe60;
  undefined8 uStack_1fe58;
  uint uStack_1fe50;
  int iStack_1fe4c;
  uint uStack_1fe48;
  char cStack_1fe42;
  char cStack_1fe41;
  undefined1 auStack_1fe40 [130608];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b09dbd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = (int *)(in_ECX + 0x28);
  uStack_1fe74 = param_2;
  cStack_1fe42 = '\x05';
  uStack_1fe6c = in_EDX;
  (**(code **)(*piVar1 + 0x1c))(&cStack_1fe42,1,1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  uStack_1fe48 = *(uint *)(DAT_00c7169c + 0x4b3e4);
  (**(code **)(*piVar1 + 0x1c))(&uStack_1fe48,4,1);
  iVar3 = DAT_00c7169c;
  iVar6 = *(int *)(DAT_00c7169c + 0x4b27c) - *(int *)(DAT_00c7169c + 0x4b278);
  cStack_1fe42 = ((char)(iVar6 / 0x14) + (char)(iVar6 >> 0x1f)) -
                 (char)((longlong)iVar6 * 0x66666667 >> 0x3f);
  (**(code **)(*piVar1 + 0x1c))(&cStack_1fe42,1,1);
  iVar6 = *(int *)(iVar3 + 0x4b278);
  if (iVar6 != *(int *)(iVar3 + 0x4b27c)) {
    do {
      iVar7 = *(int *)(iVar6 + 4);
      if (iVar7 == 0) {
        uStack_1fe58 = 0;
        uStack_1fe58._4_4_ = 0;
        uStack_1fe58._0_4_ = 0;
        uStack_1fe64 = uStack_1fe58._4_4_;
        iStack_1fe68 = (int)uStack_1fe58;
      }
      else {
        uStack_1fe64 = *(undefined4 *)(iVar7 + 0xc);
        iStack_1fe68 = *(int *)(iVar7 + 8);
      }
      (**(code **)(*piVar1 + 0x1c))(&iStack_1fe68,8,1);
      iStack_1fe4c = *(int *)(iVar6 + 0xc);
      (**(code **)(*piVar1 + 0x1c))(&iStack_1fe4c,4,1);
      cStack_1fe41 = *(char *)(iVar6 + 8);
      (**(code **)(*piVar1 + 0x1c))(&cStack_1fe41,1,1);
      iStack_1fe4c = *(int *)(iVar6 + 0x10);
      (**(code **)(*piVar1 + 0x1c))(&iStack_1fe4c,4,1);
      iVar6 = iVar6 + 0x14;
    } while (iVar6 != *(int *)(iVar3 + 0x4b27c));
  }
  uVar9 = 0;
  piVar2 = (int *)(DAT_00c71678 + 0x1baa8);
  uVar5 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar2 >> 2 != 0) {
    do {
      iVar6 = piVar2[1];
      if (iVar6 - *piVar2 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar6 = piVar2[1];
        uVar5 = DAT_00c71678;
      }
      piVar2 = (int *)*piVar2;
      if (uVar9 < (uint)(iVar6 - (int)piVar2 >> 2)) {
        piVar2 = piVar2 + uVar9;
      }
      iVar6 = *piVar2;
      piVar2 = (int *)(uVar5 + 0x1baa8);
      uVar9 = uVar9 + 1;
      *(undefined4 *)(iVar6 + 0x33c) = DAT_00c7b640;
      *(undefined4 *)(iVar6 + 0x340) = DAT_00c7b644;
    } while (uVar9 < (uint)(*(int *)(uVar5 + 0x1baac) - *piVar2 >> 2));
  }
  FUN_009c73c0();
  local_8 = 0;
  FUN_006f9000(auStack_1fe40);
  FUN_00a58040(0x80000);
  local_8._0_1_ = 1;
  pppuStack_1febc = &ppuStack_1fe78;
  puStack_1feb8 = &DAT_00b1a4ec;
  uStack_1feb4 = 0;
  uStack_1fea4 = 1;
  uStack_1feb0 = 0;
  uStack_1feac = 0;
  uStack_1fea8 = 0xfedcba76;
  FUN_009c9340(&pppuStack_1febc);
  iVar6 = FUN_00a0f4e0();
  uStack_1fe48 = uStack_1fe9c;
  iStack_1fe4c = iStack_1fe94;
  if (iStack_1fe88 != 0) {
    iStack_1fe4c = iStack_1fe88;
  }
  if (DAT_00c7de50 == 0) {
    iVar3 = FUN_00a0f4c0(0xc);
    uStack_1fe58 = CONCAT44(iVar3,(int)uStack_1fe58);
    local_8._0_1_ = 2;
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      uVar4 = FUN_00a0f4e0();
      *(undefined4 *)(iVar3 + 8) = uVar4;
    }
    local_8._0_1_ = 1;
    DAT_00c7de50 = iVar3;
  }
  FUN_00a850f0();
  uVar5 = FUN_00a85140(iVar6,iStack_1fe4c,uStack_1fe48);
  if (0x80000 < uVar5) {
    FUN_00a112c0(0x10,"Buffer overflow");
  }
  uStack_1fe48 = uStack_1fe9c;
  (**(code **)(*piVar1 + 0x1c))(&uStack_1fe48,4,1);
  uStack_1fe48 = uVar5;
  (**(code **)(*piVar1 + 0x1c))(&uStack_1fe48,4,1);
  (**(code **)(*piVar1 + 0x1c))(iVar6,1,uVar5);
  if (iVar6 != 0) {
    if (DAT_00c7de78 == 0) {
      puVar8 = &DAT_00c7f618;
    }
    else {
      puVar8 = (uint *)(DAT_00c7de78 + 0x30);
    }
    uVar9 = *(uint *)(iVar6 + -4);
    uVar5 = *puVar8;
    *puVar8 = *puVar8 - uVar9;
    puVar8[1] = puVar8[1] - (uint)(uVar5 < uVar9);
    free((void *)(iVar6 + -4));
  }
  ppuStack_1fe78 = KAGE::Filesys::StreamBase::vftable;
  ppuStack_1fea0 = KAGE::Filesys::BufferedStreamBase::vftable;
  uStack_1fe9c = 0;
  uStack_1fe98 = 0;
  iStack_1fe90 = iStack_1fe94;
  iStack_1fe88 = 0;
  uStack_1fe84 = 0;
  uStack_1fe80 = 0;
  uStack_1fe7c = 0;
  FUN_007dcd30();
  local_8 = 0xffffffff;
  FUN_009c7800();
  uVar5 = DAT_00c71678;
  uStack_1fe48 = DAT_00c71678;
  iVar6 = *(int *)(DAT_00c71678 + 0x1bbe4) - *(int *)(DAT_00c71678 + 0x1bbe0);
  cStack_1fe41 = ((char)(iVar6 / 0x68) + (char)(iVar6 >> 0x1f)) -
                 (char)((longlong)iVar6 * 0x4ec4ec4f >> 0x3f);
  (**(code **)(*piVar1 + 0x1c))(&cStack_1fe41,1,1);
  iVar6 = *(int *)(uVar5 + 0x1bbe0);
  uStack_1fe50 = 0;
  iVar7 = *(int *)(uVar5 + 0x1bbe4) - iVar6;
  iVar3 = iVar7 >> 0x1f;
  if (iVar7 / 0x68 + iVar3 != iVar3) {
    iStack_1fe4c = 0;
    do {
      iVar3 = iStack_1fe4c;
      iStack_1fe68 = *(int *)(iVar6 + iStack_1fe4c);
      uStack_1fe64 = *(undefined4 *)(iVar6 + 4 + iStack_1fe4c);
      (**(code **)(*piVar1 + 0x1c))(&iStack_1fe68,8,1);
      iVar3 = iVar3 + 0xc;
      iVar6 = 0x16;
      do {
        uStack_1fe58 = CONCAT44(*(undefined4 *)(iVar3 + *(int *)(uStack_1fe48 + 0x1bbe0)),
                                (int)uStack_1fe58);
        (**(code **)(*piVar1 + 0x1c))((int)&uStack_1fe58 + 4,4,1);
        iVar3 = iVar3 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      uStack_1fe50 = uStack_1fe50 + 1;
      iStack_1fe4c = iStack_1fe4c + 0x68;
      iVar6 = *(int *)(uStack_1fe48 + 0x1bbe0);
    } while (uStack_1fe50 < (uint)((*(int *)(uStack_1fe48 + 0x1bbe4) - iVar6) / 0x68));
  }
  uStack_1fe58 = CONCAT44(DAT_00c34f04,(int)uStack_1fe58);
  (**(code **)(*piVar1 + 0x1c))((int)&uStack_1fe58 + 4,4,1);
  (**(code **)(*piVar1 + 0x1c))(&DAT_00c7ac70,4,0x270);
  uVar5 = *(uint *)(DAT_00c7169c + 0x4abbc) & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  cStack_1fe41 = (char)uVar5;
  (**(code **)(*piVar1 + 0x1c))(&cStack_1fe41,1,1);
  uVar5 = DAT_00c71678;
  iVar6 = 0;
  do {
    uStack_1fe58 = CONCAT44(iVar6,(int)uStack_1fe58);
    FUN_004288a0(&iStack_1fe68,(int)&uStack_1fe58 + 4);
    if (((*(char *)(iStack_1fe60 + 0xd) == '\0') && (*(int *)(iStack_1fe60 + 0x10) <= iVar6)) &&
       (iStack_1fe60 != *(int *)(uVar5 + 0x1bbd8))) goto LAB_009178e4;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x50);
  iVar6 = 0;
LAB_009178e4:
  uStack_1fe58 = CONCAT44(iVar6,(int)uStack_1fe58);
  (**(code **)(*piVar1 + 0x1c))((int)&uStack_1fe58 + 4,4,1);
  cStack_1fe41 = (char)uStack_1fe6c;
  (**(code **)(*piVar1 + 0x1c))(&cStack_1fe41,1,1);
  uStack_1fe6c = param_1;
  (**(code **)(*piVar1 + 0x1c))(&uStack_1fe6c,4,1);
  iStack_1fe68 = *(int *)(DAT_00c7169c + 0x4b3f8);
  uStack_1fe64 = *(undefined4 *)(DAT_00c7169c + 0x4b3fc);
  (**(code **)(*piVar1 + 0x1c))(&iStack_1fe68,8,1);
  iStack_1fe68 = *(int *)(DAT_00c7169c + 0x4b420) - *(int *)(DAT_00c7169c + 0x4b41c) >> 3;
  uStack_1fe64 = 0;
  (**(code **)(*piVar1 + 0x1c))(&iStack_1fe68,8,1);
  uVar5 = 0;
  iVar6 = *(int *)(DAT_00c7169c + 0x4b41c);
  if (*(int *)(DAT_00c7169c + 0x4b420) - iVar6 >> 3 != 0) {
    do {
      uStack_1fe70 = *(undefined4 *)(iVar6 + uVar5 * 8);
      uStack_1fe6c = *(undefined4 *)(iVar6 + 4 + uVar5 * 8);
      (**(code **)(*piVar1 + 0x1c))(&uStack_1fe70,8,1);
      uVar5 = uVar5 + 1;
      iVar6 = *(int *)(DAT_00c7169c + 0x4b41c);
    } while (uVar5 < (uint)(*(int *)(DAT_00c7169c + 0x4b420) - iVar6 >> 3));
  }
  uStack_1fe50 = param_3;
  (**(code **)(*piVar1 + 0x1c))(&uStack_1fe50,4,1);
  (**(code **)(*piVar1 + 0x1c))(uStack_1fe74,param_3,1);
  ExceptionList = local_10;
  return;
}

