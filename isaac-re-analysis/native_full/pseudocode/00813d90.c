/* Static decompiler output; not original source. Address 0x00813d90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00813d90(void)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  short sVar8;
  int in_ECX;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  uint local_38;
  uint local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b015f5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_30 = 0x900000005;
  local_38 = *(uint *)(*(int *)(in_ECX + 4) + 0x60);
  *(undefined8 *)(*(int *)(in_ECX + 4) + 0xa4) = 0;
  iVar10 = *(int *)(in_ECX + 8);
  local_18 = (int *)0x7;
  local_28 = 7;
  local_34 = local_38;
  if (((iVar10 == 0xe) || (iVar10 == 0x16)) ||
     (iVar15 = *(int *)(in_ECX + 4), (*(uint *)(iVar15 + 0x44) >> 0xb & 1) != 0)) {
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0x94) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0x96) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0x98) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9a) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9c) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9e) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0xa0) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0xa2) = 8;
    *(undefined2 *)(*(int *)(in_ECX + 4) + 0xac) = 0;
    if (local_38 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_14);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    local_34 = local_38 >> 5 ^ local_38;
    local_34 = local_34 << 9 ^ local_34;
    local_34 = local_34 >> 7 ^ local_34;
    if (local_34 == (local_34 / 3) * 3) {
LAB_00814851:
      sVar8 = -1;
      uVar4 = local_34;
    }
    else {
      if (local_34 == 0) {
        local_34 = local_38;
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_14);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      local_34 = local_34 >> 5 ^ local_34;
      local_34 = local_34 << 9 ^ local_34;
      uVar4 = local_34 >> 7 ^ local_34;
      sVar8 = (short)uVar4 + (short)(uVar4 / 6) * -6;
    }
LAB_00814854:
    *(short *)(*(int *)(in_ECX + 4) + 0xae) = sVar8;
  }
  else {
    if (iVar10 == 0xf) {
      local_24 = (undefined4 *)0x0;
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_8 = 0;
      local_18 = (int *)0x8;
      FUN_0042c920(0,&local_18);
      local_18 = (int *)0x4;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 4;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x4;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 4;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x3;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 3;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x3;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 3;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x13;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 0x13;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x13;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 0x13;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x14;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 0x14;
        local_20 = local_20 + 1;
      }
      piVar13 = local_20;
      puVar11 = local_24;
      FUN_005cc070(local_24,local_20);
      piVar13 = (int *)((int)piVar13 - (int)puVar11 >> 2);
      iVar10 = 0;
      local_18 = (int *)&DAT_00000008;
      if ((int)piVar13 < 8) {
        local_18 = piVar13;
      }
      if (0 < (int)local_18) {
        iVar15 = 0x94;
        do {
          puVar14 = puVar11 + iVar10;
          iVar10 = iVar10 + 1;
          *(undefined2 *)(iVar15 + *(int *)(in_ECX + 4)) = *(undefined2 *)puVar14;
          iVar15 = iVar15 + 2;
        } while (iVar10 < (int)local_18);
      }
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x96) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xac) = 0;
      if (local_34 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = local_34 >> ((byte)local_30 & 0x1f) ^ local_34;
      bVar5 = (byte)((ulonglong)local_30 >> 0x20);
      uVar4 = uVar4 << (bVar5 & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> ((byte)local_28 & 0x1f) ^ uVar4;
      if (uVar4 == (uVar4 / 3) * 3) {
        sVar8 = -1;
      }
      else {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> ((byte)local_30 & 0x1f) ^ uVar4;
        uVar4 = uVar4 << (bVar5 & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> ((byte)local_28 & 0x1f) ^ uVar4;
        sVar8 = (short)uVar4 + (short)(uVar4 / 6) * -6;
      }
      *(short *)(*(int *)(in_ECX + 4) + 0xae) = sVar8;
      if (local_24 != (undefined4 *)0x0) {
        uVar9 = (int)local_1c - (int)local_24 & 0xfffffffc;
        puVar11 = local_24;
        if (0xfff < uVar9) {
          puVar11 = (undefined4 *)local_24[-1];
          uVar9 = uVar9 + 0x23;
          if (0x1f < (uint)((int)local_24 + (-4 - (int)puVar11))) goto LAB_00814776;
        }
        FUN_00aef15c(puVar11,uVar9);
      }
      goto LAB_0081485e;
    }
    if ((iVar10 == 2) && (*(int *)(*(int *)(iVar15 + 0x10) + 0x10) - 100U < 0x14)) {
      local_24 = (undefined4 *)0x0;
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_8 = 1;
      local_18 = (int *)0xb;
      FUN_0042c920(0,&local_18);
      local_18 = (int *)0x3;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 3;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x1;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 1;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x6;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 6;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x5;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 5;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x2;
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 2;
        local_20 = local_20 + 1;
      }
      piVar12 = local_1c;
      piVar13 = local_20;
      FUN_005cc070(local_24,local_20);
      puVar11 = local_24;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x94) = *(undefined2 *)local_24;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x96) = *(undefined2 *)(local_24 + 1);
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x98) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9a) = 9;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9c) = 10;
      *local_24 = 8;
      local_24[1] = 10;
      FUN_005cc070(local_24,piVar13);
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9e) = *(undefined2 *)puVar11;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xa0) = *(undefined2 *)(puVar11 + 1);
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xa2) = 10;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xac) = 0;
      iVar10 = FUN_007e9020(3);
      if (iVar10 == 0) {
        uVar3 = 0xffff;
      }
      else {
        uVar3 = FUN_007e9020(8);
      }
      uVar4 = (int)piVar12 - (int)puVar11 & 0xfffffffc;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xae) = uVar3;
      puVar14 = puVar11;
      if (0xfff < uVar4) {
        puVar14 = (undefined4 *)puVar11[-1];
        uVar4 = uVar4 + 0x23;
        if (0x1f < (uint)((int)puVar11 + (-4 - (int)puVar14))) goto LAB_00814776;
      }
      FUN_00aef15c(puVar14,uVar4);
      uVar4 = local_34;
      goto LAB_0081485e;
    }
    if (*(int *)(DAT_00c71678 + 0x18304) == -0xd) {
      local_24 = (undefined4 *)0x0;
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_8 = 2;
      local_18 = (int *)0x8;
      FUN_0042c920(0,&local_18);
      iVar10 = FUN_007e9020(2);
      local_18 = (int *)(0xd - (uint)(iVar10 != 0));
      if (local_20 == local_1c) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = (int)local_18;
        local_20 = local_20 + 1;
      }
      piVar12 = local_1c;
      piVar13 = local_20;
      iVar10 = FUN_007e9020(8);
      local_18 = (int *)((-(uint)(iVar10 != 0) & 0xfffffffb) + 0xe);
      if (piVar13 == piVar12) {
        FUN_0042c920(piVar13,&local_18);
        piVar12 = local_1c;
      }
      else {
        *piVar13 = (int)local_18;
        local_20 = piVar13 + 1;
      }
      local_18 = (int *)0xb;
      if (local_20 == piVar12) {
        FUN_0042c920(local_20,&local_18);
        piVar12 = local_1c;
      }
      else {
        *local_20 = 0xb;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0xb;
      if (local_20 == piVar12) {
        FUN_0042c920(local_20,&local_18);
        piVar12 = local_1c;
      }
      else {
        *local_20 = 0xb;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0xf;
      if (local_20 == piVar12) {
        FUN_0042c920(local_20,&local_18);
        piVar12 = local_1c;
      }
      else {
        *local_20 = 0xf;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x6;
      if (local_20 == piVar12) {
        FUN_0042c920(local_20,&local_18);
        piVar12 = local_1c;
      }
      else {
        *local_20 = 6;
        local_20 = local_20 + 1;
      }
      local_18 = (int *)0x10;
      if (local_20 == piVar12) {
        FUN_0042c920(local_20,&local_18);
      }
      else {
        *local_20 = 0x10;
        local_20 = local_20 + 1;
      }
      piVar13 = local_20;
      puVar11 = local_24;
      FUN_005cc070(local_24,local_20);
      piVar13 = (int *)((int)piVar13 - (int)puVar11 >> 2);
      iVar10 = 0;
      local_18 = (int *)&DAT_00000008;
      if ((int)piVar13 < 8) {
        local_18 = piVar13;
      }
      if (0 < (int)local_18) {
        iVar15 = 0x94;
        do {
          puVar14 = puVar11 + iVar10;
          iVar10 = iVar10 + 1;
          *(undefined2 *)(iVar15 + *(int *)(in_ECX + 4)) = *(undefined2 *)puVar14;
          iVar15 = iVar15 + 2;
        } while (iVar10 < (int)local_18);
      }
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xac) = 0;
      if (local_34 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      local_34 = local_34 >> ((byte)local_30 & 0x1f) ^ local_34;
      local_34 = local_34 << ((byte)((ulonglong)local_30 >> 0x20) & 0x1f) ^ local_34;
      local_34 = local_34 >> ((byte)local_28 & 0x1f) ^ local_34;
      if (local_34 == (local_34 / 3) * 3) {
        uVar3 = 0xffff;
      }
      else {
        uVar3 = FUN_007e9020(8);
      }
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xae) = uVar3;
      uVar4 = local_34;
      if (local_24 == (undefined4 *)0x0) goto LAB_0081485e;
      uVar9 = (int)local_1c - (int)local_24 & 0xfffffffc;
      puVar11 = local_24;
      if (0xfff < uVar9) {
        puVar11 = (undefined4 *)local_24[-1];
        iVar10 = (int)local_24 - (int)puVar11;
joined_r0x00814770:
        uVar9 = uVar9 + 0x23;
        if (0x1f < iVar10 - 4U) {
LAB_00814776:
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
    }
    else {
      cVar2 = FUN_006f8120();
      if ((cVar2 != '\0') ||
         (((iVar10 == 2 && (uVar4 = *(uint *)(*(int *)(iVar15 + 0x10) + 0x10), 99 < uVar4)) &&
          (uVar4 < 0x78)))) {
        *(undefined2 *)(iVar15 + 0x94) = 3;
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0x96) = 0;
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0x98) = 8;
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9a) = 9;
        FUN_007e90f0();
        uVar3 = FUN_00813d00();
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9c) = uVar3;
        FUN_007e90f0();
        uVar3 = FUN_00813d00();
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0x9e) = uVar3;
        FUN_007e90f0();
        uVar3 = FUN_00813d00();
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0xa0) = uVar3;
        FUN_007e90f0();
        uVar3 = FUN_00813d00();
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0xa2) = uVar3;
        *(undefined2 *)(*(int *)(in_ECX + 4) + 0xac) = 0;
        iVar10 = FUN_007e9020(3);
        if (iVar10 == 0) goto LAB_00814851;
        sVar8 = FUN_007e9020(8);
        uVar4 = local_34;
        goto LAB_00814854;
      }
      local_24 = (undefined4 *)0x0;
      piVar13 = (int *)0x0;
      local_20 = (int *)0x0;
      local_1c = (int *)0x0;
      local_8 = 3;
      local_18 = (int *)0x0;
      do {
        if (local_20 == piVar13) {
          FUN_0042c920(local_20,&local_18);
          piVar13 = local_1c;
        }
        else {
          *local_20 = (int)local_18;
          local_20 = local_20 + 1;
        }
        local_18 = (int *)((int)local_18 + 1);
      } while ((int)local_18 < 8);
      local_18 = piVar13;
      if (3 < *(int *)(in_ECX + 0x7068)) {
        local_38 = 8;
        if (local_20 == piVar13) {
          FUN_0042c920(local_20,&local_38);
          local_18 = local_1c;
        }
        else {
          *local_20 = 8;
          local_20 = local_20 + 1;
        }
      }
      piVar13 = local_20;
      puVar11 = local_24;
      FUN_005cc070(local_24,local_20);
      uVar4 = (int)piVar13 - (int)puVar11 >> 2;
      iVar10 = 0;
      local_38 = 8;
      if ((int)uVar4 < 8) {
        local_38 = uVar4;
      }
      if (0 < (int)local_38) {
        iVar15 = 0x94;
        do {
          puVar14 = puVar11 + iVar10;
          iVar10 = iVar10 + 1;
          *(undefined2 *)(iVar15 + *(int *)(in_ECX + 4)) = *(undefined2 *)puVar14;
          iVar15 = iVar15 + 2;
        } while (iVar10 < (int)local_38);
      }
      if (local_34 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      bVar5 = (byte)local_30;
      uVar4 = local_34 >> (bVar5 & 0x1f) ^ local_34;
      bVar6 = (byte)((ulonglong)local_30 >> 0x20);
      uVar4 = uVar4 << (bVar6 & 0x1f) ^ uVar4;
      bVar7 = (byte)local_28;
      uVar4 = uVar4 >> (bVar7 & 0x1f) ^ uVar4;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0x94 + (uVar4 & 1) * 2) = 8;
      *(undefined2 *)(*(int *)(in_ECX + 4) + 0xac) = 0;
      if (uVar4 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar4 = uVar4 >> (bVar5 & 0x1f) ^ uVar4;
      uVar4 = uVar4 << (bVar6 & 0x1f) ^ uVar4;
      uVar4 = uVar4 >> (bVar7 & 0x1f) ^ uVar4;
      if (uVar4 == (uVar4 / 3) * 3) {
        sVar8 = -1;
      }
      else {
        if (uVar4 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        uVar4 = uVar4 >> (bVar5 & 0x1f) ^ uVar4;
        uVar4 = uVar4 << (bVar6 & 0x1f) ^ uVar4;
        uVar4 = uVar4 >> (bVar7 & 0x1f) ^ uVar4;
        sVar8 = (short)uVar4 + (short)(uVar4 / 6) * -6;
      }
      *(short *)(*(int *)(in_ECX + 4) + 0xae) = sVar8;
      if (local_24 == (undefined4 *)0x0) goto LAB_0081485e;
      uVar9 = (int)local_18 - (int)local_24 & 0xfffffffc;
      puVar11 = local_24;
      if (0xfff < uVar9) {
        puVar11 = (undefined4 *)local_24[-1];
        iVar10 = (int)local_24 - (int)puVar11;
        goto joined_r0x00814770;
      }
    }
    FUN_00aef15c(puVar11,uVar9);
  }
LAB_0081485e:
  *(uint *)(*(int *)(in_ECX + 4) + 0x60) = uVar4;
  ExceptionList = local_10;
  return;
}

