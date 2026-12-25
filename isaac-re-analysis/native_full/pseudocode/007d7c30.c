/* Static decompiler output; not original source. Address 0x007d7c30 */

void FUN_007d7c30(float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  code *pcVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  float *pfVar10;
  int in_ECX;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined1 local_78 [40];
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  uint local_24;
  int local_20;
  uint local_1c;
  char local_15;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b0040d;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar13 = 0;
  puVar11 = (undefined4 *)0x0;
  local_24 = DAT_00c71678;
  puVar14 = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  local_2c = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  local_8 = 0;
  local_20 = in_ECX;
  if (0 < *(int *)(DAT_00c71678 + 0x182cc)) {
    puVar16 = (undefined4 *)(DAT_00c71678 + 0x18);
    do {
      if (((byte)puVar16[0xe] & 5) != 5) {
        if (puVar14 == puVar11) {
          FUN_0042c920(puVar14,puVar16);
          puVar11 = local_48;
          puVar14 = local_4c;
        }
        else {
          *puVar14 = *puVar16;
          local_4c = puVar14 + 1;
          puVar14 = local_4c;
        }
      }
      puVar5 = local_50;
      iVar13 = iVar13 + 1;
      puVar16 = puVar16 + 0x2e;
    } while (iVar13 < *(int *)(local_24 + 0x182cc));
    local_28 = local_50;
    local_2c = puVar11;
    if (local_50 != puVar14) {
      uVar15 = (int)puVar14 - (int)local_50 >> 2;
      iVar13 = *(int *)(local_20 + 6000);
      puVar17 = (uint *)(iVar13 + 0x2a30);
      uVar12 = *puVar17;
      if (uVar12 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar7);
        uVar12 = *puVar17;
        if (uVar12 == 0) {
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      uVar12 = uVar12 >> ((byte)*(undefined4 *)(iVar13 + 0x2a34) & 0x1f) ^ uVar12;
      uVar12 = uVar12 ^ uVar12 << ((byte)*(undefined4 *)(iVar13 + 0x2a38) & 0x1f);
      uVar12 = uVar12 ^ uVar12 >> ((byte)*(undefined4 *)(iVar13 + 0x2a3c) & 0x1f);
      *puVar17 = uVar12;
      if (uVar15 == 0) {
        uVar12 = 0;
      }
      else {
        uVar12 = uVar12 % uVar15;
      }
      iVar13 = FUN_00740bc0(puVar5[uVar12],0xffffffff);
      *(uint *)(iVar13 + 0x3c) = *(uint *)(iVar13 + 0x3c) | 5;
      FUN_0098db50();
      local_24 = 0x352;
      FUN_00956780();
      FUN_0092dc30(local_24,0x3f800000,2,0,0x3f800000,0);
    }
  }
  local_15 = '\0';
  local_24 = 0;
  iVar13 = *(int *)(DAT_00c71678 + 0x18300);
  if (0 < *(int *)(iVar13 + 0x10) * *(int *)(iVar13 + 0xc)) {
    local_1c = 0x24;
    do {
      if (((local_24 < 0x1c0) && (piVar9 = *(int **)(local_1c + iVar13), piVar9 != (int *)0x0)) &&
         ((((iVar3 = piVar9[1], iVar3 == 2 ||
            (((((iVar3 == 3 || (iVar3 == 4)) || (iVar3 == 5)) || ((iVar3 == 6 || (iVar3 == 0x16))))
             || (iVar3 == 0x18)))) || (((iVar3 == 0x19 || (iVar3 == 0x1a)) || (iVar3 == 0x1b)))) &&
          ((((piVar9[3] == 1 || (piVar9[3] == 4)) && (iVar3 != 3)) && (iVar3 != 0x18)))))) {
        if ((iVar3 != 4) && (iVar3 != 0x16)) {
          if ((*(uint *)(DAT_00c71678 + 0x1839c) & 0x2000) == 0) {
            uVar7 = *(uint *)(iVar13 + 0x768);
          }
          else {
            uVar7 = 0xffffffff;
          }
          if (uVar7 != local_24) goto LAB_007d7f10;
        }
        pcVar4 = *(code **)(*piVar9 + 0x14);
        FUN_00431310(local_20);
        (*pcVar4)(1,local_78);
        uVar8 = FUN_006eef60();
        iVar13 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_34 = (float)(piVar9[9] % iVar13) * 40.0 + 40.0;
        local_30 = (float)(piVar9[9] / iVar13) * 40.0 + 120.0;
        piVar9 = (int *)FUN_00428b20(1000,0xad,&local_34,&DAT_00c7b640,0,0,uVar8);
        (**(code **)(*piVar9 + 0xc))();
        local_15 = '\x01';
      }
LAB_007d7f10:
      local_24 = local_24 + 1;
      local_1c = local_1c + 4;
      iVar13 = *(int *)(DAT_00c71678 + 0x18300);
    } while ((int)local_24 < *(int *)(iVar13 + 0x10) * *(int *)(iVar13 + 0xc));
  }
  local_1c = 0;
  local_24 = 0x724;
  do {
    uVar7 = local_24;
    local_1c = local_1c + 1;
    if ((local_1c < 9) &&
       (iVar13 = *(int *)(local_24 + *(int *)(DAT_00c71678 + 0x18300)), iVar13 != 0)) {
      iVar3 = *(int *)(iVar13 + 8);
      if (((iVar3 == 1) || (((iVar3 == 4 || (iVar3 == 3)) || (iVar3 == 2)))) || (iVar3 == 5)) {
        cVar6 = FUN_00710480(local_20,1);
        if (cVar6 != '\0') {
          uVar8 = FUN_006eef60();
          iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
          local_44 = (float)(*(int *)(iVar13 + 0x24) % iVar3) * 40.0 + 40.0;
          local_40 = (float)(*(int *)(iVar13 + 0x24) / iVar3) * 40.0 + 120.0;
          piVar9 = (int *)FUN_00428b20(1000,0xad,&local_44,&DAT_00c7b640,0,0,uVar8);
          (**(code **)(*piVar9 + 0xc))();
          local_15 = '\x01';
          uVar7 = local_24;
        }
      }
      else if ((((*(int *)(iVar13 + 0x15c) == 7) || (*(int *)(iVar13 + 0x160) == 7)) ||
               ((*(int *)(iVar13 + 0x15c) == 8 || (*(int *)(iVar13 + 0x160) == 8)))) &&
              (cVar6 = FUN_0070fb60(0,0), cVar6 != '\0')) {
        uVar8 = FUN_006eef60();
        iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
        local_3c = (float)(*(int *)(iVar13 + 0x24) % iVar3) * 40.0 + 40.0;
        local_38 = (float)(*(int *)(iVar13 + 0x24) / iVar3) * 40.0 + 120.0;
        piVar9 = (int *)FUN_00428b20(1000,0xad,&local_3c,&DAT_00c7b640,0,0,uVar8);
        (**(code **)(*piVar9 + 0xc))();
        local_15 = '\x01';
        uVar7 = local_24;
      }
    }
    local_24 = uVar7 + 4;
  } while ((int)local_24 < 0x744);
  if (local_15 != '\0') {
    uVar8 = FUN_006eef60();
    piVar9 = (int *)FUN_00428b20(1000,0xad,param_1,&DAT_00c7b640,0,0,uVar8);
    piVar9[0x39] = *(int *)(local_20 + 0x14f0);
    piVar9[0x3a] = *(int *)(local_20 + 0x14f4);
    if ((*param_1 == DAT_00c7b640) && (param_1[1] == DAT_00c7b644)) {
      piVar9[0xcf] = *(int *)(local_20 + 0x33c);
      piVar9[0xd0] = *(int *)(local_20 + 0x340);
      pfVar10 = (float *)FUN_00782630(&local_44);
      fVar1 = pfVar10[1];
      fVar2 = *(float *)(local_20 + 0x350);
      piVar9[0xd3] = (int)(*(float *)(local_20 + 0x34c) + *pfVar10);
      piVar9[0xd4] = (int)(fVar1 + fVar2);
      FUN_004564b0(local_20);
    }
    else {
      piVar9[0xd3] = 0;
      piVar9[0xd4] = -0x3e800000;
    }
    (**(code **)(*piVar9 + 0xc))();
  }
  if (local_28 != (undefined4 *)0x0) {
    uVar7 = (int)local_2c - (int)local_28 & 0xfffffffc;
    puVar11 = local_28;
    if (0xfff < uVar7) {
      puVar11 = (undefined4 *)local_28[-1];
      uVar7 = uVar7 + 0x23;
      if (0x1f < (uint)((int)local_28 + (-4 - (int)puVar11))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar11,uVar7);
  }
  ExceptionList = local_10;
  return;
}

