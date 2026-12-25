/* Static decompiler output; not original source. Address 0x008e5420 */

void FUN_008e5420(void)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  undefined1 local_f4 [48];
  undefined4 local_c4;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar3 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b06a78;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(DAT_00c7169c + 0x4b1c0) = 0;
  *(undefined4 *)(iVar3 + 0x4b1c4) = 0;
  *(undefined4 *)(iVar3 + 0x4b1cc) = 0;
  *(undefined1 *)(iVar3 + 0x4b1c8) = 0;
  FUN_00424440(uVar1);
  FUN_0085b280();
  local_48 = &DAT_bf800000;
  local_44 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_008e64f0,in_ECX,&local_48);
  local_8 = 0;
  local_30 = 0x3e5cdcdd;
  uStack_2c = 0x3e2cacad;
  iStack_28 = 0x3e34b4b5;
  uStack_24 = 0x3f800000;
  local_1c = DAT_00c7b640;
  local_40 = 0;
  local_3c = "##GAME###Online/SEARCHING_FOR_LOBBIES";
  local_38 = 0xffffffff;
  local_34 = 0xffffffff;
  local_20 = 0;
  local_18 = DAT_00c7b644;
  local_14 = 1;
  FUN_009c2db0(&local_40);
  local_c4 = 1000;
  local_70 = 0xdeadbeef;
  uVar2 = FUN_009c39e0(local_f4);
  *(undefined4 *)(in_ECX + 0x23c) = uVar2;
  local_34 = 0x32;
  iStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_30 = 1;
  uStack_2c = 1;
  if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
    uVar2 = 3;
  }
  else {
    uVar2 = 2;
  }
  FUN_00a29370(uVar2);
  FUN_00a542c0(&local_34,FUN_008e5f40,in_ECX);
  FUN_00a539f0();
  if (local_1c != 0) {
    uVar1 = ((local_14 - local_1c) / 0x18) * 0x18;
    iVar3 = local_1c;
    if (0xfff < uVar1) {
      iVar3 = *(int *)(local_1c + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (local_1c - iVar3) - 4U) goto LAB_008e5642;
    }
    FUN_00aef15c(iVar3,uVar1);
  }
  if (iStack_28 != 0) {
    uVar1 = ((local_20 - iStack_28) / 0x18) * 0x18;
    iVar3 = iStack_28;
    if (0xfff < uVar1) {
      iVar3 = *(int *)(iStack_28 + -4);
      uVar1 = uVar1 + 0x23;
      if (0x1f < (iStack_28 - iVar3) - 4U) {
LAB_008e5642:
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar3,uVar1);
  }
  local_78 = 0;
  local_74 = 0;
  local_80 = 0;
  local_7c = 0;
  local_88 = 0;
  local_84 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

