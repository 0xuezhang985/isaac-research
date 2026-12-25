/* Static decompiler output; not original source. Address 0x00a76420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_00a76420(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 *local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [4];
  int *local_48;
  undefined **local_44;
  int local_40;
  undefined4 local_3c;
  char local_38 [36];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b13e25;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_44 = KAGE::System::UserProfileBase::vftable;
  local_40 = FUN_00a23ae0(local_14);
  local_8 = 0;
  local_44 = KAGE::System::UserProfile::vftable;
  if (((local_40 != 0) && (*(int *)(local_40 + 8) != 0 || *(int *)(local_40 + 0xc) != 0)) &&
     (*(int *)(local_40 + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_8 = 1;
  builtin_strncpy(local_38,"KAGE_P2P_SOCKET_ID",0x13);
  local_38[0x13] = '\0';
  local_38[0x14] = '\0';
  local_38[0x15] = '\0';
  local_38[0x16] = '\0';
  local_38[0x17] = '\0';
  local_38[0x18] = '\0';
  local_38[0x19] = '\0';
  local_38[0x1a] = '\0';
  local_38[0x1b] = '\0';
  local_38[0x1c] = '\0';
  local_38[0x1d] = '\0';
  local_38[0x1e] = '\0';
  local_38[0x1f] = '\0';
  local_38[0x20] = '\0';
  local_38[0x21] = '\0';
  local_38[0x22] = '\0';
  local_70 = DAT_00c5ac00;
  local_38[0x23] = 0;
  local_3c = 1;
  local_64 = 0;
  local_50 = 0;
  local_74 = 3;
  piVar2 = (int *)FUN_00a239e0(local_4c);
  local_6c = *(undefined4 *)(*piVar2 + 0x10);
  local_8._0_1_ = 2;
  if (local_48 != (int *)0x0) {
    cVar1 = (**(code **)(*local_48 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(local_4c);
    }
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  local_68 = &local_3c;
  local_60 = param_3;
  local_5c = param_2;
  local_58 = 1;
  local_54 = 0;
  uVar3 = _EOS_Platform_GetP2PInterface_4(DAT_00c5ac04,&local_74);
  iVar4 = _EOS_P2P_SendPacket_8(uVar3);
  if (iVar4 != 0) {
    uVar3 = _EOS_EResult_ToString_4(iVar4);
    FUN_00a112c0(8,"Failed to send P2P data: %s\n",uVar3);
  }
  ExceptionList = local_10;
  return iVar4 == 0;
}

