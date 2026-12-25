/* Static decompiler output; not original source. Address 0x0062c8d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0062c8d0(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 uVar9;
  int *piVar10;
  int in_ECX;
  uint uVar11;
  byte *pbVar12;
  float fVar13;
  uint uVar14;
  bool bVar15;
  uint local_4c;
  code *local_48;
  float local_44;
  float local_40;
  int *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_4c;
  if (*(int *)(in_ECX + 0x2c) != 0x70) {
    if (*(int *)(in_ECX + 0x2c) == 0x7d) {
      uVar14 = *(uint *)(in_ECX + 0xd88);
      uVar11 = *(uint *)(in_ECX + 0x3dc);
      do {
        if (uVar11 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar11 = *(uint *)(in_ECX + 0x3dc);
          if (uVar11 == 0) {
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        uVar11 = uVar11 >> ((byte)*(undefined4 *)(in_ECX + 0x3e0) & 0x1f) ^ uVar11;
        uVar11 = uVar11 << ((byte)*(undefined4 *)(in_ECX + 0x3e4) & 0x1f) ^ uVar11;
        uVar11 = uVar11 >> ((byte)*(undefined4 *)(in_ECX + 1000) & 0x1f) ^ uVar11;
        *(uint *)(in_ECX + 0x3dc) = uVar11;
        *(uint *)(in_ECX + 0xd88) = uVar11 % 5;
      } while (uVar11 % 5 == uVar14);
      FUN_0063b240();
      uVar9 = FUN_006eef60();
      local_44 = *(float *)(in_ECX + 0x360) + *(float *)(in_ECX + 0x33c);
      local_40 = *(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x364);
      piVar10 = (int *)FUN_006fe410(1000,0xf,&local_44,&DAT_00c7b640,0,0,uVar9,0);
      (**(code **)(*piVar10 + 0xc))();
      local_4c = 0x84;
      FUN_00956780();
      FUN_0092dc30(local_4c,0x3f800000,2,0,0x3f800000,0);
    }
    return;
  }
  uVar14 = 0;
  fVar13 = *(float *)(DAT_00c71678 + 0x18300);
  local_44 = fVar13;
  if (*(int *)((int)fVar13 + 0x1264) != 0) {
    do {
      iVar2 = *(int *)(*(int *)((int)fVar13 + 0x125c) + uVar14 * 4);
      if ((*(int *)(DAT_00c71678 + 0x26614) < 2) || (*(int *)(iVar2 + 0x28) != 1)) {
        iVar3 = *(int *)(iVar2 + 0x28);
        if ((iVar3 - 10U < 0x3de) && (((iVar3 != 0x21 && (iVar3 != 0x11)) && (iVar3 != 0x124)))) {
          if (iVar3 == 0x375) {
            bVar15 = *(int *)(iVar2 + 0x2c) == 10;
          }
          else {
            if ((iVar3 == 0x3c0) || (iVar3 == 0x3c5)) goto LAB_0062cb69;
            bVar15 = iVar3 == 0xf5;
          }
          if (!bVar15) goto LAB_0062c990;
        }
      }
      else {
LAB_0062c990:
        if ((*(char *)(iVar2 + 0x173) == '\0') && (cVar6 = FUN_006a8fa0(iVar2), cVar6 == '\0')) {
          local_28 = *(undefined4 *)(in_ECX + 0x33c);
          local_24 = *(undefined4 *)(in_ECX + 0x340);
          local_3c = *(int **)(*(int *)((int)fVar13 + 0x125c) + uVar14 * 4);
          local_20 = *(undefined4 *)(in_ECX + 0x360);
          local_48 = *(code **)(*local_3c + 0x20);
          local_1c = *(undefined4 *)(in_ECX + 0x364);
          local_38 = *(undefined4 *)(in_ECX + 0x28);
          local_34 = *(undefined4 *)(in_ECX + 0x2c);
          local_30 = *(undefined4 *)(in_ECX + 0x34);
          local_2c = *(undefined4 *)(in_ECX + 0x38);
          local_4c = (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
          if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 2;
          }
          if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          local_18 = uVar7 | uVar11 | local_4c;
          (*local_48)(0x41200000,0,0,&local_38,0x1e);
          local_28 = *(undefined4 *)(in_ECX + 0x33c);
          local_24 = *(undefined4 *)(in_ECX + 0x340);
          local_48 = *(code **)(*(int *)((int)fVar13 + 0x125c) + uVar14 * 4);
          local_38 = *(undefined4 *)(in_ECX + 0x28);
          local_34 = *(undefined4 *)(in_ECX + 0x2c);
          local_30 = *(undefined4 *)(in_ECX + 0x34);
          local_2c = *(undefined4 *)(in_ECX + 0x38);
          local_20 = *(undefined4 *)(in_ECX + 0x360);
          local_1c = *(undefined4 *)(in_ECX + 0x364);
          if ((*(uint *)(in_ECX + 0x168) & 0x20000000) == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = 2;
          }
          if ((*(uint *)(in_ECX + 0x16c) & 0x400000) == 0) {
            uVar7 = 0;
          }
          else {
            uVar7 = 4;
          }
          local_18 = uVar7 | uVar11 | (uint)((*(uint *)(in_ECX + 0x168) & 0x100) != 0);
          FUN_006ad500(&local_38,0x96,0,0);
          fVar13 = local_44;
        }
      }
LAB_0062cb69:
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)((int)fVar13 + 0x1264));
  }
  pbVar4 = *(byte **)(in_ECX + 0x7c);
  if (pbVar4 != (byte *)0x0) {
    pbVar8 = pbVar4;
    if (0xf < *(uint *)(pbVar4 + 0x14)) {
      pbVar8 = *(byte **)pbVar4;
    }
    pbVar12 = &DAT_00b1de50;
    do {
      bVar1 = *pbVar8;
      bVar15 = bVar1 < *pbVar12;
      if (bVar1 != *pbVar12) {
LAB_0062cbb0:
        uVar14 = -(uint)bVar15 | 1;
        goto LAB_0062cbb5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar8[1];
      bVar15 = bVar1 < pbVar12[1];
      if (bVar1 != pbVar12[1]) goto LAB_0062cbb0;
      pbVar8 = pbVar8 + 2;
      pbVar12 = pbVar12 + 2;
    } while (bVar1 != 0);
    uVar14 = 0;
LAB_0062cbb5:
    if ((uVar14 == 0) && ((pbVar4[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_0062cbe8;
  }
  cVar6 = FUN_0040a5d0(&DAT_00b1de50,1);
  if (cVar6 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_0062cbe8:
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_18 = 0;
  local_14 = 0;
  uStack_10 = 0;
  local_28 = 0;
  local_24 = 0x3f800000;
  local_20 = 0;
  local_1c = 0x3f800000;
  FUN_009960b0(&local_38);
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f000000;
  local_18 = 0;
  local_28 = 0x3f19999a;
  local_24 = 0x3f800000;
  local_20 = 0x3e99999a;
  local_1c = 0x3f800000;
  local_14 = 0;
  uStack_10 = 0;
  FUN_006b6550(in_ECX + 0x33c,&local_38);
  return;
}

