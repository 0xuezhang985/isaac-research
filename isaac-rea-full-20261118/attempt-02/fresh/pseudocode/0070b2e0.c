/* Static decompiler output; not original source. Address 0x0070b2e0 */

undefined4 * FUN_0070b2e0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc759;
  local_10 = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  switch(in_ECX) {
  default:
    return (undefined4 *)0x0;
  case 1:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154,uVar1);
    local_8 = 0;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Decoration::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x198,uVar1);
    local_8 = 1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Rock::vftable;
      puVar2[0x55] = 0;
      puVar2[0x59] = 0;
      puVar2[0x5a] = 0xf;
      *(undefined1 *)(puVar2 + 0x55) = 0;
      puVar2[0x5b] = 0;
      puVar2[0x5f] = 0;
      puVar2[0x60] = 0xf;
      *(undefined1 *)(puVar2 + 0x5b) = 0;
      puVar2[0x61] = 0;
      puVar2[0x62] = 0;
      puVar2[99] = 0;
      goto LAB_0070b8aa;
    }
    break;
  case 7:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x158,uVar1);
    local_8 = 6;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Pit::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 8:
  case 9:
  case 0x1c:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x158,uVar1);
    local_8 = 0xd;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Spikes::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 10:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154,uVar1);
    local_8 = 0xe;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Web::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0xb:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x158,uVar1);
    local_8 = 0xf;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Lock::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0xc:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x158,uVar1);
    local_8 = 0xc;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_TNT::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0xd:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x390,uVar1);
    local_8 = 8;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      local_8._0_1_ = 9;
      *puVar2 = IsaacRepentancePlus::GridEntity_Fire::vftable;
      FUN_004074c0();
      puVar2[0x9c] = 0;
      puVar2[0x9d] = 0;
      puVar2[0x9e] = 0;
      local_8 = CONCAT31(local_8._1_3_,0xb);
      FUN_004074c0();
      goto LAB_0070b8aa;
    }
    break;
  case 0xe:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x19c,uVar1);
    local_8 = 7;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Poop::vftable;
      puVar2[0x56] = 0;
      puVar2[0x5a] = 0;
      puVar2[0x5b] = 0xf;
      *(undefined1 *)(puVar2 + 0x56) = 0;
      puVar2[0x5d] = 0;
      puVar2[0x5e] = 0;
      puVar2[0x5f] = 0;
      puVar2[0x60] = 0;
      puVar2[0x61] = DAT_00c7b640;
      puVar2[0x62] = DAT_00c7b644;
      puVar2[99] = DAT_00c7b640;
      puVar2[100] = DAT_00c7b644;
      puVar2[0x65] = 0;
      puVar2[0x66] = 0;
      goto LAB_0070b8aa;
    }
    break;
  case 0xf:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154,uVar1);
    local_8 = 5;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Wall::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0x10:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x404,uVar1);
    local_8 = 2;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      local_8._0_1_ = 3;
      *puVar2 = IsaacRepentancePlus::GridEntity_Door::vftable;
      FUN_004074c0();
      local_8 = CONCAT31(local_8._1_3_,4);
      FUN_004074c0();
      puVar2[0xe9] = 0;
      puVar2[0xed] = 0;
      puVar2[0xee] = 0xf;
      *(undefined1 *)(puVar2 + 0xe9) = 0;
      puVar2[0xef] = 0;
      puVar2[0xf3] = 0;
      puVar2[0xf4] = 0xf;
      *(undefined1 *)(puVar2 + 0xef) = 0;
      puVar2[0xf5] = 0;
      puVar2[0xf9] = 0;
      puVar2[0xfa] = 0xf;
      *(undefined1 *)(puVar2 + 0xf5) = 0;
      puVar2[0xfb] = 0;
      puVar2[0xff] = 0;
      puVar2[0x100] = 0xf;
      *(undefined1 *)(puVar2 + 0xfb) = 0;
      goto LAB_0070b8aa;
    }
    break;
  case 0x11:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x158,uVar1);
    local_8 = 0x10;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_TrapDoor::vftable;
      puVar2[0x55] = 0;
      goto LAB_0070b8aa;
    }
    break;
  case 0x12:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154,uVar1);
    local_8 = 0x11;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Stairs::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0x13:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154,uVar1);
    local_8 = 0x12;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Gravity::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0x14:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x27c,uVar1);
    local_8 = 0x13;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      local_8 = CONCAT31(local_8._1_3_,0x14);
      *puVar2 = IsaacRepentancePlus::GridEntity_PressurePlate::vftable;
      FUN_004074c0();
      *(undefined8 *)(puVar2 + 0x9c) = 0x900000005;
      puVar2[0x9b] = 0xaa17414f;
      puVar2[0x9e] = 7;
      goto LAB_0070b8aa;
    }
    break;
  case 0x15:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x158,uVar1);
    local_8 = 0x15;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Statue::vftable;
      goto LAB_0070b8aa;
    }
    break;
  case 0x17:
    ExceptionList = &local_10;
    puVar2 = (undefined4 *)FUN_00a0f4c0(0x154,uVar1);
    local_8 = 0x16;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00709c40();
      *puVar2 = IsaacRepentancePlus::GridEntity_Teleporter::vftable;
      goto LAB_0070b8aa;
    }
  }
  puVar2 = (undefined4 *)0x0;
LAB_0070b8aa:
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = local_10;
    return (undefined4 *)0x0;
  }
  puVar2[1] = in_ECX;
  puVar2[9] = in_EDX;
  ExceptionList = local_10;
  return puVar2;
}

