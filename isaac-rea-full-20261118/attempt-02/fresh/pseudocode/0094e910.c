/* Static decompiler output; not original source. Address 0x0094e910 */

void FUN_0094e910(void)

{
  uint *puVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *in_ECX;
  int *piVar9;
  int iVar10;
  bool bVar11;
  undefined1 local_40 [4];
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined1 *local_2c;
  undefined1 *local_28;
  undefined1 local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0b99d;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_30 = in_ECX[0x97] / 0x78;
  piVar9 = (int *)((in_ECX[0x97] - 1) % 0x78);
  puVar2 = &stack0xfffffffc;
  if (((*(byte *)(DAT_00c7169c + 0x4abbc) & 1) == 0) &&
     (puVar2 = &stack0xfffffffc, *(char *)((int)in_ECX + 0x11d) != '\0')) {
    FUN_00409030(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
    FUN_00409030();
    puVar2 = puStack_20;
  }
  puStack_20 = puVar2;
  local_28 = DAT_00c7b640;
  local_2c = DAT_00c7b644;
  local_34 = 0x14;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_34,0,0);
  if (cVar3 != '\0') {
    local_28 = (undefined1 *)((float)local_28 - 1.0);
  }
  local_34 = 0x15;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_34,0,0);
  if (cVar3 != '\0') {
    local_28 = (undefined1 *)((float)local_28 + 1.0);
  }
  local_34 = 0x16;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_34,0,0);
  if (cVar3 != '\0') {
    local_2c = (undefined1 *)((float)local_2c - 1.0);
  }
  local_34 = 0x17;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_34,0,0);
  if (cVar3 != '\0') {
    local_2c = (undefined1 *)((float)local_2c + 1.0);
  }
  if (((float)local_28 != (float)DAT_00c7b640) || ((float)local_2c != (float)DAT_00c7b644)) {
    if (ABS((float)local_28) <= ABS((float)local_2c)) {
      if (0.0 <= (float)local_2c) {
        local_2c = (undefined1 *)0x3f800000;
      }
      else {
        local_2c = &DAT_bf800000;
      }
      local_28 = (undefined1 *)0x0;
    }
    else {
      local_2c = (undefined1 *)0x0;
      if (0.0 <= (float)local_28) {
        local_2c = (undefined1 *)0x0;
        local_28 = (undefined1 *)0x3f800000;
      }
      else {
        local_28 = &DAT_bf800000;
      }
    }
  }
  local_38 = 0xf;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_38,0,0);
  if (cVar3 != '\0') {
    iVar10 = DAT_00c72a20[1];
    if (1 < (uint)(iVar10 - *DAT_00c72a20 >> 2)) {
      iVar10 = iVar10 + -4;
      DAT_00c72a20[1] = iVar10;
    }
    FUN_0098aa30(*(undefined4 *)(iVar10 + -4),0);
    goto LAB_0094ed66;
  }
  if ((float)local_28 < -0.5) {
    uVar4 = *in_ECX;
    if (uVar4 == 0) {
LAB_0094eba6:
      uVar4 = in_ECX[4];
      uVar5 = uVar4 - 1;
      in_ECX[4] = uVar5;
      if ((int)uVar5 < 0) {
        puVar1 = in_ECX + 1;
        *puVar1 = *puVar1 - 1;
        in_ECX[4] = uVar4 + 0x77;
        if ((int)*puVar1 < 0) {
          in_ECX[1] = local_30;
          in_ECX[4] = (uint)piVar9;
        }
      }
      *(undefined1 *)(in_ECX + 0x8f) = 1;
    }
    else if (0x13 < (int)uVar4) {
      uVar4 = uVar4 & 0x80000003;
      bVar11 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar11 = (uVar4 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar11) goto LAB_0094eba6;
    }
  }
  if (0.5 < (float)local_28) {
    uVar4 = *in_ECX;
    if (uVar4 == 0) {
LAB_0094ebf5:
      uVar4 = in_ECX[4];
      uVar5 = uVar4 + 1;
      in_ECX[4] = uVar5;
      if ((0x77 < (int)uVar5) || ((in_ECX[1] == local_30 && ((int)piVar9 < (int)uVar5)))) {
        in_ECX[4] = uVar4 - 0x77;
        uVar4 = in_ECX[1];
        in_ECX[1] = uVar4 + 1;
        if ((int)local_30 < (int)(uVar4 + 1)) {
          in_ECX[1] = 0;
          in_ECX[4] = 0;
        }
      }
      *(undefined1 *)(in_ECX + 0x8f) = 1;
    }
    else if (0x13 < (int)uVar4) {
      uVar4 = uVar4 & 0x80000003;
      bVar11 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar11 = (uVar4 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar11) goto LAB_0094ebf5;
    }
  }
  local_34 = 0x14;
  if ((float)local_2c < -0.5) {
    uVar4 = *in_ECX;
    if (uVar4 == 0) {
LAB_0094ec64:
      local_3c = (int *)in_ECX[4];
      in_ECX[4] = (uint)(local_3c + -5);
      if ((int)(local_3c + -5) < 0) {
        puVar1 = in_ECX + 1;
        *puVar1 = *puVar1 - 1;
        if ((int)*puVar1 < 0) {
          in_ECX[1] = local_30;
          piVar6 = (int *)((int)local_3c % 0x14 + ((uint)piVar9 / 0x14) * 0x14);
          if ((int)piVar9 < (int)piVar6) {
            piVar6 = piVar9;
          }
        }
        else {
          piVar6 = local_3c + 0x19;
        }
        in_ECX[4] = (uint)piVar6;
      }
      *(undefined1 *)(in_ECX + 0x8f) = 1;
    }
    else if (0x13 < (int)uVar4) {
      uVar4 = uVar4 & 0x80000003;
      bVar11 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar11 = (uVar4 - 1 | 0xfffffffc) == 0xffffffff;
      }
      if (bVar11) goto LAB_0094ec64;
    }
  }
  if ((float)local_2c <= 0.5) goto LAB_0094ed66;
  uVar4 = *in_ECX;
  if (uVar4 != 0) {
    if ((int)uVar4 < 0x14) goto LAB_0094ed66;
    uVar4 = uVar4 & 0x80000003;
    bVar11 = uVar4 == 0;
    if ((int)uVar4 < 0) {
      bVar11 = (uVar4 - 1 | 0xfffffffc) == 0xffffffff;
    }
    if (!bVar11) goto LAB_0094ed66;
  }
  local_3c = (int *)(in_ECX[4] + 0x14);
  in_ECX[4] = (uint)local_3c;
  if ((in_ECX[1] == local_30) && ((int)piVar9 < (int)local_3c)) {
    if ((int *)((int)local_3c / 0x14) != (int *)((uint)piVar9 / 0x14)) {
      in_ECX[1] = 0;
      piVar9 = (int *)((int)local_3c % 0x14);
    }
    in_ECX[4] = (uint)piVar9;
    local_3c = (int *)((int)local_3c / 0x14);
  }
  else if (0x77 < (int)local_3c) {
    uVar4 = in_ECX[1] + 1;
    in_ECX[1] = uVar4;
    in_ECX[4] = (int)local_3c % 0x14;
    if (uVar4 == local_30) {
      piVar6 = (int *)in_ECX[4];
      if (((int)local_3c % 0x14) / (int)piVar9 != 0) {
        piVar6 = piVar9;
      }
      in_ECX[4] = (uint)piVar6;
    }
  }
  *(undefined1 *)(in_ECX + 0x8f) = 1;
