/* Static decompiler output; not original source. Address 0x00a6f770 */

void FUN_00a6f770(uint *param_1,char *param_2)

{
  uint *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  int *in_ECX;
  uint uVar8;
  undefined4 extraout_ECX;
  byte bVar9;
  char *_Dest;
  undefined1 local_30 [8];
  int local_28;
  undefined8 local_24;
  undefined1 local_18 [4];
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b133cd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*param_1 != 0 || param_1[1] != 0) &&
     ((puVar1 = (uint *)(in_ECX + 2), in_ECX[2] != *param_1 || (in_ECX[3] != param_1[1])))) {
    if (DAT_00c73674 == (byte *)0x0) {
      local_24 = 0;
      local_24._4_4_ = (int *)0x0;
      local_24._0_4_ = (byte *)0x0;
      iVar5 = (int)local_24._4_4_;
      uVar8 = (uint)(byte *)local_24;
    }
    else {
      iVar5 = *(int *)(DAT_00c73674 + 0xc);
      uVar8 = *(uint *)(DAT_00c73674 + 8);
    }
    if ((*puVar1 != uVar8) || (bVar2 = true, in_ECX[3] != iVar5)) {
      bVar2 = false;
    }
    local_14 = in_ECX;
    (**(code **)(PTR_vftable_00c5aa70 + 0xc))(0xffffffff,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (((DAT_00c73674 != (byte *)0x0) && (*puVar1 == *(uint *)(DAT_00c73674 + 8))) &&
       (in_ECX[3] == *(int *)(DAT_00c73674 + 0xc))) {
      DAT_00c73674 = (byte *)0x0;
    }
    FUN_00a24210(local_30,puVar1);
    if ((((*(char *)(local_28 + 0xd) == '\0') && (*(uint *)(local_28 + 0x14) <= (uint)in_ECX[3])) &&
        ((in_ECX[3] != *(uint *)(local_28 + 0x14) || (*(uint *)(local_28 + 0x10) <= *puVar1)))) &&
       (local_28 != DAT_00c798d8)) {
      uVar4 = FUN_00415d20(local_28);
      FUN_00a70fe0();
      FUN_00aef15c(uVar4,0x40);
    }
    local_8 = 0;
    (**(code **)(PTR_vftable_00c5aa70 + 0x10))();
    local_8 = 0xffffffff;
    uVar8 = param_1[1];
    *puVar1 = *param_1;
    in_ECX[3] = uVar8;
    FUN_00a70a10(local_18,local_14);
    local_8 = 1;
    if (((local_14 != (int *)0x0) && (cVar3 = (**(code **)(*local_14 + 0xc))(), cVar3 != '\0')) &&
       (DAT_00c7f608 != (code *)0x0)) {
      (*DAT_00c7f608)(local_18);
    }
    local_8 = 0xffffffff;
    if (bVar2) {
      DAT_00c73674 = (byte *)FUN_00a23ae0();
      *DAT_00c73674 = *DAT_00c73674 | 1;
    }
  }
  iVar5 = FUN_00a23bb0();
  if (iVar5 == 0) {
    FUN_00a23d40(extraout_ECX);
  }
  else {
    FUN_00a23df0(iVar5 + 0x20);
  }
  local_8 = 2;
  if ((((byte *)local_24 != (byte *)0x0) && (pbVar6 = (byte *)FUN_00a23bb0(), pbVar6 != (byte *)0x0)
      ) && (*(char **)(pbVar6 + 0x10) != param_2)) {
    if (*(char **)(pbVar6 + 0x10) != (char *)0x0) {
      local_8._0_1_ = 3;
      FUN_00a648b0(0,0);
      local_8 = CONCAT31(local_8._1_3_,2);
      pbVar6[0x10] = 0;
      pbVar6[0x11] = 0;
      pbVar6[0x12] = 0;
      pbVar6[0x13] = 0;
    }
    pcVar7 = param_2;
    if (param_2 == (char *)0x0) {
      _Dest = (char *)0x0;
    }
    else {
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      _Dest = (char *)FUN_00a0f4e0();
      pcVar7 = param_2;
      do {
        cVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar3 != '\0');
      strncpy(_Dest,param_2,(size_t)(pcVar7 + (1 - (int)(param_2 + 1))));
    }
    *(char **)(pbVar6 + 0x10) = _Dest;
    bVar9 = *pbVar6 | 2;
    if ((*(byte *)local_24 & 2) == 0) {
      bVar9 = *pbVar6 & 0xfd;
    }
    *pbVar6 = bVar9;
    if ((*(byte *)local_24 & 4) == 0) {
      bVar9 = bVar9 & 0xfb;
    }
    else {
      bVar9 = bVar9 | 4;
    }
    *pbVar6 = bVar9;
  }
  local_8 = 4;
  if (((local_24._4_4_ != (int *)0x0) &&
      (cVar3 = (**(code **)(*local_24._4_4_ + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7f608 != (code *)0x0)) {
    (*DAT_00c7f608)(&local_24);
  }
  ExceptionList = local_10;
  return;
}

