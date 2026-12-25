/* Static decompiler output; not original source. Address 0x009dfc90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_009dfc90(int param_1,int param_2,undefined4 param_3,int param_4)

{
  float *pfVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined *puVar6;
  int *in_ECX;
  int iVar7;
  undefined4 extraout_ECX;
  uint uVar8;
  undefined4 extraout_ECX_00;
  undefined1 *puVar9;
  float fVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined1 local_19c [112];
  undefined1 local_12c [112];
  undefined1 local_bc [20];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined1 local_88;
  int *local_84;
  int *local_80;
  undefined8 local_7c;
  undefined1 *local_74;
  int *local_70 [12];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f715;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_70[0] = (int *)FUN_00a0f4c0(0x38,local_14);
  if (local_70[0] == (int *)0x0) {
    local_70[0] = (int *)0x0;
  }
  else {
    local_70[0] = (int *)FUN_009dc6e0();
  }
  pfVar1 = (float *)in_ECX[1];
  if (pfVar1 == (float *)in_ECX[2]) {
    FUN_00428590(pfVar1,local_70);
  }
  else {
    *pfVar1 = (float)local_70[0];
    in_ECX[1] = in_ECX[1] + 4;
  }
  iVar7 = in_ECX[1];
  iVar2 = *in_ECX;
  *local_70[0] = param_2;
  local_70[0][1] = (iVar7 - iVar2 >> 2) + -1;
  local_70[0][2] = param_1;
  local_70[0][4] = param_4;
  if (param_4 != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) | *(uint *)(param_4 + 0x54);
  }
  local_7c = 0;
  *(int *)(param_2 + 4) = -(in_ECX[1] - *in_ECX >> 2);
  FUN_006856c0(&local_7c);
  puVar4 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar4 + 1) != (byte *)0x0) {
    *(byte *)(puVar4 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar4 = DAT_00c79948;
  FUN_00a18300(in_ECX[3],0);
  DAT_00c79900 = 0;
  DAT_00c79904 = 1;
  DAT_00c79908 = 7;
  if ((DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c7990c = 1;
  iVar7 = param_2 + 0x38;
  puVar6 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar6 = DAT_00c379b8;
  }
  DAT_00c79910 = 7;
  if (0xf < *(uint *)(param_2 + 0x4c)) {
    iVar7 = *(int *)(param_2 + 0x38);
  }
  DAT_00c379b8 = puVar6;
  FUN_009588a0(&local_84,iVar7);
  local_8 = 0;
  puVar9 = &DAT_42000000;
  if (local_84 != (int *)0x0) {
    local_74 = &DAT_42000000;
    local_70[0] = (int *)&DAT_42000000;
    local_7c = 0;
    FUN_00a11160(&local_7c,&local_74,extraout_ECX);
    FUN_00a0f550(0xffffffff);
    uVar5 = ~*(uint *)(param_2 + 4);
    local_7c = 0x4200000042000000;
    uVar8 = uVar5 & 0x8000001f;
    if ((int)uVar8 < 0) {
      uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
    }
    local_74 = (undefined1 *)((float)(int)uVar8 * (float)puVar9);
    puVar11 = &local_7c;
    local_70[0] = (int *)((float)((int)(uVar5 + ((int)uVar5 >> 0x1f & 0x1fU)) >> 5) * (float)puVar9)
    ;
    FUN_00a10e70(&local_74,puVar11,local_bc);
    uVar12 = 0x9dfea4;
    FUN_00407170();
    FUN_0040c550(&local_84);
    FUN_00683060(1,puVar11,uVar12);
    (**(code **)(*local_84 + 0x14))(&uStack_38,local_12c,&DAT_00c37944);
  }
  uVar12 = 1;
  FUN_0040ccd0(&DAT_00b1a4ec,0);
  FUN_00a19180(1);
  FUN_00a18300(in_ECX[5],0);
  if ((DAT_00c798e4 & 4) == 0) {
    uVar12 = 6;
  }
  DAT_00c79900 = 0;
  puVar6 = &DAT_00c79118;
  if ((DAT_00c7911c & 1) == 0) {
    puVar6 = DAT_00c379b8;
  }
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  DAT_00c379b8 = puVar6;
  DAT_00c79904 = uVar12;
  uVar12 = FUN_009588a0(&local_7c,"gfx/promo/gfuel/ui/death items.png");
  local_8._0_1_ = 1;
  FUN_0040c3b0(uVar12);
  local_8._0_1_ = 2;
  if (local_7c._4_4_ != (int *)0x0) {
    cVar3 = (**(code **)(*local_7c._4_4_ + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_7c);
    }
  }
  local_8 = (uint)local_8._1_3_ << 8;
  fVar10 = 16.0;
  local_98 = 0;
  local_9c = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0x41800000;
  local_94 = 0x41800000;
  local_90 = 0x41800000;
  local_8c = 0x41800000;
  local_88 = 1;
  FUN_00a0f550(0xffffffff);
  uVar5 = ~*(uint *)(param_2 + 4);
  local_7c = 0x4200000042000000;
  uVar8 = uVar5 & 0x8000001f;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xffffffe0) + 1;
  }
  local_74 = (undefined1 *)((float)(int)uVar8 * fVar10);
  puVar9 = local_bc;
  puVar11 = &local_7c;
  local_70[0] = (int *)((float)((int)(uVar5 + ((int)uVar5 >> 0x1f & 0x1fU)) >> 5) * fVar10);
  FUN_00a10e70(&local_74,puVar11,puVar9);
  local_20 = 0;
  local_40 = 0x3f800000;
  uStack_3c = 0x3f800000;
  uStack_38 = 0x3f800000;
  uStack_34 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0040c550(&local_84);
  FUN_00683060(1,puVar11,puVar9);
  (**(code **)(*local_84 + 0x14))(&local_a8,local_19c,&DAT_00c37944);
  FUN_00a19180(1);
  FUN_006836c0();
  FUN_00a14050(extraout_ECX_00);
  FUN_0084f0a0(param_2,1);
  iVar7 = in_ECX[1];
  iVar2 = *in_ECX;
  local_8 = 3;
  if (local_80 != (int *)0x0) {
    cVar3 = (**(code **)(*local_80 + 0xc))();
    if ((cVar3 != '\0') && (DAT_00c7163c != (code *)0x0)) {
      (*DAT_00c7163c)(&local_84);
    }
  }
  ExceptionList = local_10;
  return -(iVar7 - iVar2 >> 2);
}

