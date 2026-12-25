/* Static decompiler output; not original source. Address 0x004307c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00430ac8) */
/* WARNING: Removing unreachable block (ram,0x00430d9e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004307c0(void)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 **ppuVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  undefined4 extraout_ECX;
  size_t sVar10;
  int extraout_ECX_00;
  char *pcVar11;
  int extraout_ECX_01;
  int iVar12;
  void *pvVar13;
  uint uVar14;
  size_t _Size;
  void *local_4c4;
  void *local_4b4;
  int local_4ac;
  undefined4 uStack_484;
  undefined4 local_480;
  undefined1 local_46f;
  uint local_450;
  int local_44c;
  void *local_448;
  char *local_444 [4];
  undefined4 local_434;
  uint local_430;
  undefined8 local_42c;
  undefined1 local_424;
  undefined1 local_423;
  void *local_420;
  int local_41c;
  uint local_418;
  undefined1 local_414 [1024];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af2059;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00430f50(local_14);
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  FUN_00a24420(0x20,extraout_ECX);
  local_448 = (void *)0x0;
  local_450 = 0;
  do {
    iVar9 = *(int *)((int)&DAT_00c33954 + local_450);
    iVar12 = *(int *)((int)&DAT_00c33950 + local_450);
    if (iVar9 == 0x11) {
      iVar9 = 7;
    }
    else if (iVar9 == 0x12) {
      iVar9 = 5;
    }
    else if (iVar9 == -1) {
      FUN_00a112c0(0x10,"Failed to convert standard button to platform button\n");
    }
    FUN_00a112c0(0x10,"ActionId is out of range\n");
    iVar12 = iVar12 * 0x10;
    uVar5 = 0;
    do {
      if (*(int *)(iVar12 + uVar5 * 4) == -1) {
        *(int *)(iVar12 + uVar5 * 4) = iVar9;
        goto LAB_004308d0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 4);
    FUN_00a112c0(0x10,"Mapping slot overflow\n");
LAB_004308d0:
    local_450 = local_450 + 8;
  } while (local_450 < 0x148);
  iVar9 = *(int *)ThreadLocalStoragePointer;
  if ((*(int *)(iVar9 + 0xc) < DAT_00c7f6fc) &&
     (FUN_00aef29d(&DAT_00c7f6fc), iVar9 = extraout_ECX_00, DAT_00c7f6fc == -1)) {
    local_418 = 0xf;
    local_41c = 9;
    local_42c = 0x312e372e392e3176;
    local_424 = 0x37;
    local_423 = 0;
    local_8._0_1_ = 4;
    local_444[0] = (char *)FUN_0040cf00();
    local_434 = 0x1e;
    local_430 = 0x1f;
    builtin_strncpy(local_444[0],"Binding of Isaac: Repentance+ ",0x1f);
    local_8._0_1_ = 5;
    FUN_00431070(local_448,local_444,&local_42c);
    local_8._0_1_ = 4;
    uVar4 = (undefined1)local_8;
    local_8._0_1_ = 4;
    if (0xf < local_430) {
      uVar5 = local_430 + 1;
      pcVar11 = local_444[0];
      if (0xfff < uVar5) {
        pcVar11 = *(char **)(local_444[0] + -4);
        uVar5 = local_430 + 0x24;
        if ((char *)0x1f < local_444[0] + (-4 - (int)pcVar11)) goto LAB_00430a9d;
      }
      FUN_00aef15c(pcVar11,uVar5);
    }
    local_8._0_1_ = 3;
    if (0xf < local_418) {
      uVar5 = local_418 + 1;
      iVar9 = (int)local_42c;
      if (0xfff < uVar5) {
        iVar9 = *(int *)((int)local_42c + -4);
        uVar5 = local_418 + 0x24;
        uVar4 = (undefined1)local_8;
        if (0x1f < ((int)local_42c - iVar9) - 4U) goto LAB_00430a9d;
      }
      FUN_00aef15c(iVar9,uVar5);
    }
    _atexit(FUN_00b153f0);
    FUN_00aef253(&DAT_00c7f6fc);
    iVar9 = extraout_ECX_01;
  }
  ppuVar6 = &DAT_00c7f700;
  if (0xf < DAT_00c7f714) {
    ppuVar6 = (undefined4 **)DAT_00c7f700;
  }
  local_420 = (void *)0x0;
  local_41c = 0;
  local_418 = 0;
  local_8 = CONCAT31(local_8._1_3_,6);
  FUN_00a24420(0x20,iVar9);
  sVar10 = local_41c - (int)local_420;
  uVar5 = (int)sVar10 >> 4;
  uVar14 = 0;
  do {
    uVar1 = *(uint *)((int)&DAT_00c33b10 + uVar14);
    uVar2 = *(undefined4 *)((int)&DAT_00c33b14 + uVar14);
    if (uVar5 <= uVar1) {
      FUN_00a112c0(0x10,"ActionId is out of range\n");
    }
    uVar7 = 0;
    do {
      if (*(int *)((int)local_420 + uVar7 * 4 + uVar1 * 0x10) == -1) {
        *(undefined4 *)((int)local_420 + uVar7 * 4 + uVar1 * 0x10) = uVar2;
        goto LAB_00430a08;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < 4);
    FUN_00a112c0(0x10,"Mapping slot overflow\n");
LAB_00430a08:
    uVar14 = uVar14 + 8;
  } while (uVar14 < 0x108);
  local_8._0_1_ = 7;
  if ((uint)(local_4ac - (int)local_4b4 >> 4) < uVar5) {
    FUN_007defc0(uVar5);
  }
  pvVar3 = local_420;
  memmove(local_4b4,local_420,sVar10);
  local_8._0_1_ = 2;
  if (pvVar3 != (void *)0x0) {
    uVar14 = local_418 - (int)pvVar3 & 0xfffffff0;
    pvVar13 = pvVar3;
    if (0xfff < uVar14) {
      pvVar13 = *(void **)((int)pvVar3 + -4);
      uVar14 = uVar14 + 0x23;
      uVar4 = (undefined1)local_8;
      if (0x1f < (uint)((int)pvVar3 + (-4 - (int)pvVar13))) {
LAB_00430a9d:
        local_8._0_1_ = uVar4;
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(pvVar13,uVar14);
  }
  pvVar3 = local_448;
  memmove(local_4c4,(void *)0x0,(size_t)local_448);
  local_480 = CONCAT31(local_480._1_3_,1);
  FUN_00420a80(local_414,"%s/options.ini",&DAT_00c72a28);
  piVar8 = (int *)FUN_00a178d0(local_414,0);
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0xc))(0,0);
    iVar9 = (**(code **)(*piVar8 + 4))();
    iVar12 = FUN_00a0f4e0();
    (**(code **)(*piVar8 + 0x14))(iVar12,iVar9,1);
    *(undefined1 *)(iVar9 + iVar12) = 0;
    (**(code **)*piVar8)(1);
    if (iVar12 != 0) {
      FUN_00683d00(iVar12);
      local_8._0_1_ = 8;
      uVar4 = FUN_006841d0("EnableEpicOverlay",1);
      local_480 = CONCAT31(local_480._1_3_,uVar4);
      local_8._0_1_ = 9;
      FUN_00a648b0(0,0);
      local_8._0_1_ = 2;
      FUN_00431200(&local_44c,*(undefined4 *)(local_44c + 4));
      FUN_00aef15c(local_44c,0x40);
    }
  }
  if (DAT_00c78aad == '\0') {
    _DAT_00c799e0 = 5;
    uVar14 = ((int)pvVar3 + (int)local_4c4) - (int)local_4c4 >> 4;
    local_448 = local_4c4;
    if ((uint)(DAT_00c799f0 - (int)DAT_00c799e8 >> 4) < uVar14) {
      FUN_007defc0(uVar14);
    }
    pvVar13 = DAT_00c799e8;
    _Size = ((int)pvVar3 + (int)local_4c4) - (int)local_448;
    memmove(DAT_00c799e8,local_448,_Size);
    DAT_00c799ec = _Size + (int)pvVar13;
    DAT_00c799f4 = 4;
    local_448 = local_4b4;
    if ((uint)(DAT_00c79a00 - (int)DAT_00c799f8 >> 4) < uVar5) {
      FUN_007defc0(uVar5);
    }
    pvVar3 = DAT_00c799f8;
    sVar10 = (int)local_4b4 + (sVar10 - (int)local_448);
    memmove(DAT_00c799f8,local_448,sVar10);
    DAT_00c799fc = sVar10 + (int)pvVar3;
    DAT_00c79a04 = 0xf000000;
    _DAT_00c79a2c = local_480;
    DAT_00c79a34 = 0x3c0;
    DAT_00c79a38 = 0x21c;
    DAT_00c79a3c = 0;
    DAT_00c79a0c = "The Binding of Isaac: Repentance+";
    DAT_00c79a10 = "1.9.7.16";
    DAT_00c79a14 = "2a90dd094ae6410893d37349c597105a";
    DAT_00c79a18 = "dbf5337d024e457bac68f2059112da86";
    DAT_00c79a3d = local_46f;
    _DAT_00c79a40 = 0x65;
    DAT_00c79a1c = "5ad64cf01c9840e2b915f94ab97402b1";
    DAT_00c79a20 = "xyza7891iNiEvbvoaoq8R9vcejo9TFd0";
    DAT_00c79a24 = "qr2i404Dada5bxP/rCurS0u81l3B2I8H3fwkoyBmgRo";
    DAT_00c79a28 = uStack_484;
    DAT_00c79a30 = ppuVar6;
  }
  else {
    FUN_00a112c0(0x10,"SetEngineParameters must be called before calling KAGE::Initialize\n");
  }
  FUN_004b3950();
  FUN_004b3950();
  ExceptionList = local_10;
  return;
}

