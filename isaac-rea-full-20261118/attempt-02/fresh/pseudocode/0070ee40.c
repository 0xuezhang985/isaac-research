/* Static decompiler output; not original source. Address 0x0070ee40 */

void FUN_0070ee40(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  int *in_ECX;
  char *pcVar11;
  byte *pbVar12;
  byte *pbVar13;
  int *piVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined1 local_30 [4];
  int local_2c;
  uint local_24;
  int local_20;
  int local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar14 = DAT_00c71678;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afc96d;
  local_10 = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)((int)in_ECX + 0x149) == '\0') {
    return;
  }
  ExceptionList = &local_10;
  *(undefined1 *)(in_ECX + 0xe4) = 0;
  local_20 = piVar14[0x993e];
  pcVar11 = (char *)piVar14[0x60c0];
  local_1c = local_20 - in_ECX[10];
  if (*pcVar11 == '\0') {
    local_20 = -1;
  }
  else {
    local_20 = local_20 - *(int *)(pcVar11 + 0x11f0);
  }
  local_18 = in_ECX;
  iVar7 = FUN_0040b220(0);
  *(undefined1 *)(iVar7 + 0x74) = 1;
  iVar7 = in_ECX[0x58];
  if (iVar7 == 0) {
    ExceptionList = local_10;
    return;
  }
  iVar10 = in_ECX[3];
  if ((((iVar10 == 1) || (iVar10 == 4)) || (iVar10 == 3)) || (iVar10 == 5)) {
    iVar10 = in_ECX[0x57];
    if (((((iVar10 == 7) || (iVar7 == 7)) || ((iVar10 == 8 || ((iVar7 == 8 || (iVar10 == 0x1d))))))
        || (iVar7 == 0x1d)) && (in_ECX[2] == 7)) {
      FUN_0040a380("Hidden",0);
      piVar14 = in_ECX + 2;
      piVar4 = local_14;
    }
    else {
      piVar14 = in_ECX + 2;
      iVar3 = *piVar14;
      local_18 = piVar14;
      if (iVar3 == 1) {
        if ((((iVar10 == 0x1b) || (iVar7 == 0x1b)) && (iVar7 = FUN_0070d360(), iVar7 == 3)) &&
           (in_ECX[3] == 3)) {
          cVar5 = FUN_0040a5d0(&DAT_00b68d9c,1);
          if (cVar5 != '\0') {
            FUN_0040a1b0(uVar6);
            *(undefined1 *)(in_ECX + 0x21) = 1;
          }
          in_ECX[0xe6] = in_ECX[3];
          in_ECX[0xe7] = *piVar14;
          ExceptionList = local_10;
          return;
        }
        pbVar13 = (byte *)(in_ECX + 0xf5);
        if (0xf < (uint)in_ECX[0xfa]) {
          pbVar13 = *(byte **)pbVar13;
        }
        pbVar2 = (byte *)in_ECX[0x1d];
        if (pbVar2 != (byte *)0x0) {
          pbVar9 = pbVar2;
          pbVar12 = pbVar13;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar9 = *(byte **)pbVar2;
          }
          do {
            bVar1 = *pbVar9;
            bVar15 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_0070f2d0:
              uVar8 = -(uint)bVar15 | 1;
              goto LAB_0070f2d5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar15 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_0070f2d0;
            pbVar9 = pbVar9 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_0070f2d5:
          if ((uVar8 == 0) &&
             ((piVar14 = local_18, piVar4 = local_18, pbVar2[0x34] == 0 ||
              (piVar4 = local_18, (char)in_ECX[0x21] != '\0')))) goto LAB_0070f311;
        }
        cVar5 = FUN_0040a5d0(pbVar13,1);
        piVar14 = local_18;
        piVar4 = local_18;
        if (cVar5 != '\0') {
          FUN_0040a1b0(uVar6);
          *(undefined1 *)(in_ECX + 0x21) = 1;
          piVar14 = local_18;
          piVar4 = local_18;
        }
      }
      else if ((((iVar3 == 4) || (iVar3 == 3)) || (iVar3 == 2)) || (iVar3 == 6)) {
        pbVar13 = (byte *)(in_ECX + 0xef);
        if (0xf < (uint)in_ECX[0xf4]) {
          pbVar13 = *(byte **)pbVar13;
        }
        pbVar2 = (byte *)in_ECX[0x1d];
        if (pbVar2 == (byte *)0x0) {
LAB_0070f4b6:
          cVar5 = FUN_0040a5d0(pbVar13,1);
          if (cVar5 != '\0') {
            FUN_0040a1b0(uVar6);
            *(undefined1 *)(in_ECX + 0x21) = 1;
          }
        }
        else {
          pbVar9 = pbVar2;
          pbVar12 = pbVar13;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar9 = *(byte **)pbVar2;
          }
          do {
            bVar1 = *pbVar9;
            bVar15 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_0070f4a0:
              uVar8 = -(uint)bVar15 | 1;
              goto LAB_0070f4a5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar15 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_0070f4a0;
            pbVar9 = pbVar9 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_0070f4a5:
          if ((uVar8 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x21] == '\0'))))
          goto LAB_0070f4b6;
        }
        if ((*(byte *)(in_ECX + 0xe8) & 0x20) == 0) {
          FUN_0040a760();
        }
        piVar14 = local_18;
        local_14 = local_18;
        piVar4 = local_14;
        if (*(char *)((int)in_ECX + 0x385) != '\0') {
          iVar7 = *local_18;
          *(undefined1 *)(in_ECX + 0xe4) = 1;
          if (iVar7 == 2) {
            if (in_ECX[3] == 3) {
              if (in_ECX[0xe6] == 3) {
                pcVar11 = "OneChain";
              }
              else {
                iVar7 = FUN_00417870(0);
                pcVar11 = "GoldenKeyOpenChain1";
                if (*(char *)(iVar7 + 0x1360) == '\0') {
                  pcVar11 = "KeyOpenChain1";
                }
              }
              FUN_0040a380(pcVar11,0);
              local_14 = piVar14;
              piVar4 = local_14;
            }
            else {
              FUN_0040a380("TwoChains",0);
              piVar4 = local_14;
            }
          }
          else {
            if (in_ECX[3] == 4) {
              pcVar11 = "Damaged";
            }
            else if (((iVar7 != 4) && (iVar7 != 6)) || (pcVar11 = "Appear", local_1c < 0xb)) {
              pcVar11 = "Idle";
            }
            FUN_0040a380(pcVar11,0);
            piVar4 = piVar14;
            if (((in_ECX[0x57] == 0x1b) || (in_ECX[0x58] == 0x1b)) &&
               (iVar7 = FUN_0070d360(), iVar7 == 2)) {
              iVar7 = in_ECX[3];
              iVar10 = FUN_0040b220(2);
              *(bool *)(iVar10 + 0x74) = iVar7 != 4;
              piVar14 = local_18;
              piVar4 = local_18;
            }
          }
        }
      }
      else {
        piVar4 = piVar14;
        if (in_ECX[0xf3] == 0) goto LAB_0070f311;
        pbVar13 = (byte *)(in_ECX + 0xef);
        if (0xf < (uint)in_ECX[0xf4]) {
          pbVar13 = *(byte **)pbVar13;
        }
        pbVar2 = (byte *)in_ECX[0x1d];
        if (pbVar2 == (byte *)0x0) {
LAB_0070f3fe:
          local_14 = piVar14;
          cVar5 = FUN_0040a5d0(pbVar13,1);
          if (cVar5 != '\0') {
            FUN_0040a1b0(uVar6);
            *(undefined1 *)(in_ECX + 0x21) = 1;
          }
        }
        else {
          pbVar9 = pbVar2;
          pbVar12 = pbVar13;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar9 = *(byte **)pbVar2;
          }
          do {
            bVar1 = *pbVar9;
            bVar15 = bVar1 < *pbVar12;
            if (bVar1 != *pbVar12) {
LAB_0070f3e0:
              uVar8 = -(uint)bVar15 | 1;
              goto LAB_0070f3e5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar9[1];
            bVar15 = bVar1 < pbVar12[1];
            if (bVar1 != pbVar12[1]) goto LAB_0070f3e0;
            pbVar9 = pbVar9 + 2;
            pbVar12 = pbVar12 + 2;
          } while (bVar1 != 0);
          uVar8 = 0;
LAB_0070f3e5:
          if ((uVar8 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x21] == '\0'))))
          goto LAB_0070f3fe;
        }
        piVar14 = local_18;
        local_14 = local_18;
        piVar4 = local_14;
        if ((*(char *)((int)in_ECX + 0x385) != '\0') && (piVar4 = local_14, *local_18 != 8)) {
          *(undefined1 *)(in_ECX + 0xe4) = 1;
          FUN_0040a380("Appear",0);
          piVar4 = piVar14;
        }
      }
    }
