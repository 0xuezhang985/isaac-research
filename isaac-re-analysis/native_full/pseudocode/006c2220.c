/* Static decompiler output; not original source. Address 0x006c2220 */

void FUN_006c2220(void)

{
  uint *puVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  char cVar8;
  uint uVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  int *piVar12;
  int in_ECX;
  byte *pbVar13;
  int iVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_80 [8];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  int *local_54 [3];
  uint local_48;
  uint local_44;
  undefined1 local_40 [8];
  int local_38;
  int local_34;
  int local_30;
  int *local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa96d;
  local_1c = ExceptionList;
  uVar9 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = in_ECX;
  puVar7 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0xb64) != 0) goto LAB_006c241e;
  *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
  *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffb | 0x11;
  iVar14 = *(uint *)(in_ECX + 0x3ec) % 9 + 1;
  *(undefined4 *)(in_ECX + 0x188) = 1;
  *(undefined4 *)(in_ECX + 0x184) = 0;
  *(int *)(in_ECX + 0x30) = iVar14;
  puVar7 = &stack0xfffffffc;
  switch(*(undefined4 *)(in_ECX + 0x2c)) {
  case 0:
  case 3:
    puStack_20 = &stack0xfffffffc;
    FUN_0041e420(&DAT_00c80dd0,0x40,"Shopkeeper %u",iVar14);
    puVar7 = puStack_20;
    break;
  case 1:
  case 4:
    puStack_20 = &stack0xfffffffc;
    FUN_0041e420(&DAT_00c80dd0,0x40,"Guy%u",iVar14);
    puVar7 = puStack_20;
    break;
  case 2:
    FUN_0041e420(&DAT_00c80dd0,0x40,&DAT_00b1bc54,uVar9);
    puVar7 = puStack_20;
  }
  puStack_20 = puVar7;
  pbVar4 = *(byte **)(in_ECX + 0x7c);
  if (pbVar4 == (byte *)0x0) {
LAB_006c235e:
    cVar8 = FUN_0040a5d0(&DAT_00c80dd0,1);
    if (cVar8 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x8c) = 1;
    }
  }
  else {
    pbVar10 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar10 = *(byte **)pbVar4;
    }
    pbVar13 = &DAT_00c80dd0;
    do {
      bVar3 = *pbVar10;
      bVar15 = bVar3 < *pbVar13;
      if (bVar3 != *pbVar13) {
LAB_006c2340:
        uVar9 = -(uint)bVar15 | 1;
        goto LAB_006c2345;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar10[1];
      bVar15 = bVar3 < pbVar13[1];
      if (bVar3 != pbVar13[1]) goto LAB_006c2340;
      pbVar10 = pbVar10 + 2;
      pbVar13 = pbVar13 + 2;
    } while (bVar3 != 0);
    uVar9 = 0;
LAB_006c2345:
    if ((uVar9 != 0) || ((pbVar4[0x34] != 0 && (*(char *)(in_ECX + 0x8c) == '\0'))))
    goto LAB_006c235e;
  }
  local_60 = 0x3e4ccccd;
  uStack_5c = 0x3e4ccccd;
  local_58 = 0x3e4ccccd;
  if ((undefined4 *)(in_ECX + 0x1e4) != local_80) {
    *(undefined8 *)(in_ECX + 0x204) = 0x3e4ccccd3e4ccccd;
    *(undefined4 *)(in_ECX + 0x1e4) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX + 0x1e8) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX + 0x1ec) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX + 0x1f0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x20c) = 0x3e4ccccd;
    *(undefined4 *)(in_ECX + 500) = 0;
    *(undefined4 *)(in_ECX + 0x1f8) = 0;
    *(undefined4 *)(in_ECX + 0x1fc) = 0;
    *(undefined4 *)(in_ECX + 0x200) = 0;
  }
  iVar14 = *(int *)(in_ECX + 0x2c);
  if ((((iVar14 == 0) || (iVar14 == 3)) || (iVar14 == 2)) &&
     (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10)) {
    *(undefined4 *)(in_ECX + 0xdc) = 0;
    *(undefined4 *)(in_ECX + 0xe0) = 0x41000000;
  }
  *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
  *(undefined4 *)(in_ECX + 0xb64) = 3;
  FUN_006da530();
  puVar7 = puStack_20;
