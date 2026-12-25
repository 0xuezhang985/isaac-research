/* Static decompiler output; not original source. Address 0x007ab130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007ab130(int param_1,char param_2,byte *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int in_ECX;
  char *pcVar7;
  bool bVar8;
  undefined4 local_7c [11];
  int local_50;
  byte *local_4c;
  int local_48;
  uint local_44;
  char local_3d;
  int local_3c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00affae0;
  local_1c = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_4c = param_3;
  local_48 = param_1;
  local_44 = 0;
  local_50 = in_ECX;
  local_24 = uVar3;
  puVar2 = &stack0xfffffffc;
  if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
     (puVar2 = &stack0xfffffffc,
     1 < (uint)(*(int *)(DAT_00c7169c + 0x4b3dc) - *(int *)(DAT_00c7169c + 0x4b3d8) >> 2))) {
    pcVar7 = "Pickup";
    do {
      bVar1 = *param_3;
      bVar8 = bVar1 < (byte)*pcVar7;
      if (bVar1 != *pcVar7) {
LAB_007ab1d1:
        uVar4 = -(uint)bVar8 | 1;
        goto LAB_007ab1d6;
      }
      if (bVar1 == 0) break;
      bVar1 = param_3[1];
      bVar8 = bVar1 < (byte)pcVar7[1];
      if (bVar1 != pcVar7[1]) goto LAB_007ab1d1;
      param_3 = param_3 + 2;
      pcVar7 = pcVar7 + 2;
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_007ab1d6:
    puVar2 = &stack0xfffffffc;
    if (uVar4 == 0) {
      FUN_0040cf50(param_1);
      local_44 = 3;
      iVar5 = FUN_00557bd0(0,"Collectible",0xb);
      puVar2 = puStack_20;
      if ((iVar5 != -1) && (*(int *)(DAT_00c71678 + 0x26614) < 2)) {
        local_3d = '\x01';
        goto LAB_007ab230;
      }
    }
  }
  puStack_20 = puVar2;
  local_3d = '\0';
LAB_007ab230:
  if (((local_44 & 1) != 0) && (0xf < local_28)) {
    uVar4 = local_28 + 1;
    iVar5 = local_3c;
    if (0xfff < uVar4) {
      iVar5 = *(int *)(local_3c + -4);
      uVar4 = local_28 + 0x24;
      if (0x1f < (local_3c - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar5,uVar4,uVar3);
  }
  pbVar6 = (byte *)"Pickup_Online";
  if (local_3d == '\0') {
    pbVar6 = local_4c;
  }
  FUN_007abe90(pbVar6);
  FUN_00407690(local_48);
  FUN_00407ae0();
  local_14 = 0;
  FUN_00407f10();
  FUN_004087a0();
  FUN_004087a0();
  FUN_0040d040();
  FUN_0040d040();
  *(undefined4 *)(local_50 + 0x1108) = *(undefined4 *)(local_48 + 0x110);
  if (((param_2 != '\0') && (iVar5 = FUN_0040b430("shadow"), iVar5 != 0)) &&
     ((undefined4 *)(iVar5 + 0x48) != local_7c)) {
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined8 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x48) = 0;
    *(undefined4 *)(iVar5 + 0x4c) = 0;
    *(undefined4 *)(iVar5 + 0x50) = 0;
    *(undefined4 *)(iVar5 + 0x54) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
  }
  *(undefined4 *)(local_50 + 0x108c) = 0;
  *(undefined4 *)(local_50 + 0x1090) = 0xc0800000;
  ExceptionList = local_1c;
  return;
}

