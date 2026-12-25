/* Static decompiler output; not original source. Address 0x0068b260 */

/* WARNING: Removing unreachable block (ram,0x0068b5bb) */

void FUN_0068b260(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char *pcVar11;
  uint uVar12;
  uint uVar13;
  tagINPUT local_48;
  undefined1 local_2c [4];
  char *local_28;
  int *local_24;
  int *local_20;
  char *local_1c;
  int local_18;
  char local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af8edd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_28 = (char *)0x155;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                    (0,FUN_00a20730,&local_28,0,0,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  local_28 = (char *)0x15a;
  cVar4 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a20730,&local_28,0,0);
  if ((((DAT_00c7ec61 != '\0') && (DAT_00c7ec60 != '\0')) && (cVar3 != '\0')) && (cVar4 == '\0')) {
    local_48.type = 1;
    local_48.field1_0x4.mi.dx = 0x11;
    local_48.field1_0x4.mi.mouseData = 0;
    local_48.field1_0x4.mi.dwFlags = 0;
    local_48.field1_0x4.mi.dy = 2;
    SendInput(1,&local_48,0x1c);
    (**(code **)(PTR_vftable_00c57b18 + 0x28))(&local_20,0);
    local_8 = 0;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 0x40))(0x155,0);
    }
    local_8 = 0xffffffff;
    cVar3 = '\0';
    FUN_004242b0();
  }
  DAT_00c7ec60 = cVar4;
  DAT_00c7ec61 = cVar3;
  if (*in_ECX == 0) {
    if (*(int *)(DAT_00c7169c + 0x4b3d8) != *(int *)(DAT_00c7169c + 0x4b3dc)) {
      ExceptionList = local_10;
      return;
    }
    if (((DAT_00c71678 != 0) && (*(int *)(DAT_00c71678 + 0x26630) != 0)) &&
       (*(char *)(DAT_00c71678 + 0x26638) == '\0')) {
      ExceptionList = local_10;
      return;
    }
    if (*(char *)(DAT_00c7169c + 0x2a398) == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (((*(int *)(DAT_00c7169c + 8) != 2) || (DAT_00c71690 == 0)) ||
       (cVar3 = FUN_00864c30(0,1,0x21,&local_11), cVar3 == '\0')) {
      local_28 = (char *)0x60;
      local_11 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,&local_28,0,0);
    }
    iVar5 = DAT_00c7999c;
    if (local_11 == '\0') {
      ExceptionList = local_10;
      return;
    }
    if (DAT_00c7ec62 == '\0') {
      if (DAT_00c7999c == 0) {
        _wassert(L"window != NULL",
                 L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Platforms\\PC\\Shared\\Source\\External\\gl\\GLFW_3.4\\src\\input.c"
                 ,0x3bf);
      }
      if (DAT_00c73680 == 0) {
        FUN_00a69f60(0x10001,0);
      }
      else {
        *(code **)(iVar5 + 0x2a8) = FUN_00686730;
      }
      DAT_00c7ec62 = '\x01';
    }
    if (*in_ECX != 0) {
      ExceptionList = local_10;
      return;
    }
    *in_ECX = 1;
    in_ECX[1] = 0;
    if ((in_ECX[0x14] == 0) ||
       (*(int *)(*(int *)(in_ECX[0x11] + (in_ECX[0x12] - 1U & in_ECX[0x13]) * 4) + 0x10) != 0)) {
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
    }
    in_ECX[2] = iVar5;
    iVar5 = DAT_00c7169c;
    in_ECX[3] = 0;
    *(undefined1 *)(iVar5 + 0x4abc7) = 0;
    ExceptionList = local_10;
    return;
  }
  if (*in_ECX != 2) {
    ExceptionList = local_10;
    return;
  }
  local_28 = (char *)0x155;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_28,0,0);
  if (cVar3 == '\0') {
    local_28 = (char *)0x157;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_28,0,0);
    if (cVar3 != '\0') goto LAB_0068b552;
    local_28 = (char *)0x159;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_28,0,0);
    if (cVar3 != '\0') goto LAB_0068b552;
    bVar2 = false;
  }
  else {
LAB_0068b552:
    bVar2 = true;
  }
  cVar3 = FUN_00686ad0(0x10a);
  if (cVar3 == '\0') {
    cVar3 = FUN_00686ad0(0x10b);
    if (cVar3 != '\0') {
      piVar7 = in_ECX + 3;
      *piVar7 = *piVar7 + -1;
      if (*piVar7 < 0) {
        iVar5 = in_ECX[2] + -1;
        in_ECX[2] = iVar5;
        if ((-1 < iVar5) && (iVar5 < in_ECX[0x14])) {
          local_28 = (char *)in_ECX[0x13];
          in_ECX[3] = *(int *)(*(int *)(in_ECX[0x11] +
                                       ((uint)(local_28 + iVar5) & in_ECX[0x12] - 1U) * 4) + 0x24) +
                      -1;
        }
      }
      piVar7 = (int *)FUN_00686910(local_2c);
      if ((in_ECX[2] < *piVar7) || ((in_ECX[2] == *piVar7 && (in_ECX[3] < piVar7[1])))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      piVar6 = in_ECX + 2;
      if (bVar1) {
        piVar6 = piVar7;
      }
      goto LAB_0068b639;
    }
  }
  else {
    iVar5 = in_ECX[3];
    in_ECX[3] = iVar5 + 1;
    if ((in_ECX[2] < in_ECX[0x14]) &&
       (local_28 = (char *)in_ECX[0x13],
       *(int *)(*(int *)(in_ECX[0x11] + ((uint)(local_28 + in_ECX[2]) & in_ECX[0x12] - 1U) * 4) +
               0x24) <= iVar5 + 1)) {
      in_ECX[2] = in_ECX[2] + 1;
      in_ECX[3] = 0;
    }
    piVar6 = (int *)FUN_006867e0(local_2c);
    if ((in_ECX[2] <= *piVar6) && ((*piVar6 != in_ECX[2] || (in_ECX[3] <= piVar6[1])))) {
      piVar6 = in_ECX + 2;
    }
LAB_0068b639:
    iVar5 = *piVar6;
    in_ECX[3] = piVar6[1];
    in_ECX[2] = iVar5;
  }
  cVar3 = FUN_00686ad0(0x107);
  if (cVar3 != '\0') {
    piVar7 = in_ECX + 7;
    if (0xf < (uint)in_ECX[0xc]) {
      piVar7 = (int *)*piVar7;
    }
    if (piVar7 < (int *)in_ECX[0x42]) {
      in_ECX[0x42] = in_ECX[0x42] + -1;
      in_ECX[0x43] = 0;
    }
  }
  cVar3 = FUN_00686ad0(0x106);
  if (cVar3 != '\0') {
    piVar7 = in_ECX + 7;
    if (0xf < (uint)in_ECX[0xc]) {
      piVar7 = (int *)in_ECX[7];
    }
    if ((uint)in_ECX[0x42] < (uint)(in_ECX[0xb] + (int)piVar7)) {
      in_ECX[0x42] = in_ECX[0x42] + 1;
      in_ECX[0x43] = 0;
    }
  }
  local_28 = (char *)0x10d;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
  if (cVar3 == '\0') {
    local_28 = (char *)0x10c;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
    if (cVar3 == '\0') {
      if (!bVar2) goto LAB_0068b719;
    }
    else {
      if (!bVar2) {
        piVar7 = in_ECX + 7;
        if (0xf < (uint)in_ECX[0xc]) {
          piVar7 = (int *)*piVar7;
        }
        goto LAB_0068b713;
      }
      piVar7 = (int *)FUN_006867e0(local_2c);
      iVar5 = piVar7[1];
      in_ECX[2] = *piVar7;
      in_ECX[3] = iVar5;
    }
LAB_0068b7bc:
    local_28 = (char *)0x56;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
    if (cVar3 == '\0') {
      local_28 = (char *)0x14e;
      cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
      if (cVar3 == '\0') {
        local_28 = (char *)0x14d;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
        if (cVar3 == '\0') goto LAB_0068bb56;
        uVar12 = *(int *)(DAT_00c7169c + 0x2a39c) + 1;
        uVar13 = 2;
        if (uVar12 < 2) {
          uVar13 = uVar12;
        }
        *(uint *)(DAT_00c7169c + 0x2a39c) = uVar13;
        FUN_00692960();
      }
      else {
        uVar13 = *(int *)(DAT_00c7169c + 0x2a39c) - 1;
        *(uint *)(DAT_00c7169c + 0x2a39c) = -(uint)(uVar13 != 0) & uVar13;
        FUN_00692960();
      }
      goto LAB_0068bb4f;
    }
    pcVar8 = (char *)FUN_00a26670();
    local_1c = pcVar8;
    if (pcVar8 != (char *)0x0) {
      pcVar11 = pcVar8;
      do {
        cVar3 = *pcVar11;
        pcVar11 = pcVar11 + 1;
      } while (cVar3 != '\0');
      uVar12 = (int)pcVar11 - (int)(pcVar8 + 1);
      iVar5 = 0;
      local_18 = 0;
      uVar13 = 0;
      if (uVar12 != 0) {
        do {
          local_28 = pcVar8 + uVar13;
          if (((*local_28 == '\n') || (*local_28 == '\r')) && (uVar13 != 0)) {
            piVar7 = in_ECX + 7;
            if (0xf < (uint)in_ECX[0xc]) {
              piVar7 = (int *)in_ECX[7];
            }
            FUN_00651b10(in_ECX[0x42] - (int)piVar7,local_1c + local_18,uVar13 - local_18);
            FUN_00686b70(extraout_ECX);
            if (((*local_28 == '\r') && (uVar13 + 1 < uVar12)) && (local_28[1] == '\n')) {
              uVar13 = uVar13 + 1;
            }
            iVar5 = uVar13 + 1;
            pcVar8 = local_1c;
            local_18 = iVar5;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar12);
      }
      piVar7 = in_ECX + 7;
      local_24 = piVar7;
      if (0xf < (uint)in_ECX[0xc]) {
        pcVar8 = local_1c;
        local_24 = (int *)*piVar7;
      }
      local_28 = (char *)(in_ECX[0x42] - (int)local_24);
      FUN_00651b10(in_ECX[0x42] - (int)local_24,pcVar8 + iVar5,uVar12 - iVar5);
      FUN_006924d0();
      if (0xf < (uint)in_ECX[0xc]) {
        piVar7 = (int *)*piVar7;
      }
      in_ECX[0x43] = 0;
      in_ECX[0x42] = (int)((int)piVar7 + (int)(local_28 + (uVar12 - local_18)));
      goto LAB_0068bb4f;
    }
  }
  else {
    if (bVar2) {
      piVar7 = (int *)FUN_00686910(local_2c);
      iVar5 = piVar7[1];
      in_ECX[2] = *piVar7;
      in_ECX[3] = iVar5;
      goto LAB_0068b7bc;
    }
    piVar7 = in_ECX + 7;
    if (0xf < (uint)in_ECX[0xc]) {
      piVar7 = (int *)in_ECX[7];
    }
    piVar7 = (int *)(in_ECX[0xb] + (int)piVar7);
LAB_0068b713:
    in_ECX[0x42] = (int)piVar7;
LAB_0068b719:
    cVar3 = FUN_00686ad0(0x103);
    if (cVar3 == '\0') {
      cVar3 = FUN_00686ad0(0x105);
      if (cVar3 == '\0') {
        local_28 = (char *)0x101;
        cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
        uVar9 = extraout_ECX_00;
        if (cVar3 == '\0') {
          local_28 = (char *)0x14f;
          cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a207d0,&local_28,0,0);
          uVar9 = extraout_ECX_01;
          if (cVar3 == '\0') {
            local_28 = (char *)0x109;
            cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                              (0xffffffff,FUN_00a207d0,&local_28,0,0);
            if (cVar3 == '\0') {
              local_28 = (char *)0x108;
              cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))
                                (0xffffffff,FUN_00a207d0,&local_28,0,0);
              if (cVar3 != '\0') {
                iVar5 = in_ECX[0x1c];
                if ((iVar5 == in_ECX[0x18]) ||
                   (in_ECX[0x1c] = iVar5 + -1, iVar5 + -1 == in_ECX[0x18])) {
                  FUN_0040c2f0();
                }
                else {
                  if ((int *)in_ECX[0x1a] == (int *)0x0) {
                    iVar10 = 0;
                  }
                  else {
                    iVar10 = *(int *)in_ECX[0x1a];
                  }
                  FUN_0040c310(*(undefined4 *)
                                (*(int *)(iVar10 + 4) + (*(int *)(iVar10 + 8) - 1U & iVar5 - 2U) * 4
                                ));
                }
                piVar7 = in_ECX + 7;
                FUN_006924d0();
                if (0xf < (uint)in_ECX[0xc]) {
                  piVar7 = (int *)*piVar7;
                }
                in_ECX[0x42] = in_ECX[0xb] + (int)piVar7;
              }
            }
            else if (in_ECX[0x1c] != in_ECX[0x19] + in_ECX[0x18]) {
              uVar9 = FUN_0060c420();
              FUN_0040c310(uVar9);
              piVar7 = in_ECX + 7;
              if (0xf < (uint)in_ECX[0xc]) {
                piVar7 = (int *)in_ECX[7];
              }
              in_ECX[0x42] = in_ECX[0xb] + (int)piVar7;
              FUN_006924d0();
              in_ECX[0x1c] = in_ECX[0x1c] + 1;
            }
            goto LAB_0068bb4f;
          }
        }
        if (in_ECX[0xb] == 0) goto LAB_0068bb7f;
        FUN_00686b70(uVar9);
      }
      else if (in_ECX[0xb] != 0) {
        piVar7 = in_ECX + 7;
        if (0xf < (uint)in_ECX[0xc]) {
          piVar7 = (int *)*piVar7;
        }
        iVar5 = in_ECX[0x42];
        if (iVar5 == in_ECX[0xb] + (int)piVar7) {
          iVar5 = iVar5 + -1;
        }
LAB_0068b9c7:
        piVar7 = (int *)FUN_00684e70(&local_28,iVar5);
        in_ECX[0x42] = *piVar7;
        FUN_006924d0();
        in_ECX[0x43] = 0;
      }
    }
    else if (in_ECX[0xb] != 0) {
      piVar7 = in_ECX + 7;
      if (0xf < (uint)in_ECX[0xc]) {
        piVar7 = (int *)*piVar7;
      }
      if (piVar7 < (int *)in_ECX[0x42]) {
        iVar5 = in_ECX[0x42] + -1;
        goto LAB_0068b9c7;
      }
    }
LAB_0068bb4f:
    FUN_00686da0();
  }
LAB_0068bb56:
  local_24 = (int *)0x100;
  cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a20730,&local_24,0,0);
  if (cVar3 == '\0') {
    ExceptionList = local_10;
    return;
  }
LAB_0068bb7f:
  FUN_00686950();
  ExceptionList = local_10;
  return;
}

