/* Static decompiler output; not original source. Address 0x0083d8c0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0083d8c0(float *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int in_ECX;
  int iVar8;
  char *pcVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  int *local_3c;
  int *local_38;
  int local_34;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00b0295d;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_3c = (int *)0x0;
  local_34 = 0;
  local_14 = 0;
  local_38 = (int *)0x0;
  local_24 = in_ECX;
  FUN_00732e90(*(undefined4 *)(*(int *)(in_ECX + 4) + 4),&local_3c);
  iVar8 = DAT_00c71678;
  piVar10 = local_38;
  piVar11 = local_3c;
  if (local_3c != local_38) {
    do {
      if ((*(int *)(iVar8 + 0x269c8) == 2) || (*(int *)(iVar8 + 0x269c8) == 3)) {
        iVar5 = *piVar11;
        if ((iVar5 != 0) &&
           (((((iVar5 != 0x10 && (iVar5 != 0x12)) && (iVar5 != 0x11)) &&
             ((iVar5 != 0x14 && (iVar5 != 0x13)))) && (iVar5 != 0x16)))) {
          bVar12 = iVar5 == 0x15;
          goto LAB_0083d9d5;
        }
LAB_0083da29:
        piVar11 = piVar11 + 1;
      }
      else {
        iVar5 = *piVar11;
        if ((((iVar5 == 0) || (iVar5 == 1)) ||
            ((iVar5 == 2 || (((iVar5 == 4 || (iVar5 == 3)) || (iVar5 == 5)))))) ||
           ((iVar5 == 6 || (iVar5 == 0xc)))) goto LAB_0083da29;
        bVar12 = iVar5 == 0x1a;
LAB_0083d9d5:
        if ((((bVar12) || (iVar5 == 8)) ||
            ((iVar5 == 9 || (((iVar5 == 0x1d || (iVar5 == 10)) || (iVar5 == 0xb)))))) ||
           (((iVar5 == 0xd || (iVar5 == 0xe)) ||
            ((iVar5 == 0x19 || (((iVar5 == 0x1e || (iVar5 == 0x18)) || (iVar5 == 0x17))))))))
        goto LAB_0083da29;
        memmove(piVar11,piVar11 + 1,(int)piVar10 - (int)(piVar11 + 1));
        piVar10 = local_38 + -1;
        local_38 = piVar10;
      }
    } while (piVar11 != piVar10);
  }
  local_30 = *param_1;
  local_2c = param_1[1];
  uVar6 = (int)piVar10 - (int)local_3c >> 2;
  if (1 < uVar6) {
    local_30 = local_30 -
               ((float)((double)(int)uVar6 +
                       (double)(&DAT_00bacb00)[-((int)piVar10 - (int)local_3c >> 0x1f)]) - 1.0) *
               16.0 * 0.5;
  }
  iVar8 = local_24;
  piVar11 = local_3c;
  if (local_3c != piVar10) {
    do {
      iVar5 = iVar8;
      switch(*piVar11) {
      case 0:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconTreasureRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083db11:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083db16;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083db11;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083db16:
          if ((uVar6 == 0) &&
             ((iVar5 = local_24, piVar10 = local_38, pbVar2[0x34] == 0 ||
              (*(char *)(iVar8 + 0x2a8) != '\0')))) goto switchD_0083dacb_caseD_7;
        }
        pcVar9 = "IconTreasureRoom";
        break;
      case 1:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconShop";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083dba0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083dba5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083dba0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083dba5:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] == 0) || (*(char *)(iVar8 + 0x2a8) != '\0'))
            goto switchD_0083dacb_caseD_7;
            pcVar9 = "IconShop";
            break;
          }
        }
        pcVar9 = "IconShop";
        break;
      case 2:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBoss";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083dc18:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083dc1d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083dc18;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083dc1d:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconBoss";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconBoss";
        break;
      case 3:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconDevilRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083dc90:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083dc95;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083dc90;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083dc95:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconDevilRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconDevilRoom";
        break;
      case 4:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconAngelRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083dd08:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083dd0d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083dd08;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083dd0d:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconAngelRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconAngelRoom";
        break;
      case 5:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconSecretRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083dd80:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083dd85;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083dd80;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083dd85:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconSecretRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconSecretRoom";
        break;
      case 6:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconLibrary";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083ddf8:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083ddfd;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083ddf8;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083ddfd:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconLibrary";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconLibrary";
        break;
      default:
        goto switchD_0083dacb_caseD_7;
      case 8:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083de8b:
          pcVar9 = "ItemPoolChests";
          goto LAB_0083de92;
        }
        pbVar7 = pbVar2;
        if (0xf < *(uint *)(pbVar2 + 0x14)) {
          pbVar7 = *(byte **)pbVar2;
        }
        pcVar9 = "ItemPoolChests";
        do {
          bVar1 = *pbVar7;
          bVar12 = bVar1 < (byte)*pcVar9;
          if (bVar1 != *pcVar9) {
LAB_0083de70:
            uVar6 = -(uint)bVar12 | 1;
            goto LAB_0083de75;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar12 = bVar1 < (byte)pcVar9[1];
          if (bVar1 != pcVar9[1]) goto LAB_0083de70;
          pbVar7 = pbVar7 + 2;
          pcVar9 = pcVar9 + 2;
        } while (bVar1 != 0);
        uVar6 = 0;
LAB_0083de75:
        if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
        goto LAB_0083de8b;
        goto LAB_0083dea9;
      case 9:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083dfb2:
          cVar3 = FUN_0040a5d0("ItemPoolChests",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "ItemPoolChests";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083df97:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083df9c;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083df97;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083df9c:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083dfb2;
        }
        iVar5 = local_24;
        piVar10 = local_38;
        if (*(int *)(local_24 + 0x298) == 0) goto switchD_0083dacb_caseD_7;
        goto LAB_0083debe;
      case 10:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e05f:
          pcVar9 = "IconBeggar";
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e035:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e03a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e035;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e03a:
          if (uVar6 != 0) goto LAB_0083e05f;
          if ((pbVar2[0x34] == 0) || (*(char *)(iVar8 + 0x2a8) != '\0')) goto LAB_0083dea9;
          pcVar9 = "IconBeggar";
        }
LAB_0083de92:
        local_28 = iVar8 + 0x264;
        cVar3 = FUN_0040a5d0(pcVar9,1);
        if (cVar3 != '\0') {
          FUN_0040a1b0(uVar4);
          *(undefined1 *)(iVar8 + 0x2a8) = 1;
        }
LAB_0083dea9:
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0xb:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e0cb:
          cVar3 = FUN_0040a5d0("IconBeggar",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e0b0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e0b5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e0b0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e0b5:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e0cb;
        }
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0xc:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconCurseRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e148:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e14d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e148;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e14d:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconCurseRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconCurseRoom";
        break;
      case 0xd:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e1db:
          cVar3 = FUN_0040a5d0("IconBeggar",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e1c0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e1c5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e1c0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e1c5:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e1db;
        }
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0xe:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e270:
          cVar3 = FUN_0040a5d0("IconBeggar",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e255:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e25a;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e255;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e25a:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e270;
        }
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0x10:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconTreasureRoomGreed";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e2f0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e2f5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e2f0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e2f5:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconTreasureRoomGreed";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconTreasureRoomGreed";
        break;
      case 0x11:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBoss";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e370:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e375;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e370;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e375:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconBoss";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconBoss";
        break;
      case 0x12:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconShop";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e3f0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e3f5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e3f0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e3f5:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconShop";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconShop";
        break;
      case 0x13:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconDevilRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e470:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e475;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e470;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e475:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconDevilRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconDevilRoom";
        break;
      case 0x14:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconAngelRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e4f0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e4f5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e4f0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e4f5:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconAngelRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconAngelRoom";
        break;
      case 0x15:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconCurseRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e570:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e575;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e570;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e575:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconCurseRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconCurseRoom";
        break;
      case 0x16:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconSecretRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e5f0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e5f5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e5f0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e5f5:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconSecretRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconSecretRoom";
        break;
      case 0x17:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e68b:
          cVar3 = FUN_0040a5d0("IconSlot",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconSlot";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e670:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e675;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e670;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e675:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e68b;
        }
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0x18:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconUltraSecretRoom";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e710:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e715;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e710;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e715:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconUltraSecretRoom";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconUltraSecretRoom";
        break;
      case 0x19:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e7ab:
          cVar3 = FUN_0040a5d0("IconBeggar",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e790:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e795;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e790;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e795:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e7ab;
        }
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0x1a:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 != (byte *)0x0) {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconPlanetarium";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e830:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e835;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e830;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e835:
          if (uVar6 == 0) {
            iVar5 = local_24;
            piVar10 = local_38;
            if ((pbVar2[0x34] != 0) && (*(char *)(iVar8 + 0x2a8) == '\0')) {
              pcVar9 = "IconPlanetarium";
              break;
            }
            goto switchD_0083dacb_caseD_7;
          }
        }
        pcVar9 = "IconPlanetarium";
        break;
      case 0x1d:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e8cb:
          cVar3 = FUN_0040a5d0("ItemPoolChests",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "ItemPoolChests";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e8b0:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e8b5;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e8b0;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e8b5:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e8cb;
        }
        iVar8 = *(int *)(local_24 + 0x298);
        goto joined_r0x0083e99b;
      case 0x1e:
        local_28 = iVar8 + 0x264;
        pbVar2 = *(byte **)(iVar8 + 0x298);
        if (pbVar2 == (byte *)0x0) {
LAB_0083e96b:
          cVar3 = FUN_0040a5d0("IconBeggar",1);
          if (cVar3 != '\0') {
            FUN_0040a1b0(uVar4);
            *(undefined1 *)(iVar8 + 0x2a8) = 1;
          }
        }
        else {
          pbVar7 = pbVar2;
          if (0xf < *(uint *)(pbVar2 + 0x14)) {
            pbVar7 = *(byte **)pbVar2;
          }
          pcVar9 = "IconBeggar";
          do {
            bVar1 = *pbVar7;
            bVar12 = bVar1 < (byte)*pcVar9;
            if (bVar1 != *pcVar9) {
LAB_0083e950:
              uVar6 = -(uint)bVar12 | 1;
              goto LAB_0083e955;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar7[1];
            bVar12 = bVar1 < (byte)pcVar9[1];
            if (bVar1 != pcVar9[1]) goto LAB_0083e950;
            pbVar7 = pbVar7 + 2;
            pcVar9 = pcVar9 + 2;
          } while (bVar1 != 0);
          uVar6 = 0;
LAB_0083e955:
          if ((uVar6 != 0) || ((pbVar2[0x34] != 0 && (*(char *)(iVar8 + 0x2a8) == '\0'))))
          goto LAB_0083e96b;
        }
        iVar8 = *(int *)(local_24 + 0x298);
joined_r0x0083e99b:
        iVar5 = local_24;
        piVar10 = local_38;
        if (iVar8 != 0) {
LAB_0083debe:
          FUN_00408e00();
          iVar5 = local_24;
          piVar10 = local_38;
        }
        goto switchD_0083dacb_caseD_7;
      }
      local_28 = iVar8 + 0x264;
      cVar3 = FUN_0040a5d0(pcVar9,1);
      iVar5 = local_24;
      piVar10 = local_38;
      if (cVar3 != '\0') {
        FUN_0040a1b0(uVar4);
        *(undefined1 *)(iVar8 + 0x2a8) = 1;
        iVar5 = local_24;
        piVar10 = local_38;
      }
switchD_0083dacb_caseD_7:
      local_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      local_68 = *param_2;
      uStack_64 = param_2[1];
      uStack_60 = param_2[2];
      uStack_5c = param_2[3];
      if ((undefined4 *)(iVar5 + 0x30c) != &local_68) {
        *(undefined4 *)(iVar5 + 0x31c) = 0;
        *(undefined4 *)(iVar5 + 800) = 0;
        *(undefined4 *)(iVar5 + 0x324) = 0;
        *(undefined4 *)(iVar5 + 0x328) = 0;
        *(undefined4 *)(iVar5 + 0x30c) = local_68;
        *(undefined4 *)(iVar5 + 0x310) = uStack_64;
        *(undefined4 *)(iVar5 + 0x314) = uStack_60;
        *(undefined4 *)(iVar5 + 0x318) = uStack_5c;
        *(undefined8 *)(iVar5 + 0x32c) = 0;
        *(undefined4 *)(iVar5 + 0x334) = 0;
      }
      if (*(char *)(iVar5 + 0x36d) != '\0') {
        if (*(char *)(iVar5 + 0x2d4) == '\0') {
          FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
        }
        else {
          FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
        }
        FUN_0040a030(&local_30,&DAT_00c7b640,&DAT_00c7b640);
        iVar5 = local_24;
        piVar10 = local_38;
      }
      piVar11 = piVar11 + 1;
      local_30 = local_30 + 16.0;
      iVar8 = iVar5;
    } while (piVar11 != piVar10);
  }
  if (local_3c != (int *)0x0) {
    uVar4 = local_34 - (int)local_3c & 0xfffffffc;
    piVar10 = local_3c;
    if (0xfff < uVar4) {
      piVar10 = (int *)local_3c[-1];
      uVar4 = uVar4 + 0x23;
      if (0x1f < (uint)((int)local_3c + (-4 - (int)piVar10))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(piVar10,uVar4);
  }
  ExceptionList = local_1c;
  return;
}

