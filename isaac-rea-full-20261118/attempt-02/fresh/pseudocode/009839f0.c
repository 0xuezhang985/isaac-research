/* Static decompiler output; not original source. Address 0x009839f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009839f0(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int in_ECX;
  char *pcVar8;
  int *piVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_84 [5];
  char local_7f;
  char local_7e;
  byte local_7d;
  uint local_7c;
  undefined4 local_78;
  int local_74;
  int aiStack_70 [3];
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_84;
  piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
  local_7f = '\0';
  local_7e = '\x01';
  local_74 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x723c);
  local_78 = CONCAT31(local_78._1_3_,0 < local_74);
  local_7c = 0;
  local_7d = *(byte *)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x44) & 1;
  iVar7 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
    do {
      iVar4 = piVar9[1];
      if (iVar4 - *piVar9 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar4 = piVar9[1];
        iVar7 = DAT_00c71678;
      }
      piVar9 = (int *)*piVar9;
      if (local_7c < (uint)(iVar4 - (int)piVar9 >> 2)) {
        piVar9 = piVar9 + local_7c;
      }
      piVar9 = (int *)*piVar9;
      if ((piVar9[0xb] == 0) && (*(char *)((int)piVar9 + 0x20a9) == '\0')) {
        iVar4 = *(int *)(*(int *)(iVar7 + 0x18300) + 0xc);
        fVar12 = ((float)(*(int *)(in_ECX + 0x24) / iVar4) * 40.0 + 120.0) - (float)piVar9[0xd0];
        fVar11 = ((float)(*(int *)(in_ECX + 0x24) % iVar4) * 40.0 + 40.0) - (float)piVar9[0xcf];
        fVar11 = fVar12 * fVar12 + fVar11 * fVar11;
        if ((local_7f != '\0') || (local_7f = '\0', fVar11 < 625.0)) {
          local_7f = '\x01';
        }
        if ((local_7e == '\0') || (local_7e = '\x01', fVar11 <= 900.0)) {
          local_7e = '\0';
        }
        if ((fVar11 < 625.0) && (*(int *)(in_ECX + 0xc) == 0)) {
          if (0 < local_74) {
            iVar4 = FUN_007cafe0();
            if ((iVar4 == 2) || (cVar3 = FUN_007db6b0(), cVar3 != '\0')) {
              *(uint *)(iVar7 + 0x1839c) = *(uint *)(iVar7 + 0x1839c) | 0x800;
            }
            else {
              local_60 = 0;
              local_5c = 0;
              local_58 = 0;
              local_54 = 0;
              local_50 = DAT_00c7b640;
              local_4c = DAT_00c7b644;
              local_48 = DAT_00c7b640;
              local_44 = DAT_00c7b644;
              local_40 = 0;
              local_3c = 0;
              (**(code **)(*piVar9 + 0x20))(0x3f800000,0x10000080,0,&local_60,0x1e);
              iVar7 = DAT_00c71678;
            }
          }
          break;
        }
      }
      piVar9 = (int *)(iVar7 + 0x1baa8);
      local_7c = local_7c + 1;
    } while (local_7c < (uint)(*(int *)(iVar7 + 0x1baac) - *piVar9 >> 2));
  }
  iVar4 = *(int *)(in_ECX + 0xc);
  if ((iVar4 == 0) && (local_7f != '\0')) {
    *(undefined4 *)(in_ECX + 0xc) = 1;
    if ((*(int *)(in_ECX + 0x74) == 0) || (*(char *)(in_ECX + 0x84) == '\0')) {
LAB_00983c89:
      local_7c = 0x1d5;
      FUN_00956780();
      FUN_0092dc30(local_7c,0x3f800000,2,0,0x3f800000,0);
    }
    else {
      pbVar5 = *(byte **)(in_ECX + 0x74);
      if (0xf < *(uint *)(pbVar5 + 0x14)) {
        pbVar5 = *(byte **)pbVar5;
      }
      pcVar8 = "Switched";
      do {
        bVar1 = *pbVar5;
        bVar10 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_00983c80:
          uVar6 = -(uint)bVar10 | 1;
          goto LAB_00983c85;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar10 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_00983c80;
        pbVar5 = pbVar5 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar6 = 0;
LAB_00983c85:
      if (uVar6 != 0) goto LAB_00983c89;
    }
    FUN_009837b0(local_78);
    iVar4 = *(int *)(in_ECX + 0xc);
    iVar7 = DAT_00c71678;
  }
  if ((*(int *)(in_ECX + 0x74) == 0) || (*(char *)(in_ECX + 0x84) == '\0')) {
    if (iVar4 == 1) {
      if (local_74 < 1) {
        FUN_00816910(0);
        uVar6 = 0;
        piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
        if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2 != 0) {
          do {
            iVar7 = piVar9[1];
            if (iVar7 - *piVar9 >> 2 == 0) {
              FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
              iVar7 = piVar9[1];
            }
            piVar9 = (int *)*piVar9;
            if (uVar6 < (uint)(iVar7 - (int)piVar9 >> 2)) {
              piVar9 = piVar9 + uVar6;
            }
            piVar9 = (int *)*piVar9;
            cVar3 = FUN_007706e0(299,0);
            if (((cVar3 != '\0') || (iVar7 = FUN_007c7960(), iVar7 == 299)) &&
               (cVar3 = FUN_009305f0(299), cVar3 == '\0')) {
              piVar9[0x559] = 0;
              local_28 = 0;
              uStack_24 = 0;
              uStack_20 = 0;
              uStack_1c = 0;
              local_18 = 0;
              local_14 = 0;
              local_10 = 0;
              local_38 = 0x3f800000;
              uStack_34 = 0x3f800000;
              uStack_30 = 0x3f800000;
              uStack_2c = 0x3f800000;
              (**(code **)(*piVar9 + 0x3c))(&local_38,0xffffffff,0xff,0,1);
              if ((0x4ac < (int)(*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404)
                                & 0xfffffffcU)) &&
                 (iVar7 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x4ac), iVar7 != 0)) {
                aiStack_70[2] = *(undefined4 *)(iVar7 + 0x78);
                aiStack_70[1] = 0;
                uStack_64 = 0;
                aiStack_70[0] = iVar7;
                FUN_00930220(aiStack_70,1,1);
              }
            }
            uVar6 = uVar6 + 1;
            piVar9 = (int *)(DAT_00c71678 + 0x1baa8);
          } while (uVar6 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *piVar9 >> 2));
        }
      }
      else {
        *(undefined4 *)(*(int *)(iVar7 + 0x18300) + 0x723c) = 0xffffffff;
      }
    }
    else if (iVar4 != 2) goto LAB_00983ea2;
    *(undefined4 *)(in_ECX + 0xc) = 3;
    FUN_009837b0(local_78);
    iVar4 = *(int *)(in_ECX + 0xc);
    iVar7 = DAT_00c71678;
  }
LAB_00983ea2:
  iVar2 = *(int *)(*(int *)(iVar7 + 0x18300) + 0x723c);
  local_78 = CONCAT31(local_78._1_3_,0 < iVar2);
  if (iVar4 == 3) {
    if (((local_7e == '\0') ||
        ((*(int *)(iVar7 + 0x269c8) == 3) + 0xb <= *(uint *)(iVar7 + 0x18334))) ||
       ((iVar2 < 1 && (local_7d == 0)))) goto LAB_00983f0b;
    *(undefined4 *)(in_ECX + 0xc) = 0;
  }
  else {
    if (((iVar4 != 0) || (0 < iVar2)) || (local_7d != 0)) goto LAB_00983f0b;
    *(undefined4 *)(in_ECX + 0xc) = 2;
  }
  FUN_009837b0(local_78);
LAB_00983f0b:
  FUN_009838c0();
  return;
}

