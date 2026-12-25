/* Static decompiler output; not original source. Address 0x008e4b10 */

void FUN_008e4b10(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  char *pcVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar2 = FUN_0090e6d0();
  if (cVar2 == '\0') {
    return;
  }
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) && (*(char *)(in_ECX + 0x10d) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  local_c = 0x16;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_c,0,0);
  if (cVar2 == '\0') {
    local_10 = 0x17;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_10,0,0);
    if (cVar2 != '\0') {
      iVar3 = *(int *)(in_ECX + 0x22c);
      if ((iVar3 == 0) || ((0x31 < iVar3 && (iVar3 % 10 == 0)))) {
        *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + 1;
        if (4 < *(int *)(in_ECX + 0x230)) {
          *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + -5;
        }
        goto LAB_008e4c1e;
      }
      goto LAB_008e4c65;
    }
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(in_ECX + 0x22c);
    if ((iVar3 == 0) || ((0x31 < iVar3 && (iVar3 % 10 == 0)))) {
      piVar1 = (int *)(in_ECX + 0x230);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        *(int *)(in_ECX + 0x230) = *(int *)(in_ECX + 0x230) + 5;
      }
LAB_008e4c1e:
      local_8 = 0x11a;
      FUN_00956780();
      FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
      iVar3 = *(int *)(in_ECX + 0x22c);
    }
LAB_008e4c65:
    iVar3 = iVar3 + 1;
  }
  *(int *)(in_ECX + 0x22c) = iVar3;
  iVar3 = *(int *)(in_ECX + 0x230);
  if (iVar3 == 0) {
    pcVar5 = "Quick Match";
  }
  else if (iVar3 == 1) {
    pcVar5 = "Public Match";
  }
  else if (iVar3 == 2) {
    pcVar5 = "Friend Match";
  }
  else if (iVar3 == 3) {
    pcVar5 = "Daily Run";
  }
  else {
    if (iVar3 != 4) goto LAB_008e4cc5;
    pcVar5 = "Options";
  }
  FUN_0040a380(pcVar5,0);
LAB_008e4cc5:
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) != 0) && (*(char *)(in_ECX + 0x221) != '\0')) {
    FUN_00409030();
    FUN_00409030();
  }
  local_10 = 0xe;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_10,0,0);
  if (cVar2 == '\0') {
    local_10 = 0xf;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_10,0,0);
    if (cVar2 != '\0') {
      FUN_0098aec0();
    }
  }
  else {
    switch(*(undefined4 *)(in_ECX + 0x230)) {
    case 0:
      cVar2 = FUN_00420190();
      if (cVar2 == '\0') {
        FUN_008e5420();
      }
      break;
    case 1:
      cVar2 = FUN_00420190();
      if (cVar2 == '\0') {
        FUN_008e56b0();
      }
      break;
    case 2:
      cVar2 = FUN_00420190();
      if (cVar2 == '\0') {
        FUN_008e5720();
      }
      break;
    case 3:
      FUN_0098ae20(4,extraout_ECX);
      break;
    case 4:
      FUN_0098ae20(0x14,extraout_ECX);
    }
  }
  puVar4 = (undefined4 *)FUN_0040b430("Cursor");
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0040a7e0(*(undefined4 *)*puVar4,*(undefined4 *)(in_ECX + 0x230));
    return;
  }
  FUN_00a112c0(4,"[warn] no layer named %s\n","Cursor");
  return;
}

