/* Static decompiler output; not original source. Address 0x00a96cc0 */

void FUN_00a96cc0(void)

{
  uint *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  byte bVar5;
  code *pcVar6;
  uint uVar7;
  char extraout_AH;
  uint uVar8;
  int in_ECX;
  int extraout_ECX;
  undefined2 extraout_DX;
  void *in_EDX;
  uint *puVar9;
  byte *pbVar10;
  int iVar11;
  undefined1 *unaff_EDI;
  int iVar12;
  undefined1 *puVar13;
  uint *in_stack_ffffffe0;
  uint local_8;
  
  if ((*(byte *)(in_ECX + 100) & 0x40) == 0) {
    FUN_00ab33f0();
  }
  if ((*(char *)(in_ECX + 0x11b) != '\0') && ((*(byte *)(in_ECX + 0x68) & 2) != 0)) {
    switch(*(undefined1 *)(in_ECX + 0x11c)) {
    case 0:
      if ((*(byte *)(in_ECX + 0xdc) & 7) != 0) {
LAB_00a96db4:
        FUN_00ab3120();
        return;
      }
      break;
    case 1:
      if ((*(byte *)(in_ECX + 0xdc) & 7) != 0) goto LAB_00a96db4;
      if (*(uint *)(in_ECX + 0xc0) < 5) {
        FUN_00ab3120();
        return;
      }
      break;
    case 2:
      if (((byte)*(undefined4 *)(in_ECX + 0xdc) & 7) != 4) {
        FUN_00ab3120();
        return;
      }
      break;
    case 3:
      if ((*(byte *)(in_ECX + 0xdc) & 3) != 0) goto LAB_00a96db4;
      if (*(uint *)(in_ECX + 0xc0) < 3) {
        FUN_00ab3120();
        return;
      }
      break;
    case 4:
      if (((byte)*(undefined4 *)(in_ECX + 0xdc) & 3) != 2) {
        FUN_00ab3120();
        return;
      }
      break;
    case 5:
      if ((*(byte *)(in_ECX + 0xdc) & 1) != 0) goto LAB_00a96db4;
      if (*(uint *)(in_ECX + 0xc0) < 2) {
        FUN_00ab3120();
        return;
      }
      break;
    case 6:
      if ((*(byte *)(in_ECX + 0xdc) & 1) == 0) goto LAB_00a96db4;
    }
  }
  if ((*(byte *)(in_ECX + 0x60) & 4) != 0) {
    *(undefined4 *)(in_ECX + 0x78) = *(undefined4 *)(in_ECX + 0xe4);
    *(undefined4 *)(in_ECX + 0x7c) = *(undefined4 *)(in_ECX + 0xd4);
    do {
      if (*(int *)(in_ECX + 0x70) == 0) {
        uVar8 = *(uint *)(in_ECX + 0x104);
        if (uVar8 == 0) {
          puVar1 = (uint *)(in_ECX + 0x114);
          do {
            FUN_00aafed0();
            if (*(code **)(in_ECX + 0x50) == (code *)0x0) goto LAB_00a970be;
            in_stack_ffffffe0 = &local_8;
            (**(code **)(in_ECX + 0x50))();
            *(undefined4 *)(in_ECX + 0x108) = 0;
            *(uint *)(in_ECX + 0x104) =
                 (((local_8 & 0xff) * 0x100 + (local_8 >> 8 & 0xff)) * 0x100 +
                 (local_8 >> 0x10 & 0xff)) * 0x100 + (local_8 >> 0x18);
            if (*(code **)(in_ECX + 0x50) == (code *)0x0) goto LAB_00a970be;
            in_stack_ffffffe0 = puVar1;
            (**(code **)(in_ECX + 0x50))();
            if ((*(byte *)puVar1 & 0x20) == 0) {
              if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a96e81;
            }
            else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a96e81:
              iVar12 = 4;
              uVar8 = ~*(uint *)(in_ECX + 0x108);
              puVar9 = puVar1;
              do {
                uVar7 = *puVar9;
                puVar9 = (uint *)((int)puVar9 + 1);
                uVar8 = uVar8 >> 8 ^ *(uint *)(&DAT_00b4e460 + (((byte)uVar7 ^ uVar8) & 0xff) * 4);
                iVar12 = iVar12 + -1;
              } while (iVar12 != 0);
              *(uint *)(in_ECX + 0x108) = ~uVar8;
              unaff_EDI = (undefined1 *)0x0;
            }
            if (*puVar1 != DAT_00c12998) goto LAB_00a970b2;
            uVar8 = *(uint *)(in_ECX + 0x104);
          } while (uVar8 == 0);
        }
        *(uint *)(in_ECX + 0x70) = *(uint *)(in_ECX + 0xa8);
        *(undefined4 *)(in_ECX + 0x6c) = *(undefined4 *)(in_ECX + 0xa4);
        if (uVar8 < *(uint *)(in_ECX + 0xa8)) {
          *(uint *)(in_ECX + 0x70) = uVar8;
        }
        in_stack_ffffffe0 = (uint *)0xa96ef4;
        FUN_00aafe60();
        *(int *)(in_ECX + 0x104) = *(int *)(in_ECX + 0x104) - *(int *)(in_ECX + 0x70);
      }
      iVar12 = FUN_00aaf9d0();
      if (iVar12 == 1) {
        if (((*(int *)(in_ECX + 0x7c) != 0) || (*(int *)(in_ECX + 0x70) != 0)) ||
           (*(int *)(in_ECX + 0x104) != 0)) {
          FUN_00a64610();
          goto LAB_00a970a6;
        }
        *(uint *)(in_ECX + 0x60) = *(uint *)(in_ECX + 0x60) | 8;
        *(uint *)(in_ECX + 100) = *(uint *)(in_ECX + 100) | 0x20;
        break;
      }
      if (iVar12 != 0) goto LAB_00a970ca;
    } while (*(int *)(in_ECX + 0x7c) != 0);
    *(undefined1 *)(in_ECX + 0x100) = *(undefined1 *)(in_ECX + 0x11e);
    *(undefined1 *)(in_ECX + 0x102) = *(undefined1 *)(in_ECX + 0x122);
    *(undefined1 *)(in_ECX + 0x101) = *(undefined1 *)(in_ECX + 0x11f);
    *(byte *)(in_ECX + 0x103) = *(byte *)(in_ECX + 0x121);
    *(int *)(in_ECX + 0xf8) = *(int *)(in_ECX + 0xd8);
    *(uint *)(in_ECX + 0xfc) = (uint)*(byte *)(in_ECX + 0x121) * *(int *)(in_ECX + 0xd8) + 7 >> 3;
    FUN_00ab2d80(*(int *)(in_ECX + 0xe4) + 1);
    memcpy(*(void **)(in_ECX + 0xe0),*(void **)(in_ECX + 0xe4),*(int *)(in_ECX + 0xd0) + 1);
    if (*(int *)(in_ECX + 0x68) != 0) {
      FUN_00a98430();
    }
    if ((*(char *)(in_ECX + 0x11b) == '\0') || ((*(uint *)(in_ECX + 0x68) & 2) == 0)) {
      if (in_EDX != (void *)0x0) {
        memcpy(in_EDX,(void *)(*(int *)(in_ECX + 0xe4) + 1),
               (uint)*(byte *)(in_ECX + 0x103) * *(int *)(in_ECX + 0xc0) + 7 >> 3);
      }
    }
    else {
      if (*(byte *)(in_ECX + 0x11c) < 6) {
        FUN_00ab28f0();
      }
      if (in_EDX != (void *)0x0) {
        FUN_00ab2620();
      }
    }
    FUN_00ab3120();
    if (*(code **)(in_ECX + 400) == (code *)0x0) {
      return;
    }
    (**(code **)(in_ECX + 400))();
    return;
  }
