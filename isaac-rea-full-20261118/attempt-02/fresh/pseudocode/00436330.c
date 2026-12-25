/* Static decompiler output; not original source. Address 0x00436330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00436330(void)

{
  uint *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  byte bVar13;
  int in_ECX;
  int iVar14;
  int extraout_ECX;
  undefined4 *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  int local_78;
  uint local_74;
  undefined8 local_6c;
  int *local_60;
  uint local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  undefined4 local_30;
  undefined4 uStack_2c;
  float local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af219d;
  local_1c = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_58 = *(undefined4 **)(in_ECX + 0x30);
  local_24 = uVar7;
  puVar5 = &stack0xfffffffc;
  if (*(int *)(in_ECX + 0x2c) == 0xed) {
    cVar6 = FUN_007706e0(0x248,0);
    puVar5 = puStack_20;
    if (cVar6 == '\0') {
      *(undefined4 *)(in_ECX + 0xf20) = 0x2c8;
      local_58 = (undefined4 *)0x2c8;
    }
    else {
      *(undefined4 *)(in_ECX + 0xf20) = 0x10012;
      local_58 = (undefined4 *)0x10012;
    }
  }
  puStack_20 = puVar5;
  if ((*(int *)(in_ECX + 0x2c) == 0xce) &&
     ((local_58 == (undefined4 *)0x203 || (local_58 == (undefined4 *)0x1ea)))) {
    *(undefined4 **)(in_ECX + 0xf20) = local_58;
    local_58 = (undefined4 *)FUN_0043eb10(uVar7);
    *(undefined4 **)(in_ECX + 0x30) = local_58;
  }
  puVar15 = local_58;
  if (local_58 < 0x1e5) {
    if (local_58 == (undefined4 *)0x1e4) goto switchD_00436422_caseD_6f;
    if (0x121 < local_58) {
      switch(local_58) {
      case (undefined4 *)0x126:
      case (undefined4 *)0x152:
      case (undefined4 *)0x1a5:
        goto switchD_00436422_caseD_6f;
      case (undefined4 *)0x1ab:
        *(undefined4 *)(in_ECX + 0x188) = 0;
        *(undefined4 *)(in_ECX + 0x184) = 3;
        *(undefined1 *)(in_ECX + 0x3b0) = 1;
        *(undefined1 *)(in_ECX + 0xd76) = 1;
        puVar8 = (undefined4 *)FUN_0067f070(&local_7c);
        *(undefined4 *)(in_ECX + 0x360) = *puVar8;
        *(undefined4 *)(in_ECX + 0x364) = puVar8[1];
      }
      goto switchD_00436422_caseD_67;
    }
    if (local_58 == (undefined4 *)0x121) {
switchD_00436422_caseD_6f:
      *(undefined1 *)(in_ECX + 0xd76) = 1;
      goto switchD_004364c6_caseD_1e8;
    }
    switch(local_58) {
    case (undefined4 *)0x66:
      if (*(int *)(in_ECX + 0xd7c) == 0) {
        iVar10 = FUN_007e9020(6);
        *(int *)(in_ECX + 0xd7c) = iVar10 + 1;
      }
      break;
    case (undefined4 *)0x6f:
    case (undefined4 *)0xa4:
      goto switchD_00436422_caseD_6f;
    case (undefined4 *)0x11a:
      goto switchD_00436422_caseD_11a;
    }
    goto switchD_00436422_caseD_67;
  }
  switch(local_58) {
  case (undefined4 *)0x1e7:
    *(undefined4 *)(in_ECX + 0x188) = 0;
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    if (*(int *)(in_ECX + 0x3c4) != 0) {
      local_54 = (undefined4 *)(in_ECX + 0x3c4);
      FUN_004cf210(&local_54);
    }
    *(undefined4 *)(in_ECX + 0x3c4) = 0;
    break;
  default:
    goto switchD_004364c6_caseD_1e8;
  case (undefined4 *)0x1f8:
  case (undefined4 *)0x25c:
  case (undefined4 *)0x2c1:
  case (undefined4 *)0x2c5:
  case (undefined4 *)0x2d2:
  case (undefined4 *)0x2d9:
    goto switchD_00436422_caseD_6f;
  case (undefined4 *)0x22d:
    puVar1 = (uint *)(*(int *)(in_ECX + 0x410) + 0x1574);
    *puVar1 = *puVar1 | 0x400;
    *(undefined1 *)(*(int *)(in_ECX + 0x410) + 0x1518) = 1;
    break;
  case (undefined4 *)0x261:
    *(undefined1 *)(in_ECX + 0x3b0) = 1;
    break;
  case (undefined4 *)0x27b:
    *(float *)(in_ECX + 0x340) = *(float *)(in_ECX + 0x340) + 1.0;
switchD_00436422_caseD_11a:
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    *(undefined1 *)(in_ECX + 0xd76) = 1;
    local_60 = (int *)0x0;
    local_5c = 0;
    local_60 = (int *)FUN_00a0f4c0(0x18);
    *local_60 = (int)local_60;
    local_60[1] = (int)local_60;
    local_60[2] = (int)local_60;
    *(undefined2 *)(local_60 + 3) = 0x101;
    local_14 = 0;
    local_74 = 0;
    local_54 = *(undefined4 **)(DAT_00c71678 + 0x18300);
    iVar10 = DAT_00c71678;
    if (local_54[0x499] != 0) {
      do {
        iVar14 = *(int *)(local_54[0x497] + local_74 * 4);
        if ((((iVar14 != 0) && (*(int *)(iVar14 + 0x28) == 3)) && (*(int *)(iVar14 + 0x2c) == 0xce))
           && ((*(int *)(iVar14 + 0x410) == *(int *)(in_ECX + 0x410) &&
               ((undefined4 *)*(uint *)(iVar14 + 0x30) == puVar15)))) {
          local_7c = *(int *)(iVar14 + 0x328) - *(int *)(iVar10 + 0x264f8);
          local_78 = iVar14;
          FUN_0043ed20((int)&local_6c + 4,&local_7c);
          iVar10 = DAT_00c71678;
        }
        local_74 = local_74 + 1;
      } while (local_74 < (uint)local_54[0x499]);
    }
    while (5 < local_5c) {
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      local_98 = 0;
      local_84 = 0;
      local_80 = 0;
      local_94 = DAT_00c7b640;
      local_90 = DAT_00c7b644;
      local_8c = DAT_00c7b640;
      local_88 = DAT_00c7b644;
      (**(code **)(**(int **)(*local_60 + 0x14) + 0x24))(&local_a4);
      puVar15 = (undefined4 *)*local_60;
      local_54 = puVar15;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&local_54);
      uVar9 = FUN_00415d20(puVar15);
      FUN_00aef15c(uVar9,0x18);
      puVar15 = local_58;
    }
    local_14 = 0xffffffff;
    FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
              (&local_60,local_60[1]);
    FUN_00aef15c(local_60,0x18);
switchD_004364c6_caseD_1e8:
    if (puVar15 == (undefined4 *)0x2c8) {
      uVar7 = *(uint *)(in_ECX + 0x30);
      if (uVar7 < 0xf7) {
        if (uVar7 == 0xf6) {
          FUN_007488d0();
        }
        else {
          if (uVar7 == 0x15) goto LAB_00436776;
          if (uVar7 == 0x36) {
            FUN_00748860();
          }
        }
      }
      else if (uVar7 == 0x14d) {
        FUN_00748860();
        FUN_007488d0();
LAB_00436776:
        FUN_00748940(1);
      }
    }
  }
switchD_00436422_caseD_67:
  local_58 = (undefined4 *)FUN_004362a0();
  uVar9 = *local_58;
  *(undefined4 *)(in_ECX + 900) = uVar9;
  *(undefined4 *)(in_ECX + 0x380) = uVar9;
  iVar10 = local_58[0x61];
  if (iVar10 != 0) {
    FUN_0040bf30(0,local_58 + 0x5d);
  }
  iVar14 = in_ECX + 0x48;
  if (local_58[0x5b] == 0) {
    if (iVar10 == 0) goto LAB_0043680d;
  }
  else {
    FUN_0040bf30(1,local_58 + 0x57);
    iVar14 = extraout_ECX;
  }
  FUN_0040c000(iVar14);
LAB_0043680d:
  local_54 = local_58 + 0x36;
  iVar10 = FUN_0040b220(0);
  if ((undefined4 *)(iVar10 + 0x48) != local_54) {
    uVar9 = local_54[1];
    uVar3 = local_54[2];
    uVar4 = local_54[3];
    *(undefined4 *)(iVar10 + 0x48) = *local_54;
    *(undefined4 *)(iVar10 + 0x4c) = uVar9;
    *(undefined4 *)(iVar10 + 0x50) = uVar3;
    *(undefined4 *)(iVar10 + 0x54) = uVar4;
    uVar9 = local_54[5];
    uVar3 = local_54[6];
    uVar4 = local_54[7];
    *(undefined4 *)(iVar10 + 0x58) = local_54[4];
    *(undefined4 *)(iVar10 + 0x5c) = uVar9;
    *(undefined4 *)(iVar10 + 0x60) = uVar3;
    *(undefined4 *)(iVar10 + 100) = uVar4;
    *(undefined8 *)(iVar10 + 0x68) = *(undefined8 *)(local_54 + 8);
    *(undefined4 *)(iVar10 + 0x70) = local_54[10];
  }
  local_54 = local_58 + 0x2b;
  iVar10 = FUN_0040b220(1);
  if ((undefined4 *)(iVar10 + 0x48) != local_54) {
    uVar9 = local_54[1];
    uVar3 = local_54[2];
    uVar4 = local_54[3];
    *(undefined4 *)(iVar10 + 0x48) = *local_54;
    *(undefined4 *)(iVar10 + 0x4c) = uVar9;
    *(undefined4 *)(iVar10 + 0x50) = uVar3;
    *(undefined4 *)(iVar10 + 0x54) = uVar4;
    uVar9 = local_54[5];
    uVar3 = local_54[6];
    uVar4 = local_54[7];
    *(undefined4 *)(iVar10 + 0x58) = local_54[4];
    *(undefined4 *)(iVar10 + 0x5c) = uVar9;
    *(undefined4 *)(iVar10 + 0x60) = uVar3;
    *(undefined4 *)(iVar10 + 100) = uVar4;
    *(undefined8 *)(iVar10 + 0x68) = *(undefined8 *)(local_54 + 8);
    *(undefined4 *)(iVar10 + 0x70) = local_54[10];
  }
  if (puVar15 == (undefined4 *)0x2bf) {
    iVar10 = *(int *)(in_ECX + 0x410);
    if (*(char *)(iVar10 + 0x1519) == '\0') {
      for (piVar11 = *(int **)(iVar10 + 0x150c); piVar11 != *(int **)(iVar10 + 0x1510);
          piVar11 = piVar11 + 4) {
        if ((*(int *)*piVar11 == 0) && (((int *)*piVar11)[1] == 100)) {
          *(undefined4 *)(in_ECX + 0xd7c) = 1;
          local_30 = 0xc0008081;
          uStack_2c = 0xc0008081;
          local_28 = -2.0078433;
          iVar10 = FUN_0040b220(0);
          if ((float *)(iVar10 + 0x48) != &local_50) {
            *(float *)(iVar10 + 0x48) = (float)0x40323232;
            builtin_strncpy((char *)(iVar10 + 0x4c),"222@",4);
            builtin_strncpy((char *)(iVar10 + 0x50),"222@",4);
            *(undefined4 *)(iVar10 + 0x54) = 0x3f800000;
            *(undefined4 *)(iVar10 + 0x58) = 0;
            *(undefined4 *)(iVar10 + 0x5c) = 0;
            *(undefined4 *)(iVar10 + 0x60) = 0;
            *(undefined4 *)(iVar10 + 100) = 0;
            *(ulonglong *)(iVar10 + 0x68) = CONCAT44(uStack_2c,local_30);
            *(float *)(iVar10 + 0x70) = local_28;
          }
          local_30 = 0;
          uStack_2c = 0;
          local_28 = 0.0;
          iVar10 = FUN_0040b220(1);
          pfVar12 = (float *)(iVar10 + 0x48);
          if (pfVar12 != &local_50) {
            fVar16 = 0.078431375;
            fVar17 = 0.078431375;
            fVar18 = 0.078431375;
            fVar19 = 1.0;
            goto LAB_00436ceb;
          }
          break;
        }
      }
    }
  }
  else if (puVar15 == (undefined4 *)0x7b) {
    uVar7 = *(uint *)(in_ECX + 0x3ec);
    local_6c = 0xb00000009;
    local_58 = (undefined4 *)&DAT_00000013;
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = uVar7 >> 9 ^ uVar7;
    uVar7 = uVar7 << 0xb ^ uVar7;
    uVar7 = uVar7 >> 0x13 ^ uVar7;
    local_54 = (undefined4 *)
               ((float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
               2.3283062e-10);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = uVar7 >> 9 ^ uVar7;
    uVar7 = uVar7 << 0xb ^ uVar7;
    uVar7 = uVar7 >> 0x13 ^ uVar7;
    local_54 = (undefined4 *)
               ((((float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
                  2.3283062e-10 + (float)local_54) - 1.0) * 0.2 + 0.8);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = uVar7 >> 9 ^ uVar7;
    uVar7 = uVar7 << 0xb ^ uVar7;
    uVar7 = uVar7 >> 0x13 ^ uVar7;
    FUN_00684b90(0x3f800000);
    local_50 = local_90 * 2.0;
    local_30 = 0;
    uStack_2c = 0;
    fStack_4c = local_8c * 2.0;
    local_28 = 0.0;
    fStack_44 = 1.0;
    fStack_48 = local_88 * 2.0;
    iVar10 = FUN_0040b220(0);
    if ((float *)(iVar10 + 0x48) != &local_50) {
      *(float *)(iVar10 + 0x48) = local_50;
      *(float *)(iVar10 + 0x4c) = fStack_4c;
      *(float *)(iVar10 + 0x50) = fStack_48;
      *(float *)(iVar10 + 0x54) = fStack_44;
      *(undefined4 *)(iVar10 + 0x58) = 0;
      *(undefined4 *)(iVar10 + 0x5c) = 0;
      *(undefined4 *)(iVar10 + 0x60) = 0;
      *(undefined4 *)(iVar10 + 100) = 0;
      *(ulonglong *)(iVar10 + 0x68) = CONCAT44(uStack_2c,local_30);
      *(float *)(iVar10 + 0x70) = local_28;
    }
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = uVar7 >> ((byte)local_6c & 0x1f) ^ uVar7;
    bVar13 = (byte)((ulonglong)local_6c >> 0x20);
    uVar7 = uVar7 << (bVar13 & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)local_58 & 0x1f) ^ uVar7;
    local_54 = (undefined4 *)
               ((float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
               2.3283062e-10);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    uVar7 = uVar7 >> ((byte)local_6c & 0x1f) ^ uVar7;
    uVar7 = uVar7 << (bVar13 & 0x1f) ^ uVar7;
    uVar7 = uVar7 >> ((byte)local_58 & 0x1f) ^ uVar7;
    local_54 = (undefined4 *)
               ((((float)((double)(int)uVar7 + (double)(&DAT_00bacb00)[-((int)uVar7 >> 0x1f)]) *
                  2.3283062e-10 + (float)local_54) - 1.0) * 0.2 + 0.8);
    if (uVar7 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    pfVar12 = (float *)FUN_00684b90(0x3f800000);
    local_30 = 0;
    uStack_2c = 0;
    local_28 = 0.0;
    fStack_44 = 1.0;
    local_50 = *pfVar12 * 2.0;
    fStack_4c = pfVar12[1] * 2.0;
    fStack_48 = pfVar12[2] * 2.0;
    iVar10 = FUN_0040b220(1);
    pfVar12 = (float *)(iVar10 + 0x48);
    fVar16 = local_50;
    fVar17 = fStack_4c;
    fVar18 = fStack_48;
    fVar19 = fStack_44;
    if (pfVar12 != &local_50) {
LAB_00436ceb:
      *pfVar12 = fVar16;
      pfVar12[1] = fVar17;
      pfVar12[2] = fVar18;
      pfVar12[3] = fVar19;
      pfVar12[4] = 0.0;
      pfVar12[5] = 0.0;
      pfVar12[6] = 0.0;
      pfVar12[7] = 0.0;
      *(ulonglong *)(pfVar12 + 8) = CONCAT44(uStack_2c,local_30);
      pfVar12[10] = local_28;
    }
  }
  if (*(int *)(in_ECX + 0x2c) == 0xed) {
    FUN_007d7740(in_ECX);
  }
  FUN_0073f940();
  ExceptionList = local_1c;
  return;
}

