/* Static decompiler output; not original source. Address 0x0095f1f0 */

void FUN_0095f1f0(void)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  double dVar8;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c7ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(DAT_00c7169c + 0x4a920) != 0) {
    local_24 = *(float *)(in_ECX + 0x34) * DAT_00bf93e8;
    fVar6 = (float10)roundf();
    local_24 = (float)fVar6;
    local_18 = local_24 / DAT_00bf93e8;
    iVar2 = *(int *)(in_ECX + 0x24);
    if ((((iVar2 != 0) && (uVar4 = *(uint *)(in_ECX + 0x2c), uVar4 < *(uint *)(in_ECX + 0x30))) &&
        (*(uint *)(iVar2 + uVar4 * 0x1c) <= *(uint *)(in_ECX + 0x28))) &&
       (*(uint *)(in_ECX + 0x28) <= *(uint *)(iVar2 + 4 + uVar4 * 0x1c))) {
      local_48 = DAT_00c79900;
      uStack_44 = DAT_00c79904;
      uStack_40 = DAT_00c79908;
      uStack_3c = DAT_00c7990c;
      local_34 = DAT_00c79910;
      FUN_00a13510();
      uVar4 = DAT_00c798e4 & 0xfffffffd;
      local_1c = DAT_00c7169c + 0x4b088;
      local_20 = DAT_00c78dc4 * 0.5;
      local_14 = (float)(*(int *)(in_ECX + 0x2c) * 7);
      local_24 = *(float *)(in_ECX + 0x24);
      DAT_00c798e4 = uVar4;
      dVar8 = floor((double)local_20);
      fVar1 = local_14;
      local_2c = (float)dVar8;
      iVar2 = *(int *)((int)local_24 + 0x18 + (int)local_14 * 4);
      local_20 = 0.0;
      if (0 < iVar2) {
        local_30 = local_18 * 12.0;
        puVar5 = (undefined4 *)((int)local_24 + ((int)local_14 + 2) * 4);
        local_14 = DAT_00c78edc - (float)(iVar2 + 1) * 12.0 * local_18;
        do {
          fVar7 = local_18;
          iVar2 = FUN_00a1ba10(*puVar5,0xffffffff);
          local_28 = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * fVar7 *
                     0.5;
          dVar8 = floor((double)local_28);
          local_28 = (float)dVar8;
          local_78 = 0;
          local_74 = 0xffff;
          local_70 = 0;
          local_6c = 0x3f800000;
          local_68 = 0xffffffff;
          local_64 = 0;
          local_60 = 0;
          local_8 = 0;
          uVar3 = FUN_00a0f550();
          FUN_00a1b2d0(*puVar5,local_18,local_18,uVar3,&local_78);
          puVar5 = puVar5 + 1;
          local_14 = local_30 + local_14;
          local_20 = (float)((int)local_20 + 1);
          local_8 = 0xffffffff;
          uVar4 = DAT_00c798e4;
        } while ((int)local_20 < *(int *)((int)local_24 + 0x18 + (int)fVar1 * 4));
      }
      DAT_00c798e4 = uVar4 | 2;
      DAT_00c79900 = local_48;
      DAT_00c79904 = uStack_44;
      DAT_00c79908 = uStack_40;
      DAT_00c7990c = uStack_3c;
      DAT_00c79910 = local_34;
    }
  }
  ExceptionList = local_10;
  return;
}