LAB_00a970a6:
  FUN_00a64610();
LAB_00a970b2:
  FUN_00a64610();
LAB_00a970be:
  FUN_00a64610();
LAB_00a970ca:
  FUN_00a64610();
  pcVar2 = unaff_EDI + 1;
  uVar3 = in(extraout_DX);
  *unaff_EDI = uVar3;
  *pcVar2 = *pcVar2 + (char)((ushort)extraout_DX >> 8);
  puVar13 = unaff_EDI + 5;
  uVar4 = in(extraout_DX);
  *(undefined4 *)pcVar2 = uVar4;
  unaff_EDI[0x5500a972] = unaff_EDI[0x5500a972] + extraout_AH;
  FUN_00aafed0(puVar13);
  while (*(code **)(extraout_ECX + 0x50) != (code *)0x0) {
    (**(code **)(extraout_ECX + 0x50))(extraout_ECX,&stack0xffffffe0,4);
    pbVar10 = (byte *)(extraout_ECX + 0x114);
    *(undefined4 *)(extraout_ECX + 0x108) = 0;
    iVar12 = ((((uint)in_stack_ffffffe0 & 0xff) * 0x100 + ((uint)in_stack_ffffffe0 >> 8 & 0xff)) *
              0x100 + ((uint)in_stack_ffffffe0 >> 0x10 & 0xff)) * 0x100 +
             ((uint)in_stack_ffffffe0 >> 0x18);
    if (*(code **)(extraout_ECX + 0x50) == (code *)0x0) break;
    (**(code **)(extraout_ECX + 0x50))(extraout_ECX,pbVar10,4);
    if ((*pbVar10 & 0x20) == 0) {
      if ((*(uint *)(extraout_ECX + 100) & 0x800) == 0) goto LAB_00a9719c;
    }
    else if ((*(uint *)(extraout_ECX + 100) & 0x300) != 0x300) {
LAB_00a9719c:
      if (pbVar10 == (byte *)0x0) {
        uVar8 = 0;
      }
      else {
        iVar11 = 4;
        uVar8 = ~*(uint *)(extraout_ECX + 0x108);
        do {
          bVar5 = *pbVar10;
          pbVar10 = pbVar10 + 1;
          uVar8 = uVar8 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar5 ^ uVar8) & 0xff) * 4);
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
        uVar8 = ~uVar8;
      }
      *(uint *)(extraout_ECX + 0x108) = uVar8;
    }
    uVar8 = *(uint *)(extraout_ECX + 0x114);
    if (uVar8 == DAT_00c129a0) {
      FUN_00ab00b0(iVar12);
    }
    else if (uVar8 == DAT_00c12998) {
      if ((iVar12 != 0) || ((*(byte *)(extraout_ECX + 0x60) & 8) != 0)) goto LAB_00a97384;
      FUN_00aafed0(puVar13);
    }
    else if (uVar8 == s_PLTE_00c12987._1_4_) {
      FUN_00ab0330();
    }
    else if (uVar8 == DAT_00c12990) {
      FUN_00ab04d0();
    }
    else if (uVar8 == DAT_00c12958) {
      FUN_00ab1540();
    }
    else if (uVar8 == DAT_00c12950) {
      FUN_00ab0830();
    }
    else if (uVar8 == DAT_00c12948) {
      FUN_00ab0540();
    }
    else if (uVar8 == DAT_00c12940) {
      FUN_00ab1740();
    }
    else if (uVar8 == DAT_00c12978) {
      FUN_00ab1a50();
    }
    else if (uVar8 == DAT_00c12970) {
      FUN_00ab1bc0();
    }
    else if (uVar8 == DAT_00c12968) {
      FUN_00ab18e0();
    }
    else if (uVar8 == DAT_00c12960) {
      FUN_00ab06d0();
    }
    else if (uVar8 == DAT_00c129c0) {
      FUN_00ab0fc0();
    }
    else if (uVar8 == DAT_00c129b8) {
      FUN_00ab2040();
    }
    else if (uVar8 == DAT_00c129b0) {
      FUN_00ab1ef0();
    }
    else if (uVar8 == DAT_00c129a8) {
      FUN_00ab1300();
    }
    else if (uVar8 == DAT_00c129c8) {
      FUN_00ab2140();
    }
    else {
      FUN_00ab2580(iVar12);
    }
    if ((*(byte *)(extraout_ECX + 0x60) & 0x10) != 0) {
      return;
    }
  }
  FUN_00a64610();
LAB_00a97384:
  FUN_00a64610();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

