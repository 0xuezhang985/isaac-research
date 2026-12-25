/* Static decompiler output; not original source. Address 0x00576450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00576450(void)

{
  byte bVar1;
  undefined4 *puVar2;
  int *piVar3;
  byte *pbVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int *in_ECX;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 *local_64;
  int local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  float local_48;
  float local_44;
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
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af5157;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_14 = uVar6;
  if (in_ECX[0x2d9] != 0) {
    if (in_ECX[0x2d9] != 3) {
      return;
    }
    ExceptionList = &local_10;
    in_ECX[0xdb] = 0x3f000000;
    in_ECX[0xd8] = (int)((float)in_ECX[0xcd] - (float)in_ECX[0xcf]);
    in_ECX[0xd9] = (int)((float)in_ECX[0xce] - (float)in_ECX[0xd0]);
    FUN_006b6af0(&local_48,&DAT_00b1d3b0);
    if ((local_48 != DAT_00c7b640) || (local_44 != DAT_00c7b644)) {
      if (in_ECX[0x2f0] == 0) {
        in_ECX[0x2f0] = 1;
        FUN_006d6ba0(0x34,0x3f800000,2,0,0x3f800000);
        FUN_00703670(0xe);
      }
      local_68 = local_48 + (float)in_ECX[0xcf];
      local_64 = (undefined4 *)(local_44 + (float)in_ECX[0xd0]);
      FUN_006ff2a0(&local_68,0x41200000,0x41a00000,0,in_ECX,0,0,0,0,0x1000000,0,0);
      local_58 = local_48 + ((float)in_ECX[0xcf] - 40.0);
      local_54 = local_44 + (float)in_ECX[0xd0] + 0.0;
      FUN_006ff2a0(&local_58,0x41200000,0x41a00000,0,in_ECX,0,0,0,0,0x1000000,0,0);
      local_70 = local_48 + (float)in_ECX[0xcf] + 40.0;
      local_6c = local_44 + (float)in_ECX[0xd0] + 0.0;
      FUN_006ff2a0(&local_70,0x41200000,0x41a00000,0,in_ECX,0,0,0,0,0x1000000,0,0);
      iVar7 = (int)(((local_48 + (float)in_ECX[0xcf]) - 40.0) / 40.0 + 0.5);
      iVar10 = (int)(((local_44 + (float)in_ECX[0xd0]) - 120.0) / 40.0 + 0.5);
      iVar12 = iVar7 + -1;
      local_54 = (float)(iVar7 + 1);
      local_60 = iVar10;
      local_50 = iVar12;
      if (iVar12 <= (int)local_54) {
        do {
          local_4c = *(int *)(DAT_00c71678 + 0x18300);
          if ((((-1 < iVar12) && (iVar12 < *(int *)(local_4c + 0xc))) && (-1 < iVar10)) &&
             ((iVar10 < *(int *)(local_4c + 0x10) &&
              (iVar7 = *(int *)(local_4c + 0xc) * iVar10 + iVar12, -1 < iVar7)))) {
            local_50 = iVar12;
            local_5c = FUN_006eef60();
            if (iVar7 < 0x1c0) {
              if (*(int *)(local_4c + 0x76c + iVar7 * 4) < 0x385) {
                puVar8 = (undefined4 *)FUN_00a0f4c0(0x158);
                local_8 = 6;
                local_64 = puVar8;
                if (puVar8 == (undefined4 *)0x0) {
                  puVar8 = (undefined4 *)0x0;
                }
                else {
                  FUN_00709c40();
                  *puVar8 = IsaacRepentancePlus::GridEntity_Pit::vftable;
                }
                local_8 = 0xffffffff;
                iVar12 = local_50;
                if (puVar8 != (undefined4 *)0x0) {
                  puVar8[1] = 7;
                  puVar8[9] = iVar7;
                  puVar2 = *(undefined4 **)(local_4c + 0x24 + iVar7 * 4);
                  if (puVar2 != (undefined4 *)0x0) {
                    (**(code **)*puVar2)(1);
                  }
                  *(undefined4 **)(local_4c + 0x24 + iVar7 * 4) = puVar8;
                  puVar8[2] = 0;
                  puVar8[6] = 0;
                  FUN_00709db0(local_5c);
                  iVar12 = local_50;
                }
              }
              piVar3 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x24 + iVar7 * 4);
              if ((piVar3 != (int *)0x0) && (piVar3[1] == 7)) {
                (**(code **)(*piVar3 + 4))();
              }
            }
            else {
              FUN_00a112c0(0x10,"SpawnGridEntity: Grid index invalid\n");
            }
            local_40 = 0x3f800000;
            uStack_3c = 0x3f800000;
            uStack_38 = 0x3f800000;
            uStack_34 = 0x3f800000;
            local_20 = 0;
            local_1c = 0;
            local_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            local_78 = local_48 + (float)in_ECX[0xcf];
            local_74 = local_44 + (float)in_ECX[0xd0];
            local_18 = 0;
            FUN_00703330(&local_78,4,4,0x40c00000,&local_40,0x47c35000,0);
            iVar10 = local_60;
          }
          iVar12 = iVar12 + 1;
          local_50 = iVar12;
        } while (iVar12 <= (int)local_54);
      }
    }
    if ((in_ECX[0x1f] != 0) && ((char)in_ECX[0x23] != '\0')) {
      ExceptionList = local_10;
      return;
    }
    (**(code **)(*in_ECX + 0x28))(uVar6);
    ExceptionList = local_10;
    return;
  }
  pbVar4 = (byte *)in_ECX[0x1f];
  if (pbVar4 != (byte *)0x0) {
    pbVar9 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar9 = *(byte **)pbVar4;
    }
    pbVar11 = &DAT_00b61c98;
    do {
      bVar1 = *pbVar9;
      bVar13 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_00576910:
        uVar6 = -(uint)bVar13 | 1;
        goto LAB_00576915;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar9[1];
      bVar13 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_00576910;
      pbVar9 = pbVar9 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00576915:
    if ((uVar6 == 0) && ((pbVar4[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_00576948;
  }
  ExceptionList = &local_10;
  cVar5 = FUN_0040a5d0(&DAT_00b61c98,1);
  if (cVar5 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x23) = 1;
  }
LAB_00576948:
  in_ECX[0x5b] = in_ECX[0x5b];
  in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0xc4000011;
  in_ECX[0x2d9] = 3;
  in_ECX[0xcd] = in_ECX[0xcf];
  in_ECX[0xce] = in_ECX[0xd0];
  ExceptionList = local_10;
  return;
}

