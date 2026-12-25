/* Static decompiler output; not original source. Address 0x0091ec60 */

void FUN_0091ec60(undefined4 param_1,undefined4 param_2,undefined ***param_3,undefined4 param_4,
                 undefined4 param_5)

{
  longlong lVar1;
  longlong lVar2;
  int in_ECX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined **local_a0;
  undefined4 *local_9c;
  uint uStack_98;
  undefined4 local_88;
  undefined4 local_84;
  undefined **local_7c;
  undefined **local_48;
  int local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0a510;
  local_10 = ExceptionList;
  uStack_98 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_9c = (undefined4 *)0x91ec95;
  local_18 = in_ECX;
  local_9c = (undefined4 *)FUN_0091cec0();
  local_8 = 0;
  local_88 = param_2;
  local_84 = param_3;
  local_a0 = (undefined **)0x91ecb4;
  FUN_0091fb80();
  local_9c = &local_88;
  local_8 = CONCAT31(local_8._1_3_,1);
  local_a0 = (undefined **)&param_2;
  FUN_0091fc30();
  local_9c = (undefined4 *)0x91ecd2;
  FUN_00a55d60();
  local_9c = (undefined4 *)0x91ecda;
  FUN_0069dac0();
  local_7c = KAGE::System::UserProfileBase::vftable;
  local_8 = 0xffffffff;
  local_9c = (undefined4 *)0x91ecf0;
  FUN_00a55d60();
  local_9c = (undefined4 *)0x91ecf8;
  FUN_0069dac0();
  param_3 = &local_a0;
  local_48 = KAGE::System::UserProfileBase::vftable;
  local_a0 = KAGE::System::UserProfileBase::vftable;
  local_9c = (undefined4 *)FUN_00a23ae0();
  local_8 = 2;
  local_a0 = KAGE::System::UserProfile::vftable;
  if (((local_9c != (undefined4 *)0x0) &&
      (*(int *)((int)local_9c + 8) != 0 || *(int *)((int)local_9c + 0xc) != 0)) &&
     (*(int *)((int)local_9c + 0x14) == 0)) {
    FUN_00a23610();
  }
  local_8 = 0xffffffff;
  FUN_0091d080(in_ECX,&DAT_00c93050,1);
  local_9c = (undefined4 *)0x91ed5d;
  uVar6 = FUN_00a68490();
  uVar4 = (uint)(uVar6 >> 0x20);
  lVar1 = (uVar6 & 0xffffffff) * 0x431bde82;
  lVar2 = (ulonglong)uVar4 * 0xd7b634db + ((uVar6 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar5 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar3 = (int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4((uint)lVar1,(uint)lVar2);
  lVar1 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar5,uVar3),uVar5 + uVar3);
  uVar3 = (uint)((ulonglong)lVar1 >> 0x20);
  *(uint *)(local_18 + 0x60) = (uint)lVar1 >> 0x12 | uVar3 * 0x4000;
  *(uint *)(local_18 + 100) = uVar3 >> 0x12;
  *(undefined4 *)(local_18 + 0x58) = 0x3f800000;
  ExceptionList = local_10;
  return;
}

