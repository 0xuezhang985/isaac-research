/* Static decompiler output; not original source. Address 0x008ee4d0 */

void FUN_008ee4d0(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined8 uStack_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  iVar4 = param_4;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b0735d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)(param_4 + 0x6c8) == '\0') {
    switch(param_3) {
    case 0:
      uVar7 = FUN_00a23920();
      uVar2 = FUN_008e74d0(uVar7);
      uStack_8 = 0;
      uStack_1c = FUN_00a23920();
      FUN_008eeed0(&uStack_1c);
      FUN_008ea360(uVar2);
      iVar4 = iVar4 + 0x6a0;
      uStack_8 = 0xffffffff;
      iVar3 = FUN_008eeed0(iVar4);
      bVar6 = *(char *)(iVar3 + 9) != '\0';
      iVar3 = FUN_008eeed0(iVar4);
      cVar1 = *(char *)(iVar3 + 10);
      FUN_00a112c0(1,
                   "Menu_OnlineLobby::on_lobby_user_modified() eLobbyUserModification::Joined: Sending lobby info \n"
                  );
      iVar4 = FUN_008eeed0(iVar4);
      uVar8 = 0;
      uVar2 = 3;
      bVar5 = bVar6 | 2;
      if (cVar1 == '\0') {
        bVar5 = bVar6;
      }
      param_4 = (uint)CONCAT21(CONCAT11((char)((uint)param_4 >> 0x18),*(undefined1 *)(iVar4 + 8)),
                               bVar5) << 8;
      FUN_00a296e0(&uStack_1c,1,&param_4,3,0);
      uStack_8 = 1;
      FUN_008ef1d0(&uStack_1c);
      FUN_00a29740(param_2,uVar2,uVar8);
      uStack_8 = 0xffffffff;
      FUN_00708d40();
      FUN_00a112c0(1,
                   "Menu_OnlineLobby::on_lobby_user_modified() eLobbyUserModification::Joined: Sending local save data \n"
                  );
      iVar3 = DAT_00c7169c;
      uVar2 = (**(code **)(*(int *)(DAT_00c7169c + 0x4c3ec) + 4))();
      iVar4 = *(int *)(iVar3 + 0x4c3dc);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar3 + 0x4c3d0);
      }
      uVar8 = 0;
      FUN_00a296e0(&uStack_1c,1,iVar4,uVar2,0);
      uStack_8 = 2;
      FUN_008ef1d0(&uStack_1c);
      FUN_00a29740(param_2,uVar2,uVar8);
      FUN_00708d40();
      ExceptionList = local_10;
      return;
    case 1:
    case 2:
    case 3:
    case 4:
      iVar4 = *(int *)(param_2 + 4);
      if (iVar4 == 0) {
        uStack_1c = 0;
        uStack_1c._4_4_ = 0;
        uStack_1c._0_4_ = 0;
        uVar2 = uStack_1c._4_4_;
        uVar8 = (undefined4)uStack_1c;
      }
      else {
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
        uVar8 = *(undefined4 *)(iVar4 + 8);
      }
      FUN_00a112c0(1,"Menu_OnlineLobby::on_lobby_user_modified() Player %llu left \n",uVar8,uVar2,
                   DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
      iVar4 = *(int *)(param_2 + 4);
      if (iVar4 == 0) {
        uStack_1c._4_4_ = 0;
        uStack_1c._0_4_ = 0;
      }
      else {
        uStack_1c._0_4_ = *(undefined4 *)(iVar4 + 8);
        uStack_1c._4_4_ = *(undefined4 *)(iVar4 + 0xc);
      }
      FUN_008eefb0(&uStack_1c);
    }
  }
  ExceptionList = local_10;
  return;
}