LAB_006c241e:
  puStack_20 = puVar7;
  *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0x334);
  *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0x338);
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  if (*(char *)(in_ECX + 0x173) != '\0') {
    FUN_00929b40(0xc,1);
    iVar14 = DAT_00c71678;
    puVar11 = (undefined4 *)(DAT_00c71678 + 0x2654c);
    *(uint *)(DAT_00c71678 + 0x26548) = *(uint *)(DAT_00c71678 + 0x26548) | 0x80000000;
    *(undefined4 *)(iVar14 + 0x2654c) = *puVar11;
    puVar1 = (uint *)(iVar14 + 0x1839c);
    *puVar1 = *puVar1 | 0x40;
    FUN_006c1ac0(local_54,1);
    local_14 = 0;
    local_28 = local_48;
    local_2c = local_54[0];
    while (uVar9 = local_28, local_28 != local_44 + local_48) {
      if (local_2c == (int *)0x0) {
        iVar14 = 0;
      }
      else {
        iVar14 = *local_2c;
      }
      if (**(int **)(*(int *)(iVar14 + 4) + (*(int *)(iVar14 + 8) - 1U & local_28) * 4) == 0x55) {
        uVar16 = DAT_00c7b640;
        uVar17 = DAT_00c7b644;
        if (local_28 == local_48) {
          puVar11 = (undefined4 *)FUN_00813520(local_40,in_ECX + 0x33c,0x428c0000,0,0,0);
          uVar16 = *puVar11;
          uVar17 = puVar11[1];
        }
        FUN_006c2750(in_ECX + 0x33c,in_ECX,uVar16,uVar17,0,0xc1f00000);
        local_28 = uVar9 + 1;
      }
      else {
        piVar12 = (int *)FUN_0085bed0(in_ECX + 0x33c,&DAT_00c7b640,0);
        if (piVar12[10] == 0x32) {
          iVar14 = *(int *)(DAT_00c71678 + 0x18300);
          cVar8 = (**(code **)(*piVar12 + 0x48))();
          if ((cVar8 != '\0') && (piVar12[10] != 0x362)) {
            piVar2 = (int *)(iVar14 + 0x12c0);
            *piVar2 = *piVar2 + 1;
            cVar8 = (**(code **)(*piVar12 + 0x4c))();
            if (cVar8 != '\0') {
              piVar2 = (int *)(iVar14 + 0x12c8);
              *piVar2 = *piVar2 + 1;
            }
          }
          (**(code **)(*piVar12 + 0xc))();
          FUN_007ebc40();
          iVar14 = 0x724;
          *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7228) = 1;
          local_24 = 0;
          do {
            local_24 = local_24 + 1;
            if (((local_24 < 9) &&
                (iVar5 = *(int *)(iVar14 + *(int *)(DAT_00c71678 + 0x18300)), iVar5 != 0)) &&
               (*(int *)(iVar5 + 0xc) != 1)) {
              *(undefined4 *)(iVar5 + 0xc) = 1;
              FUN_0070ee40();
              iVar6 = *(int *)(iVar5 + 0x15c);
              if ((((iVar6 == 7) || (iVar5 = *(int *)(iVar5 + 0x160), iVar5 == 7)) ||
                  ((iVar6 == 8 || ((iVar5 == 8 || (iVar6 == 0x1d)))))) || (iVar5 == 0x1d)) {
                FUN_0040ccd0(&DAT_00b1d644,4);
              }
            }
            iVar14 = iVar14 + 4;
          } while (iVar14 < 0x744);
          puVar1 = (uint *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44);
          *puVar1 = *puVar1 & 0xfffffffe;
          local_28 = local_28 + 1;
          in_ECX = local_30;
        }
        else {
          if ((1 < local_44) && (piVar12[10] == 5)) {
            FUN_006ee440(0,0);
            piVar12[0xd8] = local_38;
            piVar12[0xd9] = local_34;
          }
          (**(code **)(*piVar12 + 0xc))();
          local_28 = local_28 + 1;
        }
      }
    }
    if (local_44 != 0) {
      *(undefined1 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x7894) = 1;
    }
    FUN_006da530();
    FUN_006da850();
    piVar12 = local_54[0];
    local_54[0] = (int *)0x0;
    FUN_00aef15c(piVar12,8);
  }
  ExceptionList = local_1c;
  return;
}

