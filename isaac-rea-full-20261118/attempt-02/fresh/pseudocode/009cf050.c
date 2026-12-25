/* Static decompiler output; not original source. Address 0x009cf050 */

void FUN_009cf050(void)

{
  int **ppiVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_ECX;
  uint uVar6;
  int iVar7;
  int local_3c;
  undefined4 local_38;
  int *local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 uStack_1c;
  
  *in_ECX = 0;
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[9] = 0;
  in_ECX[10] = 0;
  in_ECX[0xb] = 0x30000;
  *(undefined2 *)(in_ECX + 0xc) = 0;
  *(undefined1 *)((int)in_ECX + 0x32) = 0;
  in_ECX[0xd] = 0;
  *(undefined2 *)(in_ECX + 0xe) = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x14] = 0;
  in_ECX[0x15] = 0;
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0x18] = 0;
  in_ECX[0x19] = 0;
  in_ECX[0x1a] = 0;
  in_ECX[0x1b] = 0;
  in_ECX[0x1c] = 0;
  in_ECX[0x1d] = 0;
  in_ECX[0x1e] = 0;
  in_ECX[0x1f] = 0;
  in_ECX[0x20] = 0;
  in_ECX[0x21] = 0;
  in_ECX[0x22] = 0;
  in_ECX[0x23] = 0;
  in_ECX[0x24] = 0xffffffff;
  in_ECX[0x25] = 0;
  in_ECX[0x26] = 0;
  *(undefined8 *)(in_ECX + 0x27) = 0;
  in_ECX[0x29] = 0;
  in_ECX[0x2a] = 0xffffffff;
  in_ECX[0x2b] = 0;
  in_ECX[0x2c] = 0;
  *(undefined8 *)(in_ECX + 0x2d) = 0;
  in_ECX[0x2f] = 0;
  in_ECX[0x30] = 0xffffffff;
  in_ECX[0x31] = 0;
  in_ECX[0x32] = 0;
  *(undefined8 *)(in_ECX + 0x33) = 0;
  in_ECX[0x35] = 0;
  in_ECX[0x36] = 0xffffffff;
  in_ECX[0x37] = 0;
  in_ECX[0x38] = 0;
  local_20 = 0;
  uStack_1c = 0;
  *(undefined8 *)(in_ECX + 0x39) = 0;
  in_ECX[0x3b] = DAT_00c3793c;
  in_ECX[0x3c] = DAT_00c37940;
  in_ECX[0x3d] = DAT_00c3793c;
  in_ECX[0x3e] = DAT_00c37940;
  in_ECX[0x3f] = DAT_00c3793c;
  in_ECX[0x40] = DAT_00c37940;
  in_ECX[0x82] = 0;
  in_ECX[0x83] = 0;
  in_ECX[0xd2] = 0;
  in_ECX[0xd3] = 0;
  in_ECX[0xd4] = 0;
  in_ECX[0xd5] = 0;
  in_ECX[0x84] = 0;
  in_ECX[0x8b] = 0;
  in_ECX[0xda] = 0;
  in_ECX[0xdb] = 0;
  in_ECX[0xf] = 0;
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0xdd] = 0;
  in_ECX[0xde] = 0;
  in_ECX[0xd6] = 0x3f800000;
  in_ECX[0xd9] = 0x3f800000;
  in_ECX[0xd8] = 0x3f800000;
  in_ECX[0xd7] = 0x3f800000;
  in_ECX[0x41] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x42] = 1;
  in_ECX[0x44] = 1;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 1;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 1;
  memset(in_ECX + 0x49,0,0x44);
  piVar2 = in_ECX + 0x5a;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x5c];
    *piVar2 = 0;
    in_ECX[0x5b] = 0;
    in_ECX[0x5c] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x5d;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x5f];
    *piVar2 = 0;
    in_ECX[0x5e] = 0;
    in_ECX[0x5f] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x60;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x62];
    *piVar2 = 0;
    in_ECX[0x61] = 0;
    in_ECX[0x62] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffff8;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x78;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    local_3c = in_ECX[0x7a];
    iVar7 = in_ECX[0x79];
    *piVar2 = 0;
    in_ECX[0x79] = 0;
    in_ECX[0x7a] = 0;
    iVar4 = iVar5;
    if (iVar5 != 0) {
      for (; iVar4 != iVar7; iVar4 = iVar4 + 0x78) {
        FUN_004d6ee0();
      }
      uVar6 = ((local_3c - iVar5) / 0x78) * 0x78;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x75;
  *(undefined8 *)(in_ECX + 99) = 0;
  in_ECX[0x74] = 0;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x77];
    *piVar2 = 0;
    in_ECX[0x76] = 0;
    in_ECX[0x77] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffff8;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x65;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x67];
    *piVar2 = 0;
    in_ECX[0x66] = 0;
    in_ECX[0x67] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x68;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x6a];
    *piVar2 = 0;
    in_ECX[0x69] = 0;
    in_ECX[0x6a] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x6b;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x6d];
    *piVar2 = 0;
    in_ECX[0x6c] = 0;
    in_ECX[0x6d] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x6e;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x70];
    *piVar2 = 0;
    in_ECX[0x6f] = 0;
    in_ECX[0x70] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x71;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x73];
    *piVar2 = 0;
    in_ECX[0x72] = 0;
    in_ECX[0x73] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0xe0;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0xe2];
    *piVar2 = 0;
    in_ECX[0xe1] = 0;
    in_ECX[0xe2] = 0;
    if (iVar5 != 0) {
      uVar6 = ((iVar7 - iVar5) / 0x34) * 0x34;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0xe3;
  in_ECX[0xdf] = 0;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0xe5];
    *piVar2 = 0;
    in_ECX[0xe4] = 0;
    in_ECX[0xe5] = 0;
    if (iVar5 != 0) {
      uVar6 = ((iVar7 - iVar5) / 0x1c) * 0x1c;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  *(undefined1 *)(in_ECX + 0xe6) = 0;
  *(undefined2 *)(in_ECX + 0xee) = 0;
  piVar2 = in_ECX + 0xef;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0xf1];
    *piVar2 = 0;
    in_ECX[0xf0] = 0;
    in_ECX[0xf1] = 0;
    if (iVar5 != 0) {
      uVar6 = ((iVar7 - iVar5) / 0x1c) * 0x1c;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x109;
  in_ECX[0xf2] = 0xffffffff;
  in_ECX[0xf3] = 0xffffffff;
  in_ECX[0xf4] = 0xffffffff;
  in_ECX[0xf5] = 0xffffffff;
  in_ECX[0xf6] = 0xffffffff;
  in_ECX[0xf7] = 0xffffffff;
  in_ECX[0xf8] = 0xffffffff;
  in_ECX[0xf9] = 0xffffffff;
  in_ECX[0xfa] = 0xffffffff;
  in_ECX[0xfb] = 0xffffffff;
  in_ECX[0xfc] = 0xffffffff;
  in_ECX[0xfd] = 0xffffffff;
  in_ECX[0xfe] = 0xffffffff;
  in_ECX[0xff] = 0xffffffff;
  in_ECX[0x100] = 0xffffffff;
  in_ECX[0x101] = 0xffffffff;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x10b];
    *piVar2 = 0;
    in_ECX[0x10a] = 0;
    in_ECX[0x10b] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  in_ECX[0x10c] = 0;
  *(undefined2 *)(in_ECX + 0x10e) = 0;
  piVar2 = in_ECX + 0x146;
  in_ECX[0xdb] = 0;
  in_ECX[0x10f] = 0;
  in_ECX[0x110] = 0;
  in_ECX[0x111] = 0;
  in_ECX[0x112] = 0;
  in_ECX[0x10d] = 0;
  in_ECX[0x116] = 0;
  in_ECX[0x117] = 0;
  in_ECX[0x118] = 0;
  in_ECX[0x119] = 0;
  *(undefined8 *)(in_ECX + 0x11a) = 0;
  in_ECX[0x11c] = 0;
  in_ECX[0x113] = 0;
  in_ECX[0x114] = 0;
  in_ECX[0x115] = 0;
  in_ECX[0x11d] = 0;
  in_ECX[0x11e] = 0;
  in_ECX[0x11f] = 0;
  in_ECX[0x120] = 0;
  in_ECX[0x121] = 0;
  in_ECX[0x123] = 0;
  in_ECX[0x124] = 0;
  in_ECX[0x126] = 0;
  in_ECX[0x122] = 0xc61c3c00;
  in_ECX[0x125] = 0xffffffff;
  in_ECX[0x127] = 0xfffe7961;
  in_ECX[0x128] = DAT_00c7b640;
  in_ECX[0x129] = DAT_00c7b644;
  in_ECX[0x12a] = 0xffffffff;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x148];
    *piVar2 = 0;
    in_ECX[0x147] = 0;
    in_ECX[0x148] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffff0;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  in_ECX[0x149] = 0;
  in_ECX[0x14a] = 0;
  in_ECX[0x14b] = 0xffffffff;
  in_ECX[0x14c] = 0;
  *(undefined1 *)(in_ECX + 0x14d) = 0;
  in_ECX[299] = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = (int *)FUN_00a0f4c0(8);
  ppiVar1 = (int **)(in_ECX + 300);
  local_30[1] = 0;
  *local_30 = (int)&local_30;
  if (&local_30 != ppiVar1) {
    piVar2 = *ppiVar1;
    *ppiVar1 = local_30;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)&local_30;
      local_30 = *ppiVar1;
    }
    if (local_30 != (int *)0x0) {
      *local_30 = (int)ppiVar1;
    }
    iVar5 = in_ECX[0x12d];
    iVar7 = in_ECX[0x12e];
    in_ECX[0x12d] = local_2c;
    in_ECX[0x12e] = local_28;
    uVar3 = in_ECX[0x12f];
    in_ECX[0x12f] = local_24;
    iVar4 = in_ECX[0x130];
    in_ECX[0x130] = local_20;
    local_30 = piVar2;
    local_2c = iVar5;
    local_28 = iVar7;
    local_24 = uVar3;
    local_20 = iVar4;
  }
  iVar5 = local_2c;
  iVar7 = local_28;
  if (local_20 != 0) {
    do {
      local_20 = local_20 + -1;
      local_3c = 0;
    } while (local_20 != 0);
    local_24 = 0;
    local_20 = 0;
  }
  while (iVar7 != 0) {
    iVar4 = *(int *)(iVar5 + -4 + iVar7 * 4);
    iVar7 = iVar7 + -1;
    if (iVar4 != 0) {
      FUN_00aef15c(iVar4,0x10);
      iVar5 = local_2c;
    }
  }
  if (iVar5 != 0) {
    uVar6 = local_28 * 4;
    iVar7 = iVar5;
    if (0xfff < uVar6) {
      iVar7 = *(int *)(iVar5 + -4);
      uVar6 = uVar6 + 0x23;
      if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
    }
    FUN_00aef15c(iVar7,uVar6);
  }
  piVar2 = local_30;
  local_28 = 0;
  local_2c = 0;
  local_30 = (int *)0x0;
  FUN_00aef15c(piVar2,8);
  piVar2 = in_ECX + 0x131;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x133];
    *piVar2 = 0;
    in_ECX[0x132] = 0;
    in_ECX[0x133] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x137;
  in_ECX[0x134] = 0;
  in_ECX[0x135] = 0xffffffff;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x139];
    *piVar2 = 0;
    in_ECX[0x138] = 0;
    in_ECX[0x139] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x13a;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x13c];
    *piVar2 = 0;
    in_ECX[0x13b] = 0;
    in_ECX[0x13c] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  piVar2 = in_ECX + 0x140;
  *(undefined1 *)(in_ECX + 0x13d) = 0;
  in_ECX[0x136] = 0;
  in_ECX[0x13e] = 0;
  in_ECX[0x13f] = 0;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x142];
    *piVar2 = 0;
    in_ECX[0x141] = 0;
    in_ECX[0x142] = 0;
    if (iVar5 != 0) {
      uVar6 = iVar7 - iVar5 & 0xfffffffc;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) goto LAB_009cff2f;
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  in_ECX[0x143] = 0;
  piVar2 = in_ECX + 0x156;
  in_ECX[0x144] = 0;
  in_ECX[0x145] = 0;
  *(undefined1 *)((int)in_ECX + 0x535) = 0;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x158];
    *piVar2 = 0;
    in_ECX[0x157] = 0;
    in_ECX[0x158] = 0;
    if (iVar5 != 0) {
      uVar6 = ((iVar7 - iVar5) / 0x34) * 0x34;
      iVar7 = iVar5;
      if (0xfff < uVar6) {
        iVar7 = *(int *)(iVar5 + -4);
        uVar6 = uVar6 + 0x23;
        if (0x1f < (iVar5 - iVar7) - 4U) {
LAB_009cff2f:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar7,uVar6);
    }
  }
  in_ECX[0x159] = 0;
  in_ECX[0x15a] = 0;
  in_ECX[0x15c] = 0;
  in_ECX[0x15b] = 1;
  in_ECX[0x15d] = 1;
  in_ECX[0x15e] = 0;
  in_ECX[0x15f] = 1;
  in_ECX[0x160] = 0;
  in_ECX[0x161] = 1;
  in_ECX[0x162] = 0;
  in_ECX[0x163] = 0;
  *(undefined1 *)(in_ECX + 0x164) = 0;
  in_ECX[0x165] = 0;
  in_ECX[0x167] = 0;
  in_ECX[0x166] = 1;
  in_ECX[0x168] = 1;
  in_ECX[0x169] = 0;
  in_ECX[0x16a] = 1;
  in_ECX[0x16b] = 0;
  in_ECX[0x16c] = 1;
  in_ECX[0x16d] = 0;
  in_ECX[0x16e] = 0;
  *(undefined1 *)(in_ECX + 0x16f) = 0xff;
  in_ECX[0x170] = 0;
  in_ECX[0x171] = 0;
  in_ECX[0x172] = 0;
  in_ECX[0x173] = 0;
  *(undefined2 *)(in_ECX + 0x174) = 0;
  local_38 = 0;
  iVar5 = FUN_00a0f4c0(0x18);
  piVar2 = in_ECX + 0x175;
  *(int *)iVar5 = iVar5;
  *(int *)(iVar5 + 4) = iVar5;
  *(int *)(iVar5 + 8) = iVar5;
  *(undefined2 *)(iVar5 + 0xc) = 0x101;
  local_3c = iVar5;
  if (&local_3c != piVar2) {
    local_3c = *piVar2;
    *piVar2 = iVar5;
    uVar3 = in_ECX[0x176];
    in_ECX[0x176] = local_38;
    local_38 = uVar3;
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_3c,*(undefined4 *)(local_3c + 4));
  FUN_00aef15c(local_3c,0x18);
  piVar2 = in_ECX + 0x105;
  in_ECX[0xdb] = 0;
  in_ECX[0x102] = 0;
  if (&local_3c != piVar2) {
    iVar5 = *piVar2;
    iVar7 = in_ECX[0x107];
    *piVar2 = 0;
    in_ECX[0x106] = 0;
    in_ECX[0x107] = 0;
    if (iVar5 != 0) {
      FUN_005cbf50(iVar5,iVar7 - iVar5 >> 4);
    }
  }
  in_ECX[0x108] = 0;
  return;
}