LAB_0094ed66:
  if ((char)in_ECX[0x8f] != '\0') {
    local_3c = *(int **)(in_ECX[0x94] + (in_ECX[4] + (in_ECX[1] * 0x10 - in_ECX[1]) * 8) * 4);
    if ((0x2dc < (int)local_3c) || (*(char *)(DAT_00c7169c + 0xafc + (int)local_3c) != '\0')) {
      if (in_ECX[0x90] != 0) {
        FUN_0040c7f0(0);
      }
      iVar10 = FUN_0072fd10(local_3c);
      if (iVar10 != 0) {
        puVar7 = (undefined4 *)(iVar10 + 0x38);
        if (0xf < *(uint *)(iVar10 + 0x4c)) {
          puVar7 = (undefined4 *)*puVar7;
        }
        uVar8 = FUN_009588a0(local_40,puVar7);
        local_14 = 0;
        FUN_0040c3b0(uVar8);
        local_14 = 1;
        if (((local_3c != (int *)0x0) && (cVar3 = (**(code **)(*local_3c + 0xc))(), cVar3 != '\0'))
           && (DAT_00c7163c != (code *)0x0)) {
          (*DAT_00c7163c)(local_40);
        }
        local_14 = 0xffffffff;
      }
    }
    *(undefined1 *)(in_ECX + 0x8f) = 0;
  }
  if ((((float)local_28 == (float)DAT_00c7b640) && ((float)local_2c == (float)DAT_00c7b644)) ||
     ((((float)local_28 != (float)in_ECX[0x92] || ((float)local_2c != (float)in_ECX[0x93])) &&
      (((float)in_ECX[0x92] != (float)DAT_00c7b640 || ((float)in_ECX[0x93] != (float)DAT_00c7b644)))
      ))) {
    *in_ECX = 0;
  }
  else {
    *in_ECX = *in_ECX + 1;
  }
  in_ECX[0x92] = (uint)local_28;
  in_ECX[0x93] = (uint)local_2c;
  local_21 = in_ECX[1] != 0;
  iVar10 = FUN_0040b220(4);
  *(undefined1 *)(iVar10 + 0x74) = local_21;
  local_21 = in_ECX[1] != local_30;
  iVar10 = FUN_0040b220(3);
  *(undefined1 *)(iVar10 + 0x74) = local_21;
  ExceptionList = local_1c;
  return;
}