LAB_0070f311:
    local_14 = piVar4;
    if (((local_1c < local_20) ||
        ((((*(byte *)(in_ECX + 0xe8) & 8) != 0 && (in_ECX[0x56] != DAT_00c71678[0x60c7])) &&
         (local_1c == 0)))) && (in_ECX[0x1d] != 0)) {
      FUN_00408d00(*(int *)(in_ECX[0x1d] + 0x30) + -1);
    }
    goto LAB_0070f174;
  }
  if (((iVar7 == 5) && (-1 < in_ECX[0xe5])) && (*DAT_00c71678 == 9)) {
    bVar15 = true;
  }
  else {
    bVar15 = false;
  }
  if (in_ECX[2] == 1) {
    iVar7 = FUN_00417870(0);
    if (((*(char *)(iVar7 + 0x1360) == '\0') || (cVar5 = FUN_005cd5f0(9), cVar5 != '\0')) ||
       ((cVar5 = FUN_005cd5f0(0xb), cVar5 != '\0' ||
        ((iVar7 = FUN_009be080(0x17c,DAT_00c71678 + 0x6eaa,1), iVar7 != 0 || (bVar15)))))) {
      pbVar13 = (byte *)(in_ECX + 0xfb);
      if (0xf < (uint)in_ECX[0x100]) {
        pbVar13 = *(byte **)pbVar13;
      }
      pbVar2 = (byte *)in_ECX[0x1d];
      if (pbVar2 != (byte *)0x0) {
        pbVar9 = pbVar2;
        pbVar12 = pbVar13;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar9 = *(byte **)pbVar2;
        }
        do {
          bVar1 = *pbVar9;
          bVar15 = bVar1 < *pbVar12;
          if (bVar1 != *pbVar12) {
LAB_0070efc2:
            uVar8 = -(uint)bVar15 | 1;
            goto LAB_0070efc7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar15 = bVar1 < pbVar12[1];
          if (bVar1 != pbVar12[1]) goto LAB_0070efc2;
          pbVar9 = pbVar9 + 2;
          pbVar12 = pbVar12 + 2;
        } while (bVar1 != 0);
        uVar8 = 0;
LAB_0070efc7:
        if ((uVar8 == 0) && ((pbVar2[0x34] == 0 || ((char)in_ECX[0x21] != '\0'))))
        goto LAB_0070f148;
      }
      cVar5 = FUN_0040a5d0(pbVar13,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0(uVar6);
        *(undefined1 *)(in_ECX + 0x21) = 1;
      }
    }
    else {
      FUN_0040a380("GoldenKeyOpen",0);
    }
  }
  else {
    if (in_ECX[2] == 2) {
      uVar16 = 0;
      iVar7 = FUN_00417870(0);
      pcVar11 = "KeyOpenChain2";
      if (*(char *)(iVar7 + 0x1360) != '\0') {
        pcVar11 = "GoldenKeyOpenChain2";
      }
      FUN_0040a380(pcVar11,uVar16);
      *(undefined1 *)(in_ECX + 0xe4) = 1;
    }
    pbVar13 = (byte *)(in_ECX + 0xe9);
    if (0xf < (uint)in_ECX[0xee]) {
      pbVar13 = *(byte **)pbVar13;
    }
    pbVar2 = (byte *)in_ECX[0x1d];
    if (pbVar2 == (byte *)0x0) {
LAB_0070f0a0:
      cVar5 = FUN_0040a5d0(pbVar13,1);
      if (cVar5 != '\0') {
        FUN_0040a1b0(uVar6);
        *(undefined1 *)(in_ECX + 0x21) = 1;
      }
    }
    else {
      pbVar9 = pbVar2;
      pbVar12 = pbVar13;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar9 = *(byte **)pbVar2;
      }
      do {
        bVar1 = *pbVar9;
        bVar15 = bVar1 < *pbVar12;
        if (bVar1 != *pbVar12) {
LAB_0070f085:
          uVar8 = -(uint)bVar15 | 1;
          goto LAB_0070f08a;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar15 = bVar1 < pbVar12[1];
        if (bVar1 != pbVar12[1]) goto LAB_0070f085;
        pbVar9 = pbVar9 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_0070f08a:
      if ((uVar8 != 0) || ((pbVar2[0x34] != 0 && ((char)in_ECX[0x21] == '\0')))) goto LAB_0070f0a0;
    }
    if (in_ECX[0xe5] == -7) {
      FUN_0041af60(local_30,3,0xffffffff,0xffffffff,0,0);
      local_8 = 0;
      uVar6 = 0;
      if (local_24 != 0) {
        do {
          iVar7 = __RTDynamicCast(*(undefined4 *)(local_2c + uVar6 * 4),0,
                                  &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                  &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0);
          if (*(int *)(iVar7 + 0x2c) == 0xec) {
            *(undefined4 *)(iVar7 + 0xd88) = 1;
          }
          uVar6 = uVar6 + 1;
          in_ECX = local_18;
        } while (uVar6 < local_24);
      }
      local_8 = 0xffffffff;
      FUN_004175b0();
    }
  }
LAB_0070f148:
  if ((local_20 <= local_1c) &&
     (((local_1c < 10 && ((*(byte *)(in_ECX + 0xe8) & 0x40) == 0)) || (local_1c < 2)))) {
    FUN_0040a760();
    *(undefined1 *)(in_ECX + 0xe4) = 0;
  }
  piVar14 = in_ECX + 2;
LAB_0070f174:
  iVar7 = *piVar14;
  if (((iVar7 != 4) && (iVar7 != 6)) && ((in_ECX[0xe7] == 4 || (in_ECX[0xe7] == 6)))) {
    FUN_0040a380("Vanish",0);
    iVar7 = *piVar14;
    *(undefined1 *)(in_ECX + 0xe4) = 1;
  }
  in_ECX[0xe6] = in_ECX[3];
  in_ECX[0xe7] = iVar7;
  ExceptionList = local_10;
  return;
}

