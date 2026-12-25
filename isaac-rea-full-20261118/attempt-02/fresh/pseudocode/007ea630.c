/* Static decompiler output; not original source. Address 0x007ea630 */

void FUN_007ea630(void)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  undefined4 extraout_ECX_08;
  undefined4 extraout_ECX_09;
  undefined4 extraout_ECX_10;
  undefined4 extraout_ECX_11;
  undefined1 local_b4 [4];
  int *local_b0;
  undefined1 local_ac [4];
  int *local_a8;
  undefined1 local_a4 [4];
  int *local_a0;
  undefined1 local_9c [4];
  int *local_98;
  undefined1 local_94 [4];
  int *local_90;
  undefined1 local_8c [4];
  int *local_88;
  undefined1 local_84 [4];
  int *local_80;
  undefined1 local_7c [4];
  int *local_78;
  undefined1 local_74 [4];
  int *local_70;
  undefined1 local_6c [4];
  int *local_68;
  undefined1 local_64 [4];
  int *local_60;
  undefined1 local_5c [4];
  int *local_58;
  undefined1 local_54 [4];
  int *local_50;
  undefined1 local_4c [4];
  int *local_48;
  undefined1 local_44 [4];
  int *local_40;
  undefined1 local_3c [4];
  int *local_38;
  undefined1 local_34 [4];
  int *local_30;
  undefined1 local_2c [4];
  int *local_28;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b00e5f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c797b4 == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_34,(int)DAT_00c78dc4,(int)DAT_00c78edc,"Shadow Surface",extraout_ECX)
    ;
    local_8 = 0;
    FUN_007090c0(uVar3);
    local_8 = 1;
    if (((local_30 != (int *)0x0) && (cVar2 = (**(code **)(*local_30 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_34);
    }
  }
  local_8 = 0xffffffff;
  if ((DAT_00c797cc == 0) && (*(char *)(DAT_00c7169c + 0x2a3c3) != '\0')) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_3c,(int)DAT_00c78dc4,(int)DAT_00c78edc,"Light Overlay Surface",
                         extraout_ECX_00);
    local_8 = 2;
    FUN_007090c0(uVar3);
    local_8 = 3;
    if ((local_38 != (int *)0x0) &&
       ((cVar2 = (**(code **)(*local_38 + 0xc))(), cVar2 != '\0' && (DAT_00c71644 != (code *)0x0))))
    {
      (*DAT_00c71644)(local_3c);
    }
  }
  local_8 = 0xffffffff;
  if ((DAT_00c797c4 == (int *)0x0) && (*(char *)(DAT_00c7169c + 0x2a3c5) != '\0')) {
    uVar3 = FUN_009588a0(local_44,"gfx/backdrop/caustics.png");
    local_8 = 4;
    FUN_0040c3b0(uVar3);
    local_8 = 5;
    if ((local_40 != (int *)0x0) &&
       ((cVar2 = (**(code **)(*local_40 + 0xc))(), cVar2 != '\0' && (DAT_00c7163c != (code *)0x0))))
    {
      (*DAT_00c7163c)(local_44);
    }
    piVar1 = DAT_00c797c4;
    local_8 = 0xffffffff;
    if ((DAT_00c797c4[0xe] != 0) || (DAT_00c797c4[0xf] != 0)) {
      (**(code **)(*DAT_00c797c4 + 0x48))(0,0);
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
    }
  }
  if ((DAT_00c797d4 == 0) && (*(char *)(DAT_00c7169c + 0x2a3c4) != '\0')) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_4c,DAT_00c79110,DAT_00c79114,"Shockwave Surface",extraout_ECX_01);
    local_8 = 6;
    FUN_007090c0(uVar3);
    local_8 = 7;
    if ((local_48 != (int *)0x0) &&
       ((cVar2 = (**(code **)(*local_48 + 0xc))(), cVar2 != '\0' && (DAT_00c71644 != (code *)0x0))))
    {
      (*DAT_00c71644)(local_4c);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c797dc == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_54,DAT_00c79110,DAT_00c79114,"Floor Water Surface",extraout_ECX_02);
    local_8 = 8;
    FUN_007090c0(uVar3);
    local_8 = 9;
    if (((local_50 != (int *)0x0) && (cVar2 = (**(code **)(*local_50 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_54);
    }
    local_8 = 0xffffffff;
  }
  if ((DAT_00c797e4 == 0) && (*(char *)(DAT_00c7169c + 0x2a3ca) != '\0')) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_5c,DAT_00c79110,DAT_00c79114,"Water Overlay Surface",extraout_ECX_03)
    ;
    local_8 = 10;
    FUN_007090c0(uVar3);
    local_8 = 0xb;
    if ((local_58 != (int *)0x0) &&
       ((cVar2 = (**(code **)(*local_58 + 0xc))(), cVar2 != '\0' && (DAT_00c71644 != (code *)0x0))))
    {
      (*DAT_00c71644)(local_5c);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c797fc == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_64,DAT_00c79110,DAT_00c79114,"Dizzy Overlay Surface",extraout_ECX_04)
    ;
    local_8 = 0xc;
    FUN_007090c0(uVar3);
    local_8 = 0xd;
    if (((local_60 != (int *)0x0) && (cVar2 = (**(code **)(*local_60 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_64);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c797ec == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_6c,0x30c,0x1d4,"Shading Surface (workaround)",extraout_ECX_05);
    local_8 = 0xe;
    FUN_007090c0(uVar3);
    local_8 = 0xf;
    if (((local_68 != (int *)0x0) && (cVar2 = (**(code **)(*local_68 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_6c);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c797f4 == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_74,0x30c,0x1d4,"Floor Water Surface (V2)",extraout_ECX_06);
    local_8 = 0x10;
    FUN_007090c0(uVar3);
    local_8 = 0x11;
    if (((local_70 != (int *)0x0) && (cVar2 = (**(code **)(*local_70 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_74);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c7981c == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_7c,0x30c,0x1d4,"Textured Pit Surface",extraout_ECX_07);
    local_8 = 0x12;
    FUN_007090c0(uVar3);
    local_8 = 0x13;
    if (((local_78 != (int *)0x0) && (cVar2 = (**(code **)(*local_78 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_7c);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c79804 == 0) {
    uVar3 = FUN_009588a0(local_84,"gfx/grid/grid_pit_mask.png");
    local_8 = 0x14;
    FUN_0040c3b0(uVar3);
    local_8 = 0x15;
    if (((local_80 != (int *)0x0) && (cVar2 = (**(code **)(*local_80 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_84);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c7980c == (int *)0x0) {
    uVar3 = FUN_009588a0(local_8c,"gfx/grid/lava.png");
    local_8 = 0x16;
    FUN_0040c3b0(uVar3);
    local_8 = 0x17;
    if (((local_88 != (int *)0x0) && (cVar2 = (**(code **)(*local_88 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_8c);
    }
    piVar1 = DAT_00c7980c;
    local_8 = 0xffffffff;
    if ((DAT_00c7980c[0xe] != 0) || (DAT_00c7980c[0xf] != 0)) {
      (**(code **)(*DAT_00c7980c + 0x48))(0,0);
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
    }
  }
  if (DAT_00c79814 == (int *)0x0) {
    uVar3 = FUN_009588a0(local_94,"gfx/grid/lava_cold.png");
    local_8 = 0x18;
    FUN_0040c3b0(uVar3);
    local_8 = 0x19;
    if (((local_90 != (int *)0x0) && (cVar2 = (**(code **)(*local_90 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_94);
    }
    piVar1 = DAT_00c79814;
    local_8 = 0xffffffff;
    if ((DAT_00c79814[0xe] != 0) || (DAT_00c79814[0xf] != 0)) {
      (**(code **)(*DAT_00c79814 + 0x48))(0,0);
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
    }
  }
  if (DAT_00c79824 == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_9c,(int)DAT_00c78dc4,(int)DAT_00c78edc,"Dust Overlay Surface",
                         extraout_ECX_08);
    local_8 = 0x1a;
    FUN_007090c0(uVar3);
    local_8 = 0x1b;
    if (((local_98 != (int *)0x0) && (cVar2 = (**(code **)(*local_98 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_9c);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c7982c == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_a4,(int)DAT_00c78dc4,(int)DAT_00c78edc,"Dust Overlay Temp Surface",
                         extraout_ECX_09);
    local_8 = 0x1c;
    FUN_007090c0(uVar3);
    local_8 = 0x1d;
    if (((local_a0 != (int *)0x0) && (cVar2 = (**(code **)(*local_a0 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_a4);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c7983c == (int *)0x0) {
    uVar3 = FUN_009588a0(local_ac,"gfx/backdrop/8bitclouds_64_thick.png");
    local_8 = 0x1e;
    FUN_0040c3b0(uVar3);
    local_8 = 0x1f;
    if (((local_a8 != (int *)0x0) && (cVar2 = (**(code **)(*local_a8 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_ac);
    }
    piVar1 = DAT_00c7983c;
    local_8 = 0xffffffff;
    if ((DAT_00c7983c[0xe] != 0) || (DAT_00c7983c[0xf] != 0)) {
      (**(code **)(*DAT_00c7983c + 0x48))(0,0);
      piVar1[0xe] = 0;
      piVar1[0xf] = 0;
    }
    piVar1 = DAT_00c7983c;
    if ((DAT_00c7983c[0xc] != 1) || (DAT_00c7983c[0xd] != 1)) {
      (**(code **)(*DAT_00c7983c + 0x44))(1,1);
      piVar1[0xc] = 1;
      piVar1[0xd] = 1;
    }
  }
  if (DAT_00c79844 == (int *)0x0) {
    uVar3 = FUN_009588a0(local_2c,"gfx/ash_mask.png");
    local_8 = 0x20;
    FUN_0040c3b0(uVar3);
    local_8 = 0x21;
    if (((local_28 != (int *)0x0) && (cVar2 = (**(code **)(*local_28 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(local_2c);
    }
    piVar1 = DAT_00c79844;
    local_8 = 0xffffffff;
    if ((DAT_00c79844[0xc] != 1) || (DAT_00c79844[0xd] != 1)) {
      (**(code **)(*DAT_00c79844 + 0x44))(1,1);
      piVar1[0xc] = 1;
      piVar1[0xd] = 1;
    }
  }
  if ((DAT_00c7984c == 0) && (*(char *)(DAT_00c7169c + 0x2a3ca) != '\0')) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_2c,DAT_00c79110,DAT_00c79114,"Heat Wave Surface",extraout_ECX_10);
    local_8 = 0x22;
    FUN_007090c0(uVar3);
    local_8 = 0x23;
    if ((local_28 != (int *)0x0) &&
       ((cVar2 = (**(code **)(*local_28 + 0xc))(), cVar2 != '\0' && (DAT_00c71644 != (code *)0x0))))
    {
      (*DAT_00c71644)(local_2c);
    }
    local_8 = 0xffffffff;
  }
  if (DAT_00c79854 == 0) {
    FUN_00a0f550(0);
    uVar3 = FUN_00a11f30(local_b4,DAT_00c79110,DAT_00c79114,"Mirror Surface",extraout_ECX_11);
    local_8 = 0x24;
    FUN_007090c0(uVar3);
    local_8 = 0x25;
    if (((local_b0 != (int *)0x0) && (cVar2 = (**(code **)(*local_b0 + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_b4);
    }
  }
  ExceptionList = local_10;
  return;
}

