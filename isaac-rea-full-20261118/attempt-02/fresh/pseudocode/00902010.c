/* Static decompiler output; not original source. Address 0x00902010 */

/* WARNING: Removing unreachable block (ram,0x0090249f) */
/* WARNING: Removing unreachable block (ram,0x009024ae) */
/* WARNING: Removing unreachable block (ram,0x009024be) */
/* WARNING: Removing unreachable block (ram,0x009024c4) */
/* WARNING: Removing unreachable block (ram,0x00902350) */
/* WARNING: Removing unreachable block (ram,0x009022e5) */
/* WARNING: Removing unreachable block (ram,0x00902277) */
/* WARNING: Removing unreachable block (ram,0x0090220b) */
/* WARNING: Removing unreachable block (ram,0x0090217a) */
/* WARNING: Removing unreachable block (ram,0x00902145) */
/* WARNING: Removing unreachable block (ram,0x009021af) */
/* WARNING: Removing unreachable block (ram,0x00902240) */
/* WARNING: Removing unreachable block (ram,0x009022ae) */
/* WARNING: Removing unreachable block (ram,0x0090231c) */
/* WARNING: Removing unreachable block (ram,0x00902382) */

undefined1 FUN_00902010(int param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  char *pcVar5;
  uint uVar6;
  int local_3c;
  byte local_38;
  uint local_34;
  int local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b083f5;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_8 = 0;
  if (*(char *)(*(int *)(**(int **)(param_1 + 8) + 0x14) + 5) != '\x01') {
    FUN_00a112c0(0x10,"Specified message is not an input message",uVar2);
  }
  if (*(int *)(param_1 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar2);
  }
  if (*(int *)(param_1 + 0xc) != 1) {
    FUN_00a112c0(0x10,"This function should only be called on consolidated messages",uVar2);
  }
  local_8 = CONCAT31(local_8._1_3_,1);
  local_30 = 1;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0xfedcba76;
  local_1c = 0;
  FUN_00a57db0(&local_1c,4,1);
  local_18 = 0;
  FUN_00a57db0(&local_18,4,1);
  local_28 = local_18;
  local_18 = 0;
  FUN_00a57db0(&local_18,4,1);
  uVar2 = local_18;
  local_24 = local_18;
  local_18 = 0;
  FUN_00a57db0(&local_18,4,1);
  local_20 = local_18;
  if (uVar2 != 0) {
    FUN_0090d4a0(&local_28);
  }
  FUN_00683410(&local_28,0xc);
  local_18 = 0;
  FUN_00a57db0(&local_18,4,1);
  uVar6 = local_18;
  local_2c = local_18;
  local_18 = 0;
  FUN_00a57db0(&local_18,2,1);
  local_28 = CONCAT22(local_28._2_2_,(undefined2)local_18);
  local_18 = 0;
  FUN_00a57db0(&local_18,2,1);
  local_28 = CONCAT22((undefined2)local_18,(undefined2)local_28);
  local_18 = 0;
  FUN_00a57db0(&local_18,2,1);
  local_24 = CONCAT22(local_24._2_2_,(undefined2)local_18);
  local_18 = 0;
  FUN_00a57db0(&local_18,2,1);
  local_24 = CONCAT22((undefined2)local_18,(undefined2)local_24);
  local_18 = 0;
  FUN_00a57db0(&local_18,2,1);
  local_20 = CONCAT22(local_20._2_2_,(undefined2)local_18);
  local_11 = 0;
  FUN_00a57db0(&local_11,1,1);
  local_20._0_3_ = CONCAT12(local_11,(undefined2)local_20);
  local_11 = 0;
  FUN_00a57db0(&local_11,1,1);
  local_20 = CONCAT13(local_11,(undefined3)local_20);
  FUN_00683410(&local_2c,0x10);
  uVar2 = *(uint *)(DAT_00c7169c + 0x4b3e4);
  if (uVar6 < uVar2) {
    pcVar5 = 
    "NetInputDevice::ProcessInputMessage - Dropping input packet outside of match scope. Received Frame: %d, Current Frame: %d\n"
    ;
LAB_0090244d:
    FUN_00a112c0(1,pcVar5,uVar6,uVar2);
  }
  else {
    iVar3 = FUN_00901190(uVar6);
    if (iVar3 == 0) {
      uVar2 = local_34;
      if ((local_30 == 0) && (local_38 != 0)) {
        if (local_38 < 4) {
          memset((void *)((int)&local_3c + (uint)local_38),0,(uint)(byte)(4 - local_38));
        }
        uVar2 = local_34 * -0x80000000 + (local_34 >> 1) + local_3c;
      }
      if (uVar2 == local_1c) {
        FUN_00901070(&local_2c);
        FUN_00901070(&local_2c);
        uVar4 = 1;
        goto LAB_00902459;
      }
      pcVar5 = 
      "NetInputDevice::ProcessInputMessage - CHECKSUM MISMATCH! Expected: %08x, Received: %08x\n";
      uVar6 = local_1c;
      goto LAB_0090244d;
    }
    FUN_00a112c0(1,
                 "NetInputDevice::ProcessInputMessage - Dropping input packet for frame we already have. Frame: %d\n"
                 ,uVar6);
  }
  uVar4 = 0;
LAB_00902459:
  local_8 = 2;
  if (((param_2 != (int *)0x0) && (cVar1 = (**(code **)(*param_2 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7f070 != (code *)0x0)) {
    (*DAT_00c7f070)(&param_1);
  }
  ExceptionList = local_10;
  return uVar4;
}

