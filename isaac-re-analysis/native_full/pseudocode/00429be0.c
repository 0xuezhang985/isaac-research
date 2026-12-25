/* Static decompiler output; not original source. Address 0x00429be0 */

void FUN_00429be0(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 local_1c [4];
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1c45;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(undefined4 **)(in_ECX + 0xc) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0xc))(1,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  switch(param_1) {
  case 1:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x34);
    local_8 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeNormal::vftable;
      puVar4[0xb] = 0xb4;
      puVar4[0xc] = 6;
      goto LAB_00429ed1;
    }
    break;
  case 2:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 1;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeIpecac::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 3:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 2;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeBomberman::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 4:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x34);
    local_8 = 3;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeLudovico::vftable;
      puVar4[0xb] = 0;
      puVar4[0xc] = 0;
      local_8._0_1_ = 5;
      uVar3 = FUN_009588a0(local_1c,
                           "gfx/Items/Collectibles/collectibles_329_theludovicotechnique.png");
      local_8._0_1_ = 6;
      FUN_0040c3b0(uVar3);
      local_8._0_1_ = 7;
      if (((local_18 != (int *)0x0) && (cVar2 = (**(code **)(*local_18 + 0xc))(), cVar2 != '\0')) &&
         (DAT_00c7163c != (code *)0x0)) {
        (*DAT_00c7163c)(local_1c);
      }
      local_8 = CONCAT31(local_8._1_3_,5);
      piVar1 = (int *)puVar4[0xb];
      if ((piVar1[0xc] != 1) || (piVar1[0xd] != 1)) {
        (**(code **)(*piVar1 + 0x44))(1,1);
        piVar1[0xc] = 1;
        piVar1[0xd] = 1;
      }
      goto LAB_00429ed1;
    }
    break;
  case 5:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 8;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeSumo::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 6:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 9;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeKnockout::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 7:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 10;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeSwordFight::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 8:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 0xb;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeMachineGun::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 9:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 0xc;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeIndigestion::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 10:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 0xd;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeKnifeFight::vftable;
      goto LAB_00429ed1;
    }
    break;
  case 0xb:
    puVar4 = (undefined4 *)FUN_00a0f4c0(0x2c);
    local_8 = 0xe;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0042a350();
      *puVar4 = IsaacRepentancePlus::DeathmatchTypeVenom::vftable;
      goto LAB_00429ed1;
    }
    break;
  default:
    FUN_00a112c0(0x10,"Unknown type specified\n");
  }
  puVar4 = (undefined4 *)0x0;
LAB_00429ed1:
  *(undefined4 **)(in_ECX + 0xc) = puVar4;
  ExceptionList = local_10;
  return;
}

