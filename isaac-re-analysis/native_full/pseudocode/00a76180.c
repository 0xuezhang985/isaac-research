/* Static decompiler output; not original source. Address 0x00a76180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a76180(void)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int *local_50;
  undefined4 local_4c [2];
  undefined1 local_41;
  undefined4 local_40;
  undefined1 local_3c [40];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13ddd;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_5c = DAT_00c5ac00;
  local_58 = 0;
  local_60 = 2;
  local_40 = 0;
  uVar4 = _EOS_Platform_GetP2PInterface_4(DAT_00c5ac04,&local_60,&local_40,local_14);
  iVar5 = _EOS_P2P_GetNextReceivedPacketSize_12(uVar4);
  uVar4 = local_70;
  local_70 = local_40;
  do {
    local_40 = local_70;
    if (iVar5 != 0) {
      local_70 = uVar4;
      FUN_00a77f70();
      ExceptionList = local_10;
      return;
    }
    local_6c = 0;
    local_78 = 2;
    local_74 = DAT_00c5ac00;
    iVar5 = FUN_00a0f4e0();
    uVar4 = _EOS_Platform_GetP2PInterface_4
                      (DAT_00c5ac04,&local_78,local_4c,local_3c,&local_41,iVar5,&local_40);
    iVar6 = _EOS_P2P_ReceivePacket_28(uVar4);
    if (iVar6 == 0) {
      FUN_00a70020(&local_54,local_4c[0],0,0);
      local_8 = 0;
      local_68 = *(undefined4 *)(local_54 + 8);
      local_64 = *(undefined4 *)(local_54 + 0xc);
      FUN_00a78a10(&local_68,iVar5,local_40);
      local_8 = 1;
      if (((local_50 != (int *)0x0) && (cVar3 = (**(code **)(*local_50 + 0xc))(), cVar3 != '\0')) &&
         (DAT_00c7f608 != (code *)0x0)) {
        (*DAT_00c7f608)(&local_54);
      }
LAB_00a762dc:
      local_8 = 0xffffffff;
    }
    else if (iVar5 != 0) {
      if (DAT_00c7de78 == 0) {
        puVar7 = &DAT_00c7f618;
      }
      else {
        puVar7 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar2 = *(uint *)(iVar5 + -4);
      uVar1 = *puVar7;
      *puVar7 = *puVar7 - uVar2;
      puVar7[1] = puVar7[1] - (uint)(uVar1 < uVar2);
      free((void *)(iVar5 + -4));
      goto LAB_00a762dc;
    }
    uVar4 = _EOS_Platform_GetP2PInterface_4(DAT_00c5ac04,&local_60,&local_40);
    iVar5 = _EOS_P2P_GetNextReceivedPacketSize_12(uVar4);
    uVar4 = local_70;
    local_70 = local_40;
  } while( true );
}

