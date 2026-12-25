/* Static decompiler output; not original source. Address 0x0061c910 */

void FUN_0061c910(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  float in_ECX;
  byte *pbVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  int *piVar16;
  char local_4c [4];
  int local_48;
  uint local_40;
  undefined1 local_3c [8];
  int *local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  int *local_20;
  int local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6bd5;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(int *)((int)in_ECX + 0x30) == 0xdead) {
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    *(undefined4 *)((int)in_ECX + 0x188) = 0;
    *(undefined4 *)((int)in_ECX + 0x184) = 0;
    *(float *)((int)in_ECX + 0x360) = DAT_00c7b640;
    *(float *)((int)in_ECX + 0x364) = DAT_00c7b644;
    *(float *)((int)in_ECX + 0x33c) = DAT_00c7b640;
    *(float *)((int)in_ECX + 0x340) = DAT_00c7b644;
    return;
  }
  ExceptionList = &local_10;
  local_24 = in_ECX;
  if ((*(char *)(*(int *)((int)in_ECX + 0x410) + 0x173) != '\0') &&
     (*(int *)(DAT_00c71678 + 0x26584) == 0x1e)) {
    *(undefined4 *)((int)in_ECX + 0x30) = 0xdead;
    uVar7 = FUN_006eef60(uVar6);
    FUN_00428b20(1000,2,(int)in_ECX + 0x33c,&DAT_00c7b640,0,0,uVar7);
    local_1c = 0x1e;
    FUN_00956780();
    FUN_0092dc30(local_1c,0x3f800000,2,0,0x3f800000,0);
  }
  FUN_0041a790(local_4c,(int)in_ECX + 0x33c,8);
  local_8 = 0;
  if (local_40 != 0) {
    if (*(int *)((int)in_ECX + 0x30) == 1) {
      *(undefined4 *)((int)in_ECX + 0x30) = 0;
      FUN_007e3260();
    }
    uVar12 = 0;
    local_14 = DAT_00c7b640;
    local_18 = DAT_00c7b644;
    local_1c = 0;
    iVar13 = local_1c;
    if (local_40 != 0) {
      iVar13 = 0;
      do {
        iVar10 = *(int *)(local_48 + uVar12 * 4);
        cVar5 = FUN_006ac560(0);
        if ((((cVar5 != '\0') && ((*(uint *)(iVar10 + 0x168) & 0x20000010) == 0)) ||
            (*(int *)(iVar10 + 0x28) == 0x21)) || (*(int *)(iVar10 + 0x28) == 4)) {
          iVar13 = iVar13 + 1;
          local_14 = local_14 + *(float *)(iVar10 + 0x33c);
          local_18 = local_18 + *(float *)(iVar10 + 0x340);
        }
        uVar12 = uVar12 + 1;
        in_ECX = local_24;
      } while (uVar12 < local_40);
    }
    local_1c = iVar13;
    local_34 = (int *)0x0;
    local_30 = 0;
    local_34 = (int *)FUN_00a0f4c0(0x14);
    *local_34 = (int)local_34;
    local_34[1] = (int)local_34;
    local_34[2] = (int)local_34;
    *(undefined2 *)(local_34 + 3) = 0x101;
    local_8 = CONCAT31(local_8._1_3_,1);
    uVar12 = 0;
    do {
      fVar15 = (float)((double)(int)uVar12 + (double)(&DAT_00bacb00)[-((int)uVar12 >> 0x1f)]) *
               360.0 * 0.125 * 0.017453292;
      local_20 = (int *)fVar15;
      FUN_0041d520();
      piVar16 = local_20;
      local_28 = fVar15;
      FUN_0041d540();
      iVar10 = (int)((((float)piVar16 * 50.0 + *(float *)((int)in_ECX + 0x33c)) - 40.0) / 40.0 + 0.5
                    );
      iVar13 = (int)(((local_28 * 50.0 + *(float *)((int)in_ECX + 0x340)) - 120.0) / 40.0 + 0.5);
      if (((iVar10 < 0) ||
          (iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc), iVar2 <= iVar10)) ||
         ((iVar13 < 0 || (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) <= iVar13)))) {
        local_28 = -NAN;
      }
      else {
        local_28 = (float)(iVar2 * iVar13 + iVar10);
      }
      FUN_004e45c0(local_3c,&local_28);
      piVar16 = local_34;
      uVar12 = uVar12 + 1;
    } while (uVar12 < 8);
    local_20 = (int *)*local_34;
    iVar13 = local_1c;
    if (local_20 != local_34) {
      fVar15 = 120.0;
      iVar10 = *(int *)(DAT_00c71678 + 0x18300);
      do {
        if ((((uint)local_20[4] < 0x1c0) &&
            (iVar2 = *(int *)(iVar10 + 0x24 + local_20[4] * 4), iVar2 != 0)) &&
           ((*(int *)(iVar2 + 4) == 0xe && (*(int *)(iVar2 + 8) == 1)))) {
          iVar3 = *(int *)(iVar10 + 0xc);
          iVar13 = iVar13 + 1;
          local_14 = (float)(*(int *)(iVar2 + 0x24) % iVar3) * 40.0 + 40.0 + local_14;
          local_18 = local_18 + (float)(*(int *)(iVar2 + 0x24) / iVar3) * 40.0 + fVar15;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_20);
        in_ECX = local_24;
      } while (local_20 != piVar16);
    }
    local_1c = iVar13;
    local_2c = local_14 / (float)local_1c;
    local_28 = local_18 / (float)local_1c;
    FUN_007e4940(&local_2c,0);
    local_8 = local_8 & 0xffffff00;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_34,local_34[1]);
    FUN_00aef15c(local_34,0x14);
  }
  if (*(int *)((int)in_ECX + 0x30) == 0) {
    iVar13 = *(int *)((int)in_ECX + 0xda8);
    *(int *)((int)in_ECX + 0xda8) = iVar13 + -1;
    if (iVar13 < 1) {
      *(undefined4 *)((int)in_ECX + 0x30) = 1;
      uVar6 = FUN_006eef60(uVar6);
      iVar13 = DAT_00c71678;
      *(uint *)((int)in_ECX + 0xda8) = uVar6 % 0x1e + 0xf;
      iVar13 = *(int *)(iVar13 + 0x18300);
      local_24 = *(float *)(iVar13 + 0x1c) - *(float *)(iVar13 + 0x14);
      local_28 = *(float *)(iVar13 + 0x20) - *(float *)(iVar13 + 0x18);
      *(float *)((int)in_ECX + 0x334) = *(float *)(iVar13 + 0x14);
      *(undefined4 *)((int)in_ECX + 0x338) = *(undefined4 *)(iVar13 + 0x18);
      iVar13 = FUN_006eef60();
      local_28 = (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) *
                 2.3283064e-10 * local_28;
      iVar13 = FUN_006eef60();
      *(float *)((int)in_ECX + 0x334) =
           (float)((double)iVar13 + (double)(&DAT_00bacb00)[-(iVar13 >> 0x1f)]) * 2.3283064e-10 *
           local_24 + *(float *)((int)in_ECX + 0x334);
      *(float *)((int)in_ECX + 0x338) = local_28 + *(float *)((int)in_ECX + 0x338);
    }
  }
  else if (*(int *)((int)in_ECX + 0x30) == 1) {
    FUN_007e33c0((int)in_ECX + 0x334,0x3f4ccccd,0,1);
    iVar13 = *(int *)((int)in_ECX + 0xda8);
    *(int *)((int)in_ECX + 0xda8) = iVar13 + -1;
    if (iVar13 < 1) {
      uVar6 = FUN_006eef60(uVar6);
      *(undefined4 *)((int)in_ECX + 0x30) = 0;
      *(uint *)((int)in_ECX + 0xda8) = uVar6 % 0x14 + 0xf;
      FUN_007e3260();
    }
  }
  pbVar4 = *(byte **)((int)in_ECX + 0x7c);
  if (*(float *)((int)in_ECX + 0x360) * *(float *)((int)in_ECX + 0x360) +
      *(float *)((int)in_ECX + 0x364) * *(float *)((int)in_ECX + 0x364) <= 1.0) {
    if (pbVar4 != (byte *)0x0) {
      pbVar8 = pbVar4;
      if (0xf < *(uint *)(pbVar4 + 0x14)) {
        pbVar8 = *(byte **)pbVar4;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar8;
        bVar14 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0061cf70:
          uVar6 = -(uint)bVar14 | 1;
          goto LAB_0061cf75;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar8[1];
        bVar14 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0061cf70;
        pbVar8 = pbVar8 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_0061cf75:
      if ((uVar6 == 0) && ((pbVar4[0x34] == 0 || (*(char *)((int)in_ECX + 0x8c) != '\0'))))
      goto LAB_0061cfa8;
    }
    cVar5 = FUN_0040a5d0(&DAT_00b1bc54,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
    goto LAB_0061cfa8;
  }
  if (pbVar4 == (byte *)0x0) {
LAB_0061cf06:
    cVar5 = FUN_0040a5d0(&DAT_00b1dce4,1);
    if (cVar5 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)((int)in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar8 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar8 = *(byte **)pbVar4;
    }
    pbVar9 = &DAT_00b1dce4;
    do {
      bVar1 = *pbVar8;
      bVar14 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_0061cef0:
        uVar6 = -(uint)bVar14 | 1;
        goto LAB_0061cef5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar14 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_0061cef0;
      pbVar8 = pbVar8 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_0061cef5:
    if ((uVar6 != 0) || ((pbVar4[0x34] != 0 && (*(char *)((int)in_ECX + 0x8c) == '\0'))))
    goto LAB_0061cf06;
  }
  *(bool *)((int)in_ECX + 0x148) =
       *(float *)((int)in_ECX + 0x360) <= 0.0 && *(float *)((int)in_ECX + 0x360) != 0.0;
LAB_0061cfa8:
  *(undefined1 *)((int)in_ECX + 0x171) = 1;
  *(undefined4 *)((int)in_ECX + 0x184) = 5;
  *(undefined4 *)((int)in_ECX + 0x188) = 4;
  *(float *)((int)in_ECX + 0x36c) = *(float *)((int)in_ECX + 0x36c) * 0.8;
  if (local_4c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar11 = &DAT_00c7f618;
    }
    else {
      puVar11 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_48 != 0) {
      uVar12 = *(uint *)(local_48 + -4);
      uVar6 = *puVar11;
      *puVar11 = *puVar11 - uVar12;
      puVar11[1] = puVar11[1] - (uint)(uVar6 < uVar12);
      free((void *)(local_48 + -4));
    }
  }
  ExceptionList = local_10;
  return;
}

