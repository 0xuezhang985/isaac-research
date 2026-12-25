/* Static decompiler output; not original source. Address 0x009b5d20 */

void FUN_009b5d20(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *in_ECX;
  uint uVar9;
  int iVar10;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c [3];
  undefined8 local_60;
  int local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int *local_40;
  uint local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0e69f;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_3c = 0;
  local_2c = 0;
  local_40 = in_ECX;
  cVar2 = FUN_009c3990(DAT_00bf93b4 ^ (uint)&stack0xfffffff0);
  if (cVar2 != '\0') {
    ExceptionList = local_1c;
    return;
  }
  iVar3 = *in_ECX;
  if (iVar3 == 2) {
    FUN_009b23a0();
  }
  else if (iVar3 == 3) {
    FUN_008d3360();
    if ((char)in_ECX[0x212] == '\0') {
      *in_ECX = 1;
      ExceptionList = local_1c;
      return;
    }
  }
  else if (iVar3 == 6) {
    FUN_008d12b0();
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
    iVar3 = FUN_00417870(in_ECX[0x3eb]);
    iVar3 = *(int *)(iVar3 + 0x1618);
  }
  else {
    iVar3 = FUN_0090aeb0();
  }
  iVar10 = *in_ECX;
  local_28 = iVar3;
  if (iVar10 == 0) {
    if ((iVar3 == 0) &&
       ((local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60),
        *(int *)(DAT_00c7169c + 0x4c610) != 0 ||
        (local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60),
        0 < *(int *)(DAT_00c7169c + 0x4c658))))) goto switchD_009b63f7_default;
    cVar2 = FUN_009561e0(0xc,iVar3,0,0);
    if (cVar2 == '\0') {
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      if (iVar3 != 0) goto switchD_009b63f7_default;
      cVar2 = FUN_009561e0(0xf,0,0,0);
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      if ((cVar2 == '\0') ||
         (local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60),
         *(int *)(DAT_00c71678 + 0x2510c) != 0)) goto switchD_009b63f7_default;
    }
    FUN_009b7680();
    local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
    goto switchD_009b63f7_default;
  }
  if (iVar10 != 1) {
    if (iVar10 == 2) {
      local_58[0] = 0xf;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,local_58,0,0);
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      if (cVar2 != '\0') {
        *in_ECX = 1;
        local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      }
    }
    else {
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      if (iVar10 == 5) {
        FUN_009c4a50();
        local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      }
    }
    goto switchD_009b63f7_default;
  }
  local_3c = 0xc;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,&local_3c,0,0);
  if (cVar2 != '\0') {
LAB_009b66f6:
    FUN_009b7500();
    *(undefined1 *)(DAT_00c7169c + 0x4b3ca) = 1;
    ExceptionList = local_1c;
    return;
  }
  local_3c = 0xf;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,&local_3c,0,0);
  if (cVar2 != '\0') goto LAB_009b66f6;
  if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
