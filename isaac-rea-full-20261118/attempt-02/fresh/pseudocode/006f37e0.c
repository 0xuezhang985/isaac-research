/* Static decompiler output; not original source. Address 0x006f37e0 */

void FUN_006f37e0(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined1 local_20 [4];
  int *local_1c;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afbbb5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c79758 == (int *)0x0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Pixelation Surface",extraout_ECX);
    local_8 = 0;
    FUN_007090c0(uVar3);
    local_8 = 1;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c79758;
    local_8 = 0xffffffff;
    if ((DAT_00c79758[0xe] != 1) || (DAT_00c79758[0xf] != 1)) {
      (**(code **)(*DAT_00c79758 + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  if ((DAT_00c79774 == (int *)0x0) && (*(char *)(DAT_00c7169c + 0x2a3c8) != '\0')) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Bloom Surface",extraout_ECX_00);
    local_8 = 2;
    FUN_007090c0(uVar3);
    local_8 = 3;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c79774;
    local_8 = 0xffffffff;
    if ((DAT_00c79774[0xe] != 1) || (DAT_00c79774[0xf] != 1)) {
      (**(code **)(*DAT_00c79774 + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  if (DAT_00c79794 == (int *)0x0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Old TV Surface",extraout_ECX_01);
    local_8 = 4;
    FUN_007090c0(uVar3);
    local_8 = 5;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c79794;
    local_8 = 0xffffffff;
    if ((DAT_00c79794[0xe] != 1) || (DAT_00c79794[0xf] != 1)) {
      (**(code **)(*DAT_00c79794 + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  if (DAT_00c7979c == (int *)0x0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Hallucination Surface",extraout_ECX_02)
    ;
    local_8 = 6;
    FUN_007090c0(uVar3);
    local_8 = 7;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c7979c;
    local_8 = 0xffffffff;
    if ((DAT_00c7979c[0xe] != 1) || (DAT_00c7979c[0xf] != 1)) {
      (**(code **)(*DAT_00c7979c + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  if (DAT_00c797a4 == (int *)0x0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_18,DAT_00c79110,DAT_00c79114,"Hallucination Snapshot",extraout_ECX_03
                        );
    local_8 = 8;
    FUN_007090c0(uVar3);
    local_8 = 9;
    if (local_14 != (int *)0x0) {
      cVar2 = (**(code **)(*local_14 + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_18);
      }
    }
    piVar1 = DAT_00c797a4;
    local_8 = 0xffffffff;
    if ((DAT_00c797a4[0xe] != 1) || (DAT_00c797a4[0xf] != 1)) {
      (**(code **)(*DAT_00c797a4 + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  if (DAT_00c797ac == (int *)0x0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_20,DAT_00c79110,DAT_00c79114,"Colormod Surface",extraout_ECX_04);
    local_8 = 10;
    FUN_007090c0(uVar3);
    local_8 = 0xb;
    if (local_1c != (int *)0x0) {
      cVar2 = (**(code **)(*local_1c + 0xc))();
      if ((cVar2 != '\0') && (DAT_00c71644 != (code *)0x0)) {
        (*DAT_00c71644)(local_20);
      }
    }
    piVar1 = DAT_00c797ac;
    local_8 = 0xffffffff;
    if ((DAT_00c797ac[0xe] != 1) || (DAT_00c797ac[0xf] != 1)) {
      (**(code **)(*DAT_00c797ac + 0x48))(1,1);
      piVar1[0xe] = 1;
      piVar1[0xf] = 1;
    }
  }
  ExceptionList = local_10;
  return;
}

