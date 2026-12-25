/* Static decompiler output; not original source. Address 0x00a7ab90 */

undefined4 FUN_00a7ab90(int *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  bool bVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  int in_ECX;
  uint uVar9;
  undefined2 uVar10;
  char *pcVar11;
  int *piVar12;
  uint uVar13;
  uint local_14;
  
  if (*(int *)(in_ECX + 0x14) <= *(int *)(in_ECX + 0x20698)) {
    memset(*(void **)(in_ECX + 0x2069c),0,*(int *)(in_ECX + 0xc) << 2);
    memset(*(void **)(in_ECX + 0x206a0),0,*(int *)(in_ECX + 0xc) << 3);
    *param_1 = 0;
    return *(undefined4 *)(in_ECX + 0x2069c);
  }
  piVar12 = (int *)(in_ECX + 0x2074);
  local_14 = 0;
  do {
    iVar7 = piVar12[-0x816];
    if (iVar7 != 0) {
      uVar13 = piVar12[-0x812];
      if ((uVar13 < *(ushort *)(piVar12 + -0x815)) &&
         (*(int *)(in_ECX + 0x20698) == *(int *)(iVar7 + uVar13 * 8))) {
        piVar12[-0x812] = uVar13 + 1;
        cVar1 = *(char *)(iVar7 + 4 + uVar13 * 8);
        if (cVar1 != -1) {
          if (local_14 < 8) {
            *(char *)((int)piVar12 + -0x2052) = cVar1;
            *(bool *)((int)piVar12 + 9) = local_14 < 8;
            uVar5 = 1;
            *(undefined1 *)(piVar12 + 2) = 1;
            if (*(char *)((int)piVar12 + -0x2059) == '\0') {
              uVar5 = (ushort)*(byte *)(iVar7 + 5 + uVar13 * 8);
            }
          }
          else {
            *(undefined2 *)((int)piVar12 + -0x204a) = 0;
            iVar3 = piVar12[-1];
            piVar12[1] = iVar3;
            *piVar12 = iVar3;
            memset(piVar12 + -0x803,0,piVar12[-0x807] * iVar3 * 2);
            iVar3 = (int)piVar12 + (piVar12[-1] * piVar12[-0x807] + -0x1006) * 2;
            piVar12[-2] = iVar3;
            piVar12[-3] = iVar3;
            *(undefined1 *)((int)piVar12 + -0x2052) = *(undefined1 *)(iVar7 + 4 + uVar13 * 8);
            *(bool *)((int)piVar12 + 9) = local_14 < 8;
            *(undefined1 *)(piVar12 + 2) = 1;
            switch(*(undefined1 *)((int)piVar12 + -0x205a)) {
            case 0:
              uVar5 = (ushort)DAT_00c79c04;
              break;
            default:
              uVar5 = (ushort)DAT_00c79bfc;
              break;
            case 2:
              uVar5 = (ushort)DAT_00c79c0c;
              break;
            case 4:
              uVar5 = DAT_00c79c24;
              break;
            case 5:
              uVar5 = DAT_00c79c14;
              break;
            case 6:
              uVar5 = DAT_00c79c1c;
            }
          }
          *(ushort *)(piVar12 + -0x813) = uVar5;
        }
        bVar2 = *(byte *)(iVar7 + 7 + uVar13 * 8);
        bVar4 = false;
        if (bVar2 != 0xff) {
          sVar8 = (bVar2 - 6) * 0x1ae;
          if (sVar8 < -1) {
            sVar6 = -2;
          }
          else {
            sVar6 = sVar8;
            if (1 < sVar8) {
              sVar6 = 2;
            }
          }
          *(short *)((int)piVar12 + -0x204e) = sVar8 - sVar6;
          bVar4 = true;
        }
        bVar2 = *(byte *)(iVar7 + 6 + uVar13 * 8);
        if (bVar2 == 0xff) {
          if (!bVar4) goto LAB_00a7ae4e;
        }
        else {
          *(ushort *)(piVar12 + -0x814) = (bVar2 - 0xff) * 8;
        }
        FUN_004e4690();
        FUN_00a7b180(piVar12 + -0x811,-*(short *)((int)piVar12 + -0x204e));
        FUN_00a7b180(piVar12 + -0x80e,*(undefined2 *)((int)piVar12 + -0x204e));
      }
LAB_00a7ae4e:
      if (local_14 < 8) {
        if ((short)piVar12[-0x813] == 0) {
          *(undefined1 *)((int)piVar12 + 9) = 0;
        }
        else {
          *(short *)(piVar12 + -0x813) = (short)piVar12[-0x813] + -1;
        }
      }
    }
    local_14 = local_14 + 1;
    piVar12 = piVar12 + 0x81a;
  } while (local_14 < 0x10);
  memset(*(void **)(in_ECX + 0x206a0),0,*(int *)(in_ECX + 0xc) << 3);
  pcVar11 = (char *)(in_ECX + 0x207c);
  uVar13 = 0;
  do {
    if (*pcVar11 != '\0') {
      FUN_00a7b200(*(undefined4 *)(in_ECX + 0x206a0),uVar13,*(undefined4 *)(in_ECX + 0xc));
    }
    uVar13 = uVar13 + 1;
    pcVar11 = pcVar11 + 0x2068;
  } while (uVar13 < 0x10);
  uVar13 = *(uint *)(in_ECX + 0xc);
  uVar9 = 0;
  if ((uVar13 & 0x7fffffff) != 0) {
    do {
      iVar7 = *(int *)(*(int *)(in_ECX + 0x206a0) + uVar9 * 4);
      if (iVar7 < -0x7fff) {
        iVar7 = -0x8000;
LAB_00a7aef3:
        uVar10 = (undefined2)iVar7;
      }
      else {
        if (iVar7 < 0x7fff) goto LAB_00a7aef3;
        uVar10 = 0x7fff;
      }
      *(undefined2 *)(*(int *)(in_ECX + 0x2069c) + uVar9 * 2) = uVar10;
      uVar9 = uVar9 + 1;
      uVar13 = *(uint *)(in_ECX + 0xc);
    } while (uVar9 < uVar13 * 2);
  }
  *(int *)(in_ECX + 0x20698) = *(int *)(in_ECX + 0x20698) + 1;
  *param_1 = uVar13 * 4;
  return *(undefined4 *)(in_ECX + 0x2069c);
}

