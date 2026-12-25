/* Static decompiler output; not original source. Address 0x0090b150 */

undefined4 FUN_0090b150(void)

{
  uint uVar1;
  undefined1 *puVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int *in_ECX;
  int *extraout_ECX;
  uint uVar6;
  int iVar7;
  int *piStack_94;
  int **ppiStack_90;
  uint uStack_8c;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined1 local_38 [4];
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0901e;
  local_1c = ExceptionList;
  uStack_8c = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_30 = (int *)0x0;
  local_28 = (int *)0x0;
  puVar2 = &stack0xfffffffc;
  if ((in_ECX[0x646] != 0) && (puVar2 = &stack0xfffffffc, (char)in_ECX[0x64a] != '\0')) {
    ppiStack_90 = (int **)0x90b1b5;
    FUN_00837210();
    if (*(char *)((int)in_ECX + 0x1b21) != '\0') {
      ppiStack_90 = (int **)0x90b1c9;
      FUN_00409030();
      ppiStack_90 = (int **)0x90b1d4;
      FUN_00409030();
    }
    ppiStack_90 = (int **)0x0;
    piStack_94 = (int *)0x0;
    local_2c = (int *)&DAT_0000000f;
    cVar3 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0xffffffff,FUN_00a209e0,&local_2c);
    if (cVar3 != '\0') {
      ppiStack_90 = (int **)0x90b204;
      FUN_009c5df0();
    }
    in_ECX[0x637] = in_ECX[0x637] + 1;
    puVar2 = puStack_20;
    if (0x5a < (uint)in_ECX[0x637]) {
      iVar7 = in_ECX[0x636];
      if (iVar7 == 2) {
        ppiStack_90 = (int **)0x90b21f;
        FUN_009c5df0();
        piStack_94 = (int *)(DAT_00c7169c + 0x4a920);
        ppiStack_90 = (int **)0xb7ef18;
        ppiStack_90 = (int **)FUN_009586f0();
        piStack_94 = (int *)0x90b23c;
        FUN_009c5eb0();
        puVar2 = puStack_20;
      }
      else if (iVar7 == 5) {
        ppiStack_90 = (int **)0x90b24a;
        FUN_009c5df0();
        piStack_94 = (int *)(DAT_00c7169c + 0x4a920);
        ppiStack_90 = (int **)0xb7ef38;
        ppiStack_90 = (int **)FUN_009586f0();
        piStack_94 = (int *)0x90b267;
        FUN_009c5eb0();
        puVar2 = puStack_20;
      }
      else if (iVar7 == 3) {
        ppiStack_90 = (int **)0x90b275;
        FUN_009c5df0();
        piStack_94 = (int *)(DAT_00c7169c + 0x4a920);
        ppiStack_90 = (int **)0xb7ef58;
        ppiStack_90 = (int **)FUN_009586f0();
        piStack_94 = (int *)0x90b292;
        FUN_009c5eb0();
        puVar2 = puStack_20;
      }
      else if (iVar7 == 4) {
        ppiStack_90 = (int **)(in_ECX + 0x6cb);
        piStack_94 = (int *)0x90b2b1;
        FUN_0090bf10();
        ppiStack_90 = (int **)0x90b2b8;
        FUN_009c5df0();
        puVar2 = puStack_20;
      }
    }
  }
  puStack_20 = puVar2;
  ppiStack_90 = (int **)0x90b2c3;
  FUN_009c63a0();
  ppiStack_90 = (int **)0x90b2ce;
  FUN_00923920();
  ppiStack_90 = (int **)0x90b2d3;
  FUN_00916770();
  if ((in_ECX[0x62a] != 0) &&
     (ppiStack_90 = (int **)in_ECX[3], (int **)in_ECX[0x629] == ppiStack_90)) {
    piStack_94 = (int *)0xb78f50;
    FUN_00a112c0(1);
    ppiStack_90 = (int **)in_ECX[0x62b];
    piStack_94 = (int *)in_ECX[0x62a];
    FUN_00a581a0();
    local_14 = 0;
    ppiStack_90 = (int **)0x0;
    piStack_94 = extraout_ECX;
    FUN_0090ca40();
    in_ECX[0x629] = 0;
    if ((int *)in_ECX[0x62a] != (int *)0x0) {
      ppiStack_90 = (int **)0x1;
      piStack_94 = (int *)in_ECX[0x62a];
      FUN_00aef15c();
      in_ECX[0x62a] = 0;
    }
    in_ECX[0x62b] = 0;
    local_14 = 0xffffffff;
    ppiStack_90 = (int **)0x90b368;
    FUN_00a58200();
  }
  while (DAT_00c79a58 != 0) {
    ppiStack_90 = (int **)0x0;
    piStack_94 = (int *)0x2;
    piVar4 = (int *)FUN_00a78770(local_38);
    iVar7 = *piVar4;
    local_14 = 1;
    if (local_34 != (int *)0x0) {
      ppiStack_90 = (int **)0x90b3a2;
      cVar3 = (**(code **)(*local_34 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppiStack_90 = (int **)local_38;
        piStack_94 = (int *)0x90b3b5;
        (*DAT_00c7f070)();
      }
    }
    local_14 = 0xffffffff;
    if (iVar7 == 0) break;
    local_28 = (int *)((uint)local_28 | 2);
    if (DAT_00c79a58 == 0) {
      ppiStack_90 = (int **)DAT_00c79a58;
      piStack_94 = (int *)0x90b3da;
      FUN_009145f0();
    }
    else {
      ppiStack_90 = (int **)0x1;
      piStack_94 = (int *)0x2;
      FUN_00a78770(&local_48);
    }
    local_14 = 2;
    if (local_44 != (int *)0x0) {
      ppiStack_90 = (int **)0x90b404;
      cVar3 = (**(code **)(*local_44 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppiStack_90 = &local_48;
        piStack_94 = (int *)0x90b417;
        (*DAT_00c7f070)();
      }
    }
    local_14 = 0xffffffff;
  }
  ppiStack_90 = (int **)0x90b42d;
  FUN_00910650();
  while (DAT_00c79a58 != 0) {
    ppiStack_90 = (int **)0x0;
    piStack_94 = (int *)0xa;
    piVar4 = (int *)FUN_00a78770(&local_50);
    iVar7 = *piVar4;
    local_14 = 3;
    if (local_4c != (int *)0x0) {
      ppiStack_90 = (int **)0x90b462;
      cVar3 = (**(code **)(*local_4c + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppiStack_90 = &local_50;
        piStack_94 = (int *)0x90b475;
        (*DAT_00c7f070)();
      }
    }
    local_14 = 0xffffffff;
    if (iVar7 == 0) break;
    local_28 = (int *)((uint)local_28 | 4);
    if (DAT_00c79a58 == 0) {
      ppiStack_90 = (int **)DAT_00c79a58;
      piStack_94 = (int *)0x90b49e;
      FUN_009145f0();
    }
    else {
      ppiStack_90 = (int **)0x1;
      piStack_94 = (int *)0xa;
      FUN_00a78770(&local_48);
    }
    local_14 = 4;
    piStack_94 = (int *)0x0;
    ppiStack_90 = (int **)0x0;
    local_2c = local_44;
    local_30 = local_48;
    if ((local_44 != (int *)0x0) && (cVar3 = (**(code **)(*local_44 + 4))(), cVar3 != '\0')) {
      if ((ppiStack_90 != (int **)0x0) &&
         ((cVar3 = (**(code **)((int)*ppiStack_90 + 0xc))(), cVar3 != '\0' &&
          (DAT_00c7f070 != (code *)0x0)))) {
        (*DAT_00c7f070)(&piStack_94);
      }
      ppiStack_90 = (int **)local_2c;
      piStack_94 = local_30;
    }
    FUN_0091e980();
    local_14 = 5;
    if (local_44 != (int *)0x0) {
      ppiStack_90 = (int **)0x90b533;
      cVar3 = (**(code **)(*local_44 + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
        ppiStack_90 = &local_48;
        piStack_94 = (int *)0x90b546;
        (*DAT_00c7f070)();
      }
    }
    local_14 = 0xffffffff;
  }
  ppiStack_90 = (int **)0x90b55c;
  FUN_0090f760();
  ppiStack_90 = (int **)0x90b563;
  FUN_00912560();
  ppiStack_90 = (int **)0x90b56a;
  FUN_00911120();
  if (*in_ECX != in_ECX[1]) {
    local_50 = (int *)0x0;
    local_4c = (int *)0x0;
    ppiStack_90 = (int **)&DAT_00c79a74;
    local_14 = 6;
    piStack_94 = (int *)0x90b59a;
    FUN_00a288a0();
    local_14 = 7;
    local_30 = (int *)((uint)local_28 | 0x19);
    local_28 = local_30;
    if (local_50 != (int *)0x0) {
      ppiStack_90 = (int **)0x90b5c5;
      cVar3 = (**(code **)(*local_50 + 0xc))();
      local_21 = '\0';
      if (cVar3 != '\0') goto LAB_0090b5d1;
    }
  }
  local_21 = '\x01';
LAB_0090b5d1:
  if (((uint)local_28 & 1) != 0) {
    local_28 = (int *)((uint)local_28 & 0xfffffffe);
    local_14 = 8;
    if (local_4c != (int *)0x0) {
      ppiStack_90 = (int **)0x90b601;
      cVar3 = (**(code **)(*local_4c + 0xc))();
      if ((cVar3 != '\0') && (DAT_00c7f60c != (code *)0x0)) {
        ppiStack_90 = &local_50;
        piStack_94 = (int *)0x90b614;
        (*DAT_00c7f60c)();
      }
    }
  }
  local_14 = 0xffffffff;
  if (local_21 == '\0') {
    ppiStack_90 = (int **)0x90b62b;
    FUN_0090e6d0();
    iVar7 = DAT_00c7169c;
    uVar6 = in_ECX[4];
    uVar1 = *(uint *)(DAT_00c7169c + 0x2a3f4);
    in_ECX[4] = uVar1;
    if (uVar6 < uVar1) {
      *(undefined1 *)(in_ECX + 6) = 1;
    }
    if (*(int *)(iVar7 + 8) == 2) {
      ppiStack_90 = (int **)0x90b656;
      FUN_0091dc10();
      iVar7 = DAT_00c7169c;
    }
    if ((*(byte *)(iVar7 + 0x4abbc) & 1) == 0) {
      while (DAT_00c79a58 != 0) {
        ppiStack_90 = (int **)0x0;
        piStack_94 = (int *)0x1;
        piVar4 = (int *)FUN_00a78770(&local_50);
        iVar7 = *piVar4;
        local_14 = 9;
        if (local_4c != (int *)0x0) {
          ppiStack_90 = (int **)0x90b6e8;
          cVar3 = (**(code **)(*local_4c + 0xc))();
          if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
            ppiStack_90 = &local_50;
            piStack_94 = (int *)0x90b6fb;
            (*DAT_00c7f070)();
          }
        }
        local_14 = 0xffffffff;
        if (iVar7 == 0) break;
        local_28 = (int *)((uint)local_28 | 0x20);
        if (DAT_00c79a58 == 0) {
          ppiStack_90 = (int **)DAT_00c79a58;
          piStack_94 = (int *)0x90b724;
          FUN_009145f0();
        }
        else {
          ppiStack_90 = (int **)0x1;
          piStack_94 = (int *)0x1;
          FUN_00a78770(&local_40);
        }
        local_14 = 10;
        local_48 = (int *)*local_40;
        local_44 = (int *)local_40[1];
        ppiStack_90 = &local_48;
        piStack_94 = (int *)0x90b759;
        local_34 = (int *)FUN_0090abf0();
        if (local_34 != (int *)0x0) {
          piStack_94 = (int *)0x0;
          ppiStack_90 = (int **)0x0;
          local_30 = local_3c;
          local_2c = local_40;
          if ((local_3c != (int *)0x0) && (cVar3 = (**(code **)(*local_3c + 4))(), cVar3 != '\0')) {
            if ((ppiStack_90 != (int **)0x0) &&
               ((cVar3 = (**(code **)((int)*ppiStack_90 + 0xc))(), cVar3 != '\0' &&
                (DAT_00c7f070 != (code *)0x0)))) {
              (*DAT_00c7f070)(&piStack_94);
            }
            ppiStack_90 = (int **)local_30;
            piStack_94 = local_2c;
          }
          FUN_00902010();
        }
        local_14 = 0xb;
        if (local_3c != (int *)0x0) {
          ppiStack_90 = (int **)0x90b7d8;
          cVar3 = (**(code **)(*local_3c + 0xc))();
          if ((cVar3 != '\0') && (DAT_00c7f070 != (code *)0x0)) {
            ppiStack_90 = &local_40;
            piStack_94 = (int *)0x90b7eb;
            (*DAT_00c7f070)();
          }
        }
        local_14 = 0xffffffff;
      }
      ppiStack_90 = (int **)0x90b801;
      FUN_0090f760();
      ppiStack_90 = (int **)0x90b808;
      FUN_00911c70();
      ppiStack_90 = (int **)0x90b80d;
      FUN_0091c320();
      ppiStack_90 = (int **)0x90b818;
      FUN_008fd900();
      iVar7 = in_ECX[0x630];
      ppiStack_90 = (int **)0x90b825;
      local_34 = (int *)FUN_009e5000();
      piVar4 = DAT_00c71678;
      if (((local_34 != (int *)iVar7) || (in_ECX[0x631] != *DAT_00c71678)) ||
         (((iVar7 = DAT_00c71678[0x9a72], iVar7 == 2 || (iVar7 == 3)) &&
          ((in_ECX[0x632] != DAT_00c71678[0x60cd] || (in_ECX[0x633] != (iVar7 == 3) + 10)))))) {
        in_ECX[0x630] = (int)local_34;
        in_ECX[0x631] = *piVar4;
        in_ECX[0x632] = piVar4[0x60cd];
        in_ECX[0x633] = (piVar4[0x9a72] == 3) + 10;
        *(bool *)(in_ECX + 0x634) = *(int *)(piVar4[0x60c0] + 0x723c) != -1;
        ppiStack_90 = (int **)0x90b8be;
        FUN_009128e0();
      }
      ppiStack_90 = (int **)0x90b8c9;
      cVar3 = FUN_008fd530();
      if (cVar3 == '\0') {
        ppiStack_90 = (int **)0x90b8ea;
        uVar5 = FUN_00910980();
        ExceptionList = local_1c;
        return uVar5;
      }
      ExceptionList = local_1c;
      return 0;
    }
    uVar6 = 0;
    if (in_ECX[1] - *in_ECX >> 2 != 0) {
      do {
        iVar7 = *(int *)(*in_ECX + uVar6 * 4);
        uVar6 = uVar6 + 1;
        *(undefined4 *)(iVar7 + 0x388) = 0;
        *(undefined4 *)(iVar7 + 0x38c) = 0;
      } while (uVar6 < (uint)(in_ECX[1] - *in_ECX >> 2));
    }
  }
  ExceptionList = local_1c;
  return 1;
}

