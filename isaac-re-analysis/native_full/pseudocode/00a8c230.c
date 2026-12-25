/* Static decompiler output; not original source. Address 0x00a8c230 */

undefined4 * FUN_00a8c230(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b14a72;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar3 = (undefined4 *)FUN_00a0f4c0(0x50,uVar2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = param_1;
    puVar3[2] = param_2;
    puVar3[3] = param_3;
    puVar6 = puVar3 + 4;
    *puVar6 = theoraplayer::Timer::vftable;
    puVar3[5] = 0;
    puVar3[6] = 0x3f800000;
    *(undefined1 *)(puVar3 + 7) = 0;
    local_8._0_1_ = 2;
    local_8._1_3_ = 0;
    puVar1 = puVar3 + 0xf;
    *puVar3 = KAGE::System::TheoraAudioInterfaceKAGE::vftable;
    *puVar6 = KAGE::System::TheoraAudioInterfaceKAGE::vftable;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    *puVar1 = 0;
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x12] = 0;
    puVar3[0x13] = 0;
    puVar4 = (undefined4 *)FUN_00a0f4c0(8,uVar2);
    puVar4[1] = 0;
    *puVar1 = puVar4;
    *puVar4 = puVar1;
    local_8 = CONCAT31(local_8._1_3_,3);
    if ((DAT_00c5aaa4 & 1) != 0) {
      puVar3[10] = (param_2 * param_3) / 10;
      uVar5 = FUN_00a0f4e0();
      puVar3[0xb] = uVar5;
      alGenSources(1,puVar3 + 8);
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)(param_1 + 0x2c);
      }
      *(undefined4 **)(param_1 + 0x28) = puVar6;
    }
    ExceptionList = local_10;
    return puVar3;
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}

