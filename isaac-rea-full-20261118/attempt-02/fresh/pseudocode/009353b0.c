/* Static decompiler output; not original source. Address 0x009353b0 */

void FUN_009353b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *in_ECX;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  undefined4 *puStack_54;
  char *pcStack_50;
  uint uStack_4c;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  int *local_2c;
  undefined1 local_28 [4];
  int *local_24;
  undefined4 local_20;
  int *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0b1e5;
  local_10 = ExceptionList;
  uStack_4c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pcStack_50 = (char *)0x9353df;
  uVar5 = FUN_00935270();
  iVar1 = in_ECX[0x54];
  if (((iVar1 != 0x2e) && (iVar1 != 0x3b)) ||
     ((*(uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 0x1000) == 0)) {
    if (((iVar1 != 0x34) && (iVar1 != 0x35)) && (iVar1 != 0x36)) {
      pcStack_50 = (char *)0x9355d5;
      uVar5 = FUN_00935270();
      local_1c = (int *)&puStack_54;
      puStack_58 = in_ECX + 0xd;
      uStack_5c = 0x9355ea;
      FUN_0040c550();
      local_18 = (undefined1 *)&uStack_5c;
      local_8 = 10;
      puVar7 = in_ECX + 9;
      uVar6 = 0x935602;
      FUN_0040c550(puVar7);
      local_8 = CONCAT31(local_8._1_3_,0xb);
      FUN_0041c770(in_ECX);
      local_8 = 0xffffffff;
      FUN_009356a0(uVar5,in_ECX + 0x13ca,uVar6,puVar7);
      ExceptionList = local_10;
      return;
    }
    pcStack_50 = (char *)0x0;
    puStack_54 = (undefined4 *)*in_ECX;
    puStack_58 = (undefined4 *)0x935647;
    FUN_00a18300();
    pcStack_50 = (char *)0x935651;
    FUN_00a18230();
    pcStack_50 = (char *)&DAT_00c7b640;
    puStack_54 = &DAT_00c7b640;
    puStack_58 = &DAT_00c7b640;
    uStack_5c = 0;
    DAT_00c33910 = 0;
    FUN_0040a140();
    pcStack_50 = (char *)0x1;
    DAT_00c33910 = 1;
    puStack_54 = (undefined4 *)0x935684;
    FUN_00a19180();
    ExceptionList = local_10;
    return;
  }
  pcStack_50 = "gfx/backdrop/04x_ashpit_ash.png";
  puStack_54 = &local_30;
  puStack_58 = (undefined4 *)0x93541f;
  FUN_009588a0();
  pcStack_50 = (char *)0x0;
  local_8 = 0;
  puStack_54 = (undefined4 *)0x935430;
  FUN_0040c4a0();
  local_8._0_1_ = 1;
  iVar1 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  iVar2 = *(int *)(iVar1 + 0x10);
  iVar3 = *(int *)(iVar2 + 0x48);
  if (iVar3 - 9U < 4) {
    pcStack_50 = "gfx/backdrop/04x_ashpit_ash_Lfloor.png";
    puStack_54 = &local_20;
    puStack_58 = (undefined4 *)0x93545e;
    pcStack_50 = (char *)FUN_009588a0();
    local_8._0_1_ = 2;
    puStack_54 = (undefined4 *)0x93546b;
    FUN_0040c3b0();
    local_8._0_1_ = 3;
    if (local_1c == (int *)0x0) goto LAB_009354f2;
    pcStack_50 = (char *)0x93547d;
    cVar4 = (**(code **)(*local_1c + 0xc))();
    if ((cVar4 == '\0') || (DAT_00c7163c == (code *)0x0)) goto LAB_009354f2;
    pcStack_50 = (char *)&local_20;
  }
  else {
    if (((iVar1 == 0) || (iVar2 == 0)) ||
       ((iVar3 != 2 && (((iVar3 != 3 && (iVar3 != 5)) && (iVar3 != 7)))))) goto LAB_009354f2;
    pcStack_50 = "gfx/backdrop/04x_ashpit_ash_Nfloor.png";
    puStack_54 = &local_38;
    puStack_58 = (undefined4 *)0x9354b9;
    pcStack_50 = (char *)FUN_009588a0();
    local_8._0_1_ = 4;
    puStack_54 = (undefined4 *)0x9354c6;
    FUN_0040c3b0();
    local_8._0_1_ = 5;
    if (local_34 == (int *)0x0) goto LAB_009354f2;
    pcStack_50 = (char *)0x9354d8;
    cVar4 = (**(code **)(*local_34 + 0xc))();
    if ((cVar4 == '\0') || (DAT_00c7163c == (code *)0x0)) goto LAB_009354f2;
    pcStack_50 = (char *)&local_38;
  }
  puStack_54 = (undefined4 *)0x9354eb;
  (*DAT_00c7163c)();
LAB_009354f2:
  local_8._0_1_ = 1;
  local_14 = (undefined1 *)&puStack_54;
  puStack_58 = (undefined4 *)local_28;
  uStack_5c = 0x935503;
  FUN_0040c550();
  local_18 = (undefined1 *)&uStack_5c;
  local_8._0_1_ = 6;
  puVar7 = &local_30;
  uVar6 = 0x935518;
  FUN_0040c550(puVar7);
  local_8._0_1_ = 7;
  FUN_0041c770(in_ECX);
  local_8._0_1_ = 1;
  FUN_009356a0(uVar5,in_ECX + 0x13ca,uVar6,puVar7);
  pcStack_50 = (char *)0x0;
  puStack_54 = (undefined4 *)0x935544;
  FUN_0040c7f0();
  pcStack_50 = (char *)0x0;
  puStack_54 = (undefined4 *)0x93554e;
  FUN_0040c7f0();
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_24 != (int *)0x0) {
    pcStack_50 = (char *)0x935560;
    cVar4 = (**(code **)(*local_24 + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      pcStack_50 = local_28;
      puStack_54 = (undefined4 *)0x935573;
      (*DAT_00c7163c)();
    }
  }
  local_8 = 9;
  if (local_2c != (int *)0x0) {
    pcStack_50 = (char *)0x93558f;
    cVar4 = (**(code **)(*local_2c + 0xc))();
    if ((cVar4 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      pcStack_50 = (char *)&local_30;
      puStack_54 = (undefined4 *)0x9355aa;
      (*DAT_00c7163c)();
      ExceptionList = local_10;
      return;
    }
  }
  ExceptionList = local_10;
  return;
}

