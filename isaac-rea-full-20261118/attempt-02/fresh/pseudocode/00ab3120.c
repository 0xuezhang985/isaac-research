/* Static decompiler output; not original source. Address 0x00ab3120 */

void FUN_00ab3120(void)

{
  byte *pbVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  int iVar7;
  uint local_c;
  undefined1 local_5;
  
  *(int *)(in_ECX + 0xdc) = *(int *)(in_ECX + 0xdc) + 1;
  if (*(uint *)(in_ECX + 0xdc) < *(uint *)(in_ECX + 200)) {
    return;
  }
  if (*(char *)(in_ECX + 0x11b) != '\0') {
    *(undefined4 *)(in_ECX + 0xdc) = 0;
    memset(*(void **)(in_ECX + 0xe0),0,*(int *)(in_ECX + 0xd0) + 1);
    bVar6 = *(byte *)(in_ECX + 0x11c);
    do {
      bVar6 = bVar6 + 1;
      *(byte *)(in_ECX + 0x11c) = bVar6;
      if (6 < bVar6) goto LAB_00ab3209;
      local_c = (uint)bVar6 * 4;
      uVar3 = (*(int *)(in_ECX + 0xc0) + -1 +
              (*(uint *)(&DAT_00b46840 + local_c) - *(int *)(&DAT_00b46860 + local_c))) /
              *(uint *)(&DAT_00b46840 + local_c);
      *(uint *)(in_ECX + 0xd8) = uVar3;
      *(uint *)(in_ECX + 0xd4) = (*(byte *)(in_ECX + 0x121) * uVar3 + 7 >> 3) + 1;
      if ((*(byte *)(in_ECX + 0x68) & 2) != 0) {
        return;
      }
      *(uint *)(in_ECX + 200) =
           ((*(int *)(in_ECX + 0xc4) - *(int *)(&DAT_00b46820 + local_c)) + -1 +
           *(uint *)(&DAT_00b46800 + local_c)) / *(uint *)(&DAT_00b46800 + local_c);
    } while (uVar3 == 0);
    if (bVar6 < 7) {
      return;
    }
  }
LAB_00ab3209:
  if ((*(byte *)(in_ECX + 100) & 0x20) == 0) {
    *(undefined4 *)(in_ECX + 0x7c) = 1;
    *(undefined1 **)(in_ECX + 0x78) = &local_5;
    do {
      if (*(int *)(in_ECX + 0x70) == 0) {
        uVar3 = *(uint *)(in_ECX + 0x104);
        if (uVar3 == 0) {
          pbVar1 = (byte *)(in_ECX + 0x114);
          do {
            FUN_00aafed0();
            if (*(code **)(in_ECX + 0x50) == (code *)0x0) goto LAB_00ab33cc;
            (**(code **)(in_ECX + 0x50))();
            *(undefined4 *)(in_ECX + 0x108) = 0;
            *(uint *)(in_ECX + 0x104) =
                 (((local_c & 0xff) * 0x100 + (local_c >> 8 & 0xff)) * 0x100 +
                 (local_c >> 0x10 & 0xff)) * 0x100 + (local_c >> 0x18);
            if (*(code **)(in_ECX + 0x50) == (code *)0x0) goto LAB_00ab33cc;
            (**(code **)(in_ECX + 0x50))();
            if ((*pbVar1 & 0x20) == 0) {
              if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00ab32c5;
            }
            else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00ab32c5:
              iVar7 = 4;
              uVar3 = ~*(uint *)(in_ECX + 0x108);
              pbVar5 = pbVar1;
              do {
                bVar6 = *pbVar5;
                pbVar5 = pbVar5 + 1;
                uVar3 = uVar3 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar6 ^ uVar3) & 0xff) * 4);
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
              *(uint *)(in_ECX + 0x108) = ~uVar3;
            }
            if (*(int *)pbVar1 != DAT_00c12998) goto LAB_00ab33c0;
            uVar3 = *(uint *)(in_ECX + 0x104);
          } while (uVar3 == 0);
        }
        uVar4 = *(uint *)(in_ECX + 0xa8);
        *(uint *)(in_ECX + 0x70) = uVar4;
        *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0xa4);
        if (uVar3 < uVar4) {
          *(uint *)(in_ECX + 0x70) = uVar3;
          uVar4 = uVar3;
        }
        FUN_00aafe60(uVar4);
        *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) - *(int *)(in_ECX + 0x70);
      }
      iVar7 = FUN_00aaf9d0();
      if (iVar7 == 1) {
        if (((*(int *)(in_ECX + 0x7c) != 0) && (*(int *)(in_ECX + 0x70) == 0)) &&
           (*(int *)(in_ECX + 0x104) == 0)) {
          *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 8;
          *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x20;
          *(undefined4 *)(in_ECX + 0x7c) = 0;
          goto LAB_00ab3386;
        }
        break;
      }
      if (iVar7 != 0) goto LAB_00ab33d8;
    } while (*(int *)(in_ECX + 0x7c) != 0);
  }
  else {
LAB_00ab3386:
    if ((*(int *)(in_ECX + 0x104) == 0) && (*(int *)(in_ECX + 0x70) == 0)) {
      FUN_00aaf6b0();
      *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 8;
      return;
    }
    FUN_00a64610();
  }
  FUN_00a64610();
LAB_00ab33c0:
  FUN_00a64610();
LAB_00ab33cc:
  FUN_00a64610();
LAB_00ab33d8:
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

