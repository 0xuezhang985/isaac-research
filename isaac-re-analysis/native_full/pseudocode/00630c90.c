/* Static decompiler output; not original source. Address 0x00630c90 */

void FUN_00630c90(void)

{
  undefined4 uVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int in_ECX;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  undefined1 *puVar12;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_24 [4];
  int *local_20;
  uint local_1c;
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af6e50;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(int *)(in_ECX + 0x30) == 0) {
    iVar10 = *(int *)(in_ECX + 0xda8);
    *(int *)(in_ECX + 0xda8) = iVar10 + -1;
    if (iVar10 < 1) {
      *(undefined4 *)(in_ECX + 0x30) = 1;
      uVar5 = FUN_006eef60(uVar5);
      iVar10 = DAT_00c71678;
      *(uint *)(in_ECX + 0xda8) = uVar5 % 0x3c + 0xf;
      if (*(int *)(in_ECX + 0x2c) == 0x71) {
        local_14 = *(int *)(iVar10 + 0x18300);
        iVar8 = 0;
        local_18 = 0;
        local_1c = 0;
        if (*(int *)(local_14 + 0x1264) != 0) {
          local_28 = *(int *)(iVar10 + 0x26614);
          local_20 = *(int **)(local_14 + 0x125c);
          do {
            iVar8 = *local_20;
            if ((local_28 < 2) || (*(int *)(iVar8 + 0x28) != 1)) {
              iVar10 = *(int *)(iVar8 + 0x28);
              if (iVar10 - 10U < 0x3de) goto LAB_00630d59;
            }
            else {
              iVar10 = 1;
LAB_00630d59:
              if (((((*(int *)(iVar8 + 0x188) != 1) && (*(int *)(iVar8 + 0x188) != 0)) &&
                   (*(char *)(iVar8 + 0x3b0) == '\0')) && (*(char *)(iVar8 + 0x173) == '\0')) &&
                 (((cVar4 = FUN_00417430(0x10,0), cVar4 == '\0' || (iVar10 == 0x322)) ||
                  (iVar10 == 0x362)))) break;
            }
            if ((local_28 < 2) || (iVar10 != 1)) {
              if ((iVar10 - 10U < 0x3de) &&
                 (((iVar10 != 0x21 && (iVar10 != 0x11)) && (iVar10 != 0x124)))) {
                if (iVar10 == 0x375) {
                  bVar11 = *(int *)(iVar8 + 0x2c) == 10;
                }
                else {
                  if ((iVar10 == 0x3c0) || (iVar10 == 0x3c5)) goto LAB_00630e05;
                  bVar11 = iVar10 == 0xf5;
                }
                if (!bVar11) goto LAB_00630df8;
              }
LAB_00630e05:
              bVar11 = false;
            }
            else {
LAB_00630df8:
              if (*(char *)(iVar8 + 0x173) != '\0') goto LAB_00630e05;
              bVar11 = true;
            }
            if (!bVar11) {
              iVar8 = local_18;
            }
            local_1c = local_1c + 1;
            local_20 = local_20 + 1;
            local_18 = iVar8;
          } while (local_1c < *(uint *)(local_14 + 0x1264));
        }
        if (iVar8 == 0) {
          puVar6 = (undefined4 *)FUN_0081e9d0(local_2c,0);
          *(undefined4 *)(in_ECX + 0x334) = *puVar6;
          *(undefined4 *)(in_ECX + 0x338) = puVar6[1];
        }
        else {
          uVar1 = *(undefined4 *)(iVar8 + 0x340);
          *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(iVar8 + 0x33c);
          *(undefined4 *)(in_ECX + 0x338) = uVar1;
        }
      }
      else {
        puVar6 = (undefined4 *)FUN_0081e9d0(local_24,0);
        *(undefined4 *)(in_ECX + 0x334) = *puVar6;
        *(undefined4 *)(in_ECX + 0x338) = puVar6[1];
      }
    }
  }
  else if (*(int *)(in_ECX + 0x30) == 1) {
    FUN_007e33c0(in_ECX + 0x334,0x3f800000,0,1);
    iVar10 = *(int *)(in_ECX + 0xda8);
    *(int *)(in_ECX + 0xda8) = iVar10 + -1;
    if (iVar10 < 1) {
      uVar5 = FUN_006eef60();
      *(undefined4 *)(in_ECX + 0x30) = 0;
      *(uint *)(in_ECX + 0xda8) = uVar5 % 0x14 + 0xf;
      FUN_007e3260();
    }
  }
  pbVar3 = *(byte **)(in_ECX + 0x7c);
  if (*(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x360) +
      *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x364) <= 1.0) {
    if (pbVar3 != (byte *)0x0) {
      pbVar7 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar7 = *(byte **)pbVar3;
      }
      pbVar9 = &DAT_00b1bc54;
      do {
        bVar2 = *pbVar7;
        bVar11 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_00630fc5:
          uVar5 = -(uint)bVar11 | 1;
          goto LAB_00630fca;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar11 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_00630fc5;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_00630fca:
      if ((uVar5 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_00630ffd;
    }
    puVar12 = &DAT_00b1bc54;
  }
  else {
    if (pbVar3 != (byte *)0x0) {
      pbVar7 = pbVar3;
      if (0xf < *(uint *)(pbVar3 + 0x14)) {
        pbVar7 = *(byte **)pbVar3;
      }
      pbVar9 = &DAT_00b1dce4;
      do {
        bVar2 = *pbVar7;
        bVar11 = bVar2 < *pbVar9;
        if (bVar2 != *pbVar9) {
LAB_00630f73:
          uVar5 = -(uint)bVar11 | 1;
          goto LAB_00630f78;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar7[1];
        bVar11 = bVar2 < pbVar9[1];
        if (bVar2 != pbVar9[1]) goto LAB_00630f73;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar2 != 0);
      uVar5 = 0;
LAB_00630f78:
      if ((uVar5 == 0) && ((pbVar3[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
      goto LAB_00630ffd;
    }
    puVar12 = &DAT_00b1dce4;
  }
  cVar4 = FUN_0040a5d0(puVar12,1);
  if (cVar4 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_00630ffd:
  *(bool *)(in_ECX + 0x148) = *(float *)(in_ECX + 0x360) <= 0.0 && *(float *)(in_ECX + 0x360) != 0.0
  ;
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.7;
  if (0 < *(int *)(in_ECX + 0xd4c)) {
    *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
  }
  ExceptionList = local_10;
  return;
}