LAB_009b5f4c:
    if ((*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) ||
       (*(int *)(DAT_00c71678 + 0x26630) != 0)) {
LAB_009b5fbf:
      local_21 = '\0';
    }
    else {
      local_3c = 0x18;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,&local_3c,0,0);
      if (cVar2 == '\0') goto LAB_009b5fbf;
      FUN_00a29f60(&local_60);
      local_14 = 0;
      local_2c = 1;
      local_3c = 1;
      cVar2 = FUN_00a284b0();
      local_21 = '\x01';
      if (cVar2 != '\0') goto LAB_009b5fbf;
    }
    local_14 = 0xffffffff;
    if ((local_2c & 1) != 0) {
      local_2c = local_2c & 0xfffffffe;
      FUN_008e24c0();
    }
    if (local_21 == '\0') {
      local_44 = 0x16;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,&local_44,0,0);
      if (cVar2 == '\0') {
        local_48 = 0x17;
        cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,&local_48,0,0);
        if (cVar2 == '\0') {
          local_4c = 0x14;
          cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a20940,&local_4c,0,0);
          if (cVar2 == '\0') {
            local_50 = 0x15;
            cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a20940,&local_50,0,0);
            if ((cVar2 != '\0') &&
               ((iVar10 = in_ECX[10], iVar10 == 0 || ((0x1d < iVar10 && (iVar10 % 10 == 0)))))) {
              local_58[0] = FUN_00417870(in_ECX[0x3eb]);
              local_3c = *(uint *)(local_58[0] + 0x1dec);
              iVar10 = (int)(*(int *)(local_58[0] + 0x1df0) - local_3c) / 0x1c;
              iVar3 = iVar10 + -0x18;
              local_30 = 0;
              if (0 < iVar3) {
                local_30 = iVar3;
              }
              local_38 = 4;
              if (iVar10 != 0) {
                local_34 = 0;
                uVar4 = *(int *)(local_58[0] + 0x1df0) + in_ECX[9] * -0x1c;
                if (uVar4 != local_3c) {
                  do {
                    if (0x17 < local_34) break;
                    uVar9 = uVar4 - 0x1c;
                    if (*(char *)(uVar4 - 0x18) == '\0') {
                      local_3c = *(uint *)(uVar4 - 0x14);
                    }
                    else {
                      local_3c = 0;
                    }
                    iVar3 = FUN_0072fd10(local_3c);
                    if (iVar3 == 0) {
LAB_009b62cb:
                      local_30 = local_30 + -1;
                      if (local_34 < local_38) {
                        local_38 = local_38 + 1;
                      }
                    }
                    else {
                      FUN_00417870(in_ECX[0x3eb]);
                      cVar2 = FUN_007706e0(local_3c,1);
                      if (cVar2 == '\0') goto LAB_009b62cb;
                      local_34 = local_34 + 1;
                    }
                    uVar4 = uVar9;
                  } while (uVar9 != *(uint *)(local_58[0] + 0x1dec));
                }
              }
              iVar10 = in_ECX[9];
              in_ECX[9] = iVar10 + local_38;
              iVar3 = local_28;
              if (local_30 + 3 < iVar10 + local_38) {
                iVar5 = 0;
                if (0 < iVar10) {
                  iVar5 = iVar10;
                }
                in_ECX[9] = iVar5;
              }
            }
          }
          else {
            iVar10 = in_ECX[10];
            if ((iVar10 == 0) || ((0x1d < iVar10 && (iVar10 % 10 == 0)))) {
              iVar3 = FUN_00417870(in_ECX[0x3eb]);
              local_30 = 4;
              local_34 = iVar3;
              do {
                iVar10 = in_ECX[9] + -1;
                in_ECX[9] = iVar10;
                while (0 < iVar10) {
                  local_38 = *(int *)(iVar3 + 0x1dec);
                  iVar10 = (*(int *)(iVar3 + 0x1df0) - local_38) / 0x1c - iVar10;
                  if ((*(char *)(local_38 + 4 + iVar10 * 0x1c) == '\0') &&
                     (iVar3 = FUN_0072fd10(*(undefined4 *)(local_38 + 8 + iVar10 * 0x1c)),
                     iVar3 != 0)) {
                    FUN_00417870(in_ECX[0x3eb]);
                    cVar2 = FUN_007706e0(*(undefined4 *)(local_38 + 8 + iVar10 * 0x1c),1);
                    iVar3 = local_34;
                    if (cVar2 != '\0') break;
                  }
                  iVar10 = in_ECX[9] + -1;
                  in_ECX[9] = iVar10;
                  iVar3 = local_34;
                }
                local_30 = local_30 + -1;
              } while (local_30 != 0);
              local_30 = 0;
              iVar3 = local_28;
              if (in_ECX[9] < 0) {
                in_ECX[9] = 0;
              }
            }
          }
        }
        else {
          in_ECX[2] = in_ECX[2] + 1;
          if (3 < in_ECX[2]) {
            in_ECX[2] = 0;
          }
        }
      }
      else {
        piVar1 = in_ECX + 2;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 < 0) {
          in_ECX[2] = 3;
        }
      }
    }
    else {
      FUN_009c4100();
      *in_ECX = 5;
    }
  }
  else {
    local_38 = 0x1c;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,&local_38,0,0);
    if (cVar2 == '\0') goto LAB_009b5f4c;
    uVar4 = FUN_00907b60();
    if (1 < uVar4) {
      in_ECX[0x486] = 0;
      *in_ECX = 6;
    }
  }
  if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
    FUN_00417870(0);
    cVar2 = FUN_007cf8c0();
    if ((cVar2 != '\0') && (*(int *)(DAT_00c7169c + 0x4b118) != 0)) {
      local_58[0] = 0x1d;
      cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(iVar3,FUN_00a209e0,local_58,0,0);
      if (cVar2 != '\0') {
        *(bool *)(in_ECX + 0x515) = (char)in_ECX[0x515] == '\0';
      }
    }
  }
  iVar10 = 0x194;
  iVar3 = 0x194;
  if (in_ECX[1] != 1) {
    iVar3 = 0x80;
  }
  if (*(int *)(iVar3 + (int)in_ECX) != 0) {
    FUN_00408e00();
  }
  local_58[0] = 0xe;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(local_28,FUN_00a209e0,local_58,0,0);
  local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
  if (cVar2 == '\0') goto switchD_009b63f7_default;
  local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
  switch(in_ECX[2]) {
  case 0:
    if (in_ECX[1] != 1) {
      iVar10 = 0x80;
    }
    local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
    if (*(int *)(iVar10 + (int)in_ECX) != 0) {
      *in_ECX = 2;
      FUN_009b52a0();
    }
    break;
  case 1:
    if (in_ECX[1] != 1) {
      iVar10 = 0x80;
    }
    local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
    if (*(int *)(iVar10 + (int)in_ECX) != 0) {
      *in_ECX = 3;
      FUN_008d3250();
      if (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc)) {
        iVar3 = FUN_00417870(*(undefined4 *)(DAT_00c71678 + 0x24a20));
        iVar3 = *(int *)(iVar3 + 0x1618);
      }
      else {
        iVar3 = FUN_0090aeb0();
      }
      local_21 = iVar3 == 0;
      iVar3 = FUN_0040b430("BackKey");
      *(char *)(iVar3 + 0x74) = local_21;
      *(undefined1 *)(in_ECX + 0x212) = 1;
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
    }
    break;
  case 2:
    FUN_009b7500();
    ExceptionList = local_1c;
    return;
  case 3:
    if (*(int *)(DAT_00c71678 + 0x26630) != 0) {
      local_58[0] = FUN_009586f0(DAT_00c7169c + 0x4a920,"#QUIT_DAILY_RUN_4");
      local_50 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#QUIT_DAILY_RUN_3");
      uVar6 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#QUIT_DAILY_RUN_2");
      uVar7 = FUN_009586f0(DAT_00c7169c + 0x4a920,"#QUIT_DAILY_RUN_1");
      FUN_00838230(uVar7,uVar6,local_50,local_58[0],0);
      FUN_008380f0(0);
      *local_40 = 4;
      in_ECX = local_40;
      local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
      break;
    }
    FUN_00408830(0);
    iVar3 = FUN_00417870(0);
    if (*(char *)(iVar3 + 0x173) != '\0') {
      FUN_00417870(0);
      iVar3 = FUN_007bf670();
      if (iVar3 < 1) {
        FUN_00959130();
      }
    }
    FUN_00a0f550(0xff000000);
    iVar10 = DAT_00c7169c;
    iVar3 = DAT_00c71678;
    uStack_7c = *(undefined4 *)(DAT_00c71678 + 0x265b0);
    uStack_80 = local_6c[0];
    *(undefined4 *)(DAT_00c71678 + 0x265b8) = 0x3da3d70a;
    *(undefined4 *)(iVar3 + 0x265bc) = 2;
    *(undefined4 *)(iVar3 + 0x265a4) = local_74;
    *(undefined4 *)(iVar3 + 0x265a8) = local_70;
    *(undefined4 *)(iVar3 + 0x265ac) = local_6c[0];
    *(undefined4 *)(iVar3 + 0x265b0) = uStack_7c;
    *(undefined4 *)(iVar3 + 0x265b4) = 0;
    *(float *)(iVar3 + 0x265b0) = *(float *)(iVar3 + 0x265b0) + 0.08;
    if (*(int *)(iVar10 + 0x4b3d8) == *(int *)(iVar10 + 0x4b3dc)) {
LAB_009b6686:
      local_21 = '\0';
    }
    else {
      iVar3 = FUN_00a29f60(local_6c);
      local_14 = 1;
      local_3c = local_2c | 2;
      local_2c = local_3c;
      if (*(int **)(iVar3 + 4) == (int *)0x0) goto LAB_009b6686;
      iVar3 = (**(code **)(**(int **)(iVar3 + 4) + 0x3c))();
      local_21 = '\x01';
      if (iVar3 != 3) goto LAB_009b6686;
    }
    local_14 = 0xffffffff;
    if ((local_2c & 2) != 0) {
      FUN_008e24c0();
    }
    local_60 = CONCAT44(local_60._4_4_,(undefined4)local_60);
    if (local_21 != '\0') {
      FUN_00a29f60(&uStack_80);
      local_14 = 2;
      local_60 = FUN_00a23920();
      puVar8 = (undefined1 *)FUN_008fd7a0(&local_60);
      local_14 = 0xffffffff;
      *puVar8 = 1;
      FUN_008e24c0();
    }
  }
switchD_009b63f7_default:
  FUN_00837ab0(1);
  if ((((in_ECX[300] == 0) || ((char)in_ECX[0x130] == '\0')) && (*in_ECX == 4)) &&
     (*in_ECX = 1, in_ECX[0x16a] == 1)) {
    FUN_006f9770(1);
  }
  local_58[0] = 0x15;
  cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,local_58,0,0);
  if (cVar2 == '\0') {
    local_34 = 0x14;
    cVar2 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20940,&local_34,0,0);
    if (cVar2 == '\0') {
      in_ECX[10] = 0;
      ExceptionList = local_1c;
      return;
    }
  }
  in_ECX[10] = in_ECX[10] + 1;
  ExceptionList = local_1c;
  return;
}

