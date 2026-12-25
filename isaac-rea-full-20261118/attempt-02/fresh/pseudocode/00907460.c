/* Static decompiler output; not original source. Address 0x00907460 */

void FUN_00907460(int param_1)

{
  int iVar1;
  int in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_f8 [48];
  undefined4 local_c8;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_4c;
  char *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b08ae0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_00a112c0(1,"Creating friend lobby...\n",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  if ((*(int *)(DAT_00c7169c + 0x2a3fc) == 2) || (*(int *)(DAT_00c7169c + 0x2a3fc) == 3)) {
    uVar3 = 3;
  }
  else {
    uVar3 = 2;
  }
  FUN_00a29370(uVar3);
  local_1c = &DAT_bf800000;
  local_18 = &DAT_bf800000;
  FUN_009c25e0(DAT_00c7169c + 0x4ae74,FUN_009083b0,in_ECX,&local_1c);
  local_8 = 0;
  local_3c = 0x3e5cdcdd;
  uStack_38 = 0x3e2cacad;
  uStack_34 = 0x3e34b4b5;
  uStack_30 = 0x3f800000;
  local_28 = DAT_00c7b640;
  local_4c = 0;
  local_48 = "##GAME###Online/CREATING_LOBBY";
  local_44 = 0xffffffff;
  local_40 = 0xffffffff;
  local_2c = 0;
  local_24 = DAT_00c7b644;
  local_20 = 1;
  FUN_009c2db0(&local_4c);
  local_c8 = 1000;
  local_74 = 0xdeadbeef;
  uVar3 = FUN_009c39e0(local_f8);
  iVar1 = *(int *)(in_ECX + 0x1864);
  *(undefined4 *)(in_ECX + 0x58) = uVar3;
  FUN_00914d90(in_ECX + 0x1864,*(undefined4 *)(iVar1 + 4));
  *(int *)(iVar1 + 4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(int *)(iVar1 + 8) = iVar1;
  *(undefined4 *)(in_ECX + 0x1868) = 0;
  iVar1 = *(int *)(in_ECX + 0x1870);
  iVar2 = *(int *)(in_ECX + 0x186c);
  uVar3 = extraout_ECX;
  if (iVar2 != iVar1) {
    do {
      FUN_00426980();
      iVar2 = iVar2 + 0x18;
    } while (iVar2 != iVar1);
    iVar2 = *(int *)(in_ECX + 0x186c);
    uVar3 = extraout_ECX_00;
  }
  *(int *)(in_ECX + 0x1870) = iVar2;
  iVar1 = *(int *)(in_ECX + 0x187c);
  iVar2 = *(int *)(in_ECX + 0x1878);
  if (iVar2 != iVar1) {
    do {
      FUN_00426980();
      iVar2 = iVar2 + 0x20;
    } while (iVar2 != iVar1);
    iVar2 = *(int *)(in_ECX + 0x1878);
    uVar3 = extraout_ECX_01;
  }
  *(int *)(in_ECX + 0x187c) = iVar2;
  *(undefined4 *)(in_ECX + 0x1888) = *(undefined4 *)(in_ECX + 0x1884);
  *(undefined4 *)(in_ECX + 0x1c90) = 0;
  *(undefined4 *)(in_ECX + 0x1c94) = 0;
  FUN_00a727b0(1,*(undefined4 *)(param_1 + 0xc),uVar3,in_ECX);
  local_7c = 0;
  local_78 = 0;
  local_84 = 0;
  local_80 = 0;
  local_8c = 0;
  local_88 = 0;
  FID_conflict__Tidy();
  FID_conflict__Tidy();
  ExceptionList = local_10;
  return;
}

