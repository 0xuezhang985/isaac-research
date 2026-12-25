/* Static decompiler output; not original source. Address 0x009a79b0 */

void FUN_009a79b0(int param_1,undefined4 param_2,int param_3,float param_4,float param_5)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 extraout_ECX;
  int *piVar7;
  float fVar8;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined8 local_28;
  float local_1c;
  float local_18;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_00b0dd8d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar7 = (int *)(param_1 * 0x6dc + in_ECX);
  local_8 = 0;
  if ((*piVar7 != 0) && (iVar3 = FUN_0090b010(*(undefined4 *)(*piVar7 + 0x1618)), iVar3 != 0)) {
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) &&
       (cVar2 = (**(code **)(*(int *)(iVar3 + 0x370) + 0x14))(), cVar2 == '\0')) {
      if (piVar7[0x1b3] == 0) {
        uVar4 = FUN_009588a0(&local_28,"gfx/ui/online/colored_dots.png");
        local_8._0_1_ = 1;
        FUN_0040c3b0(uVar4);
        local_8 = (uint)local_8._1_3_ << 8;
        FUN_0040c440();
      }
      local_50 = 0.0;
      local_60 = 0.0;
      local_54 = 0.0;
      local_5c = 0.0;
      local_48 = 14.0;
      local_58 = 14.0;
      local_44 = 8.0;
      local_4c = 8.0;
      local_40 = CONCAT31(local_40._1_3_,1);
      iVar5 = FUN_00902530();
      local_60 = local_60 + 0.0;
      fVar8 = (float)(iVar5 << 3);
      local_5c = fVar8 + local_5c;
      local_58 = local_58 + 0.0;
      local_54 = fVar8 + local_54;
      local_50 = local_50 + 0.0;
      local_4c = fVar8 + local_4c;
      local_44 = fVar8 + local_44;
      local_48 = local_48 + 0.0;
      pcVar1 = *(code **)(*(int *)piVar7[0x1b3] + 0x18);
      FUN_00a0f550(0xffffffff);
      local_1c = param_4 - 7.0;
      local_18 = param_5 - 18.0;
      (*pcVar1)(&local_60,&local_1c,extraout_ECX);
    }
    cVar2 = (**(code **)(*(int *)(iVar3 + 0x370) + 0x14))();
    param_4 = (float)(int)((uint)(cVar2 == '\0') * 8 + -6) + param_4;
  }
  local_18 = param_5 - 16.0;
  local_1c = param_4;
  if (param_1 != 0) {
    local_1c = param_4 + 8.0;
  }
  if (param_3 == 0) {
    local_28 = 0;
    local_28._4_4_ = 0;
    local_28._0_4_ = 0;
    uVar4 = local_28._4_4_;
    uVar6 = (undefined4)local_28;
  }
  else {
    uVar4 = *(undefined4 *)(param_3 + 0xc);
    uVar6 = *(undefined4 *)(param_3 + 8);
  }
  uVar4 = FUN_0090f5f0(uVar6,uVar4,DAT_00c7169c + 0x4ae28,0x8c);
  local_58 = 0.0;
  local_54 = 9.18341e-41;
  local_50 = 0.0;
  local_4c = 1.0;
  local_48 = -NAN;
  local_44 = 0.0;
  local_40 = 0;
  local_8 = CONCAT31(local_8._1_3_,2);
  uVar6 = FUN_00a0f550(0xffffffff);
  local_28 = 0x3f0000003f000000;
  FUN_00a1b050(uVar4,&local_1c,&local_28,uVar6,&local_58);
  ExceptionList = local_10;
  return;
}

