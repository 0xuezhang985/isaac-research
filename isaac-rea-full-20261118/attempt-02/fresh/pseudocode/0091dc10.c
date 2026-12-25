/* Static decompiler output; not original source. Address 0x0091dc10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0091e074) */
/* WARNING: Removing unreachable block (ram,0x0091e080) */
/* WARNING: Removing unreachable block (ram,0x0091e087) */
/* WARNING: Removing unreachable block (ram,0x0091e0a4) */
/* WARNING: Removing unreachable block (ram,0x0091e13c) */
/* WARNING: Removing unreachable block (ram,0x0091e0b0) */
/* WARNING: Removing unreachable block (ram,0x0091e0c5) */
/* WARNING: Removing unreachable block (ram,0x0091e0b7) */
/* WARNING: Removing unreachable block (ram,0x0091e0cd) */
/* WARNING: Removing unreachable block (ram,0x0091e0d8) */
/* WARNING: Removing unreachable block (ram,0x0091e363) */
/* WARNING: Removing unreachable block (ram,0x0091e376) */
/* WARNING: Removing unreachable block (ram,0x0091e352) */
/* WARNING: Removing unreachable block (ram,0x0091e37c) */
/* WARNING: Removing unreachable block (ram,0x0091e398) */
/* WARNING: Removing unreachable block (ram,0x0091e3a8) */
/* WARNING: Removing unreachable block (ram,0x0091e3ae) */
/* WARNING: Removing unreachable block (ram,0x0091e0ee) */
/* WARNING: Removing unreachable block (ram,0x0091e0f2) */
/* WARNING: Removing unreachable block (ram,0x0091e11f) */
/* WARNING: Removing unreachable block (ram,0x0091e127) */
/* WARNING: Removing unreachable block (ram,0x0091e140) */
/* WARNING: Removing unreachable block (ram,0x0091e135) */
/* WARNING: Removing unreachable block (ram,0x0091e148) */
/* WARNING: Removing unreachable block (ram,0x0091e151) */
/* WARNING: Removing unreachable block (ram,0x0091e172) */
/* WARNING: Removing unreachable block (ram,0x0091e189) */
/* WARNING: Removing unreachable block (ram,0x0091e198) */
/* WARNING: Removing unreachable block (ram,0x0091e1a0) */
/* WARNING: Removing unreachable block (ram,0x0091e1c5) */
/* WARNING: Removing unreachable block (ram,0x0091e1cc) */
/* WARNING: Removing unreachable block (ram,0x0091e1ed) */
/* WARNING: Removing unreachable block (ram,0x0091e1f5) */

void FUN_0091dc10(void)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int *_Str1;
  int *piVar9;
  int *in_ECX;
  int *piVar10;
  char *pcVar11;
  uint uVar12;
  uint *puVar13;
  float fVar14;
  uint uVar15;
  float fVar16;
  ulonglong uVar17;
  uint *local_ac;
  undefined8 local_a8;
  uint *local_a0;
  uint *local_94;
  int *local_90;
  undefined1 local_89;
  undefined8 local_88;
  undefined8 local_80;
  char local_71;
  undefined **local_70;
  uint *local_6c [18];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0a43c;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  if (0 < in_ECX[0x14]) {
    in_ECX[0x14] = in_ECX[0x14] + -1;
  }
  fVar16 = 0.0;
  local_ac = *(uint **)*in_ECX;
  local_90 = in_ECX;
  if (local_ac != (uint *)*in_ECX) {
    uVar15 = 0x80000000;
    puStack_20 = &stack0xfffffffc;
    do {
      puVar13 = local_ac;
      piVar10 = (int *)local_ac[6];
      local_a0 = (uint *)local_ac[0xf];
      fVar14 = (float)(local_ac[0xe] ^ uVar15);
      if ((float)(local_ac[0xe] ^ uVar15) <= fVar16) {
        fVar14 = fVar16;
      }
      local_80 = CONCAT44(piVar10,(uint)local_80);
      if ((float)piVar10[0x185] <= fVar14) {
        fVar14 = (float)piVar10[0x185];
      }
      fVar14 = fVar14 + (float)local_ac[0xe];
      local_ac[0xe] = (uint)fVar14;
      if (local_a0 < (uint *)piVar10[0x17e]) {
        local_6c[0] = (uint *)*piVar10;
        uVar7 = 0;
        local_88 = CONCAT44((uint *)*local_6c[0],(undefined4)local_88);
        if (local_6c[0] != (uint *)*local_6c[0]) {
          uVar7 = 0;
          do {
            puVar5 = local_6c[0];
            local_94 = local_6c[0];
            FUN_0060c700();
            uVar7 = uVar7 + (int)(local_94[0xb] - local_94[10]) / 0xc;
            local_94 = puVar5;
            FUN_0060c700();
            if (local_a0 <= (uint *)local_94[0xf]) break;
            FUN_0060c700();
          } while (local_6c[0] != local_88._4_4_);
          piVar10 = local_80._4_4_;
          local_94 = (uint *)uVar7;
        }
        if ((uint)piVar10[0x17f] < uVar7) goto LAB_0091df60;
        if ((float)puVar13[0x10] < 1.0) {
          fVar14 = (float)puVar13[0x10] + (float)piVar10[0x187];
          if (fVar14 <= fVar16) {
            fVar14 = fVar16;
          }
          if (1.0 <= fVar14) {
            fVar14 = 1.0;
          }
          puVar13[0x10] = (uint)fVar14;
        }
LAB_0091dd7c:
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_ac);
      }
      else {
LAB_0091df60:
        fVar14 = (float)((uint)fVar14 ^ uVar15) / (float)piVar10[0x182];
        puVar13[0x10] = (uint)fVar14;
        if (0.001 <= fVar14) goto LAB_0091dd7c;
        local_6c[0] = puVar13;
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)local_6c);
        iVar8 = FUN_00828180();
        FUN_00a55d60();
        FUN_0069dac0();
        *(undefined ***)(iVar8 + 0x1c) = KAGE::System::UserProfileBase::vftable;
        FUN_00aef15c();
        local_ac = local_6c[0];
        uVar15 = 0x80000000;
        fVar16 = 0.0;
      }
    } while (local_ac != (uint *)*local_90);
  }
  piVar10 = local_90;
  local_a8 = CONCAT44(local_a8._4_4_,(uint)local_a8);
  if ((((*(char *)(DAT_00c7169c + 0x2a3ec) != '\0') &&
       (local_a8 = CONCAT44(local_a8._4_4_,(uint)local_a8), *(int *)(DAT_00c71678 + 0x23a74) == 0))
      && (local_a8 = CONCAT44(local_a8._4_4_,(uint)local_a8), *(int *)(DAT_00c71678 + 0x68d78) == 0)
      ) && (local_a8 = CONCAT44(local_a8._4_4_,(uint)local_a8),
           *(int *)(DAT_00c71678 + 0x2510c) == 0)) {
    local_80 = CONCAT44(0x101,(uint)local_80);
    cVar6 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a207d0,(int)&local_80 + 4);
    piVar10 = local_90;
    if (cVar6 != '\0') {
      piVar9 = local_90 + 3;
      if (local_90[2] == 0) {
        local_90[2] = 1;
        FUN_0040ccd0();
        local_a0 = DAT_00c73674;
        local_a8._4_4_ = KAGE::System::UserProfile::vftable;
        local_14 = 9;
        if (DAT_00c73674 == (uint *)0x0) {
          local_80 = 0;
          local_80._4_4_ = (int *)0x0;
          local_80._0_4_ = 0;
          uVar15 = (uint)local_80._4_4_;
          uVar7 = (uint)local_80;
        }
        else {
          uVar15 = DAT_00c73674[3];
          uVar7 = DAT_00c73674[2];
        }
        local_6c[0] = (uint *)(piVar10 + 3);
        local_88 = CONCAT44(uVar15,uVar7);
        if (0xf < (uint)piVar10[8]) {
          local_6c[0] = (uint *)*local_6c[0];
        }
        local_80 = CONCAT44(&stack0xffffff04,(uint)local_80);
        iVar8 = FUN_00a23ae0();
        local_14._0_1_ = 10;
        if (((iVar8 != 0) && (*(int *)(iVar8 + 8) != 0 || *(int *)(iVar8 + 0xc) != 0)) &&
           (*(int *)(iVar8 + 0x14) == 0)) {
          FUN_00a23610();
        }
        local_14._0_1_ = 9;
        FUN_0091cf80(piVar10,local_6c[0]);
        local_14 = CONCAT31(local_14._1_3_,0xb);
        FUN_0091dbc0();
        FUN_00a55d60();
        FUN_0069dac0();
        local_14 = 0xffffffff;
        piVar10[0x16] = 0x3f800000;
      }
      else {
        if (0xf < (uint)local_90[8]) {
          piVar9 = (int *)*piVar9;
        }
        iVar8 = _strnicmp((char *)piVar9,"/mute ",6);
        piVar9 = piVar10 + 3;
        local_71 = iVar8 == 0;
        _Str1 = piVar9;
        if (0xf < (uint)piVar10[8]) {
          _Str1 = (int *)*piVar9;
        }
        iVar8 = _strnicmp((char *)_Str1,"/unmute ",8);
        local_89 = iVar8 == 0;
        if ((local_71 != '\0') || ((bool)local_89)) {
          pcVar11 = "/mute ";
          if (local_71 == '\0') {
            pcVar11 = "/unmute ";
          }
          pcVar1 = pcVar11 + 1;
          do {
            cVar6 = *pcVar11;
            pcVar11 = pcVar11 + 1;
          } while (cVar6 != '\0');
          if (0xf < (uint)piVar10[8]) {
            piVar9 = (int *)*piVar9;
          }
          local_6c[0] = (uint *)((int)piVar9 + ((int)pcVar11 - (int)pcVar1));
          local_14 = 0;
          FUN_00a29f60();
          local_14._0_1_ = 1;
          FUN_00a285f0();
          local_14 = (uint)local_14._1_3_ << 8;
          FUN_008e24c0();
          local_6c[0] = (uint *)0xbb;
          local_71 = '\0';
          local_88 = 0;
          FUN_00956780();
          FUN_0092dc30(local_6c[0],0x3f800000,2,0);
          piVar9 = piVar10 + 3;
          FUN_0040ccd0();
          local_6c[0] = DAT_00c73674;
          local_70 = KAGE::System::UserProfile::vftable;
          local_14._0_1_ = 2;
          if (DAT_00c73674 == (uint *)0x0) {
            local_80 = 0;
            local_80._4_4_ = (int *)0x0;
            local_80._0_4_ = 0;
            local_a8._4_4_ = (undefined **)local_80._4_4_;
            local_a8._0_4_ = (uint)local_80;
          }
          else {
            local_a8._4_4_ = (undefined **)DAT_00c73674[3];
            local_a8._0_4_ = DAT_00c73674[2];
          }
          if (0xf < (uint)piVar10[8]) {
            piVar9 = (int *)*piVar9;
          }
          local_80 = CONCAT44(&stack0xffffff04,(uint)local_80);
          iVar8 = FUN_00a23ae0();
          local_14._0_1_ = 3;
          if (((iVar8 != 0) && (*(int *)(iVar8 + 8) != 0 || *(int *)(iVar8 + 0xc) != 0)) &&
             (*(int *)(iVar8 + 0x14) == 0)) {
            FUN_00a23610();
          }
          local_14._0_1_ = 2;
          piVar9 = (int *)FUN_0091cf80(piVar10,piVar9);
          local_14 = CONCAT31(local_14._1_3_,4);
          piVar10[9] = *piVar9;
          piVar10[0xb] = piVar9[2];
          FUN_00a55e20();
          piVar10[0x10] = piVar9[7];
          piVar10[0x11] = piVar9[8];
          piVar10[0x12] = piVar9[9];
          piVar10[0x13] = piVar9[10];
          FUN_00a55d60();
          FUN_0069dac0();
          local_14 = 0xffffffff;
          piVar10[2] = 0;
        }
        else {
          if (piVar10[7] != 0) {
            FUN_0091e7c0();
          }
          FUN_0040ccd0();
          local_88 = CONCAT44(DAT_00c73674,KAGE::System::UserProfile::vftable);
          local_14 = 6;
          local_a8 = FUN_00a23920();
          if (0xf < (uint)piVar10[8]) {
            piVar9 = (int *)*piVar9;
          }
          local_80 = CONCAT44(&stack0xffffff04,(uint)local_80);
          iVar8 = FUN_00a23ae0();
          local_14._0_1_ = 7;
          if (((iVar8 != 0) && (*(int *)(iVar8 + 8) != 0 || *(int *)(iVar8 + 0xc) != 0)) &&
             (*(int *)(iVar8 + 0x14) == 0)) {
            FUN_00a23610();
          }
          local_14._0_1_ = 6;
          FUN_0091cf80(piVar10,piVar9);
          local_14 = CONCAT31(local_14._1_3_,8);
          FUN_0091dbc0();
          FUN_0091db00();
          local_14 = 0xffffffff;
          piVar10[2] = 0;
          piVar10[0x14] = 5;
          FUN_00a112c0(1);
        }
      }
    }
    if (piVar10[2] != 0) {
      FUN_0091ee90();
    }
  }
  lVar4 = CONCAT44(local_6c[0],local_a0);
  if (piVar10[2] != 0) {
    piVar10[2] = piVar10[2] + 1;
    uVar17 = FUN_00a68490();
    uVar15 = (uint)(uVar17 >> 0x20);
    lVar2 = (uVar17 & 0xffffffff) * 0x431bde82;
    local_88 = CONCAT44((int)((ulonglong)lVar2 >> 0x20),(undefined4)local_88);
    lVar3 = (ulonglong)uVar15 * 0xd7b634db;
    lVar4 = (ulonglong)uVar15 * 0x431bde82;
    uVar17 = lVar3 + ((uVar17 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar7 = (uint)(uVar17 >> 0x20);
    lVar2 = lVar2 + (uVar17 & 0xffffffff);
    local_80 = CONCAT44((int)((ulonglong)lVar3 >> 0x20),(int)lVar2);
    uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
    lVar2 = lVar4 + (ulonglong)CONCAT14(CARRY4(uVar7,uVar15),uVar7 + uVar15);
    uVar15 = (uint)((ulonglong)lVar2 >> 0x20);
    local_90[0x18] = (uint)lVar2 >> 0x12 | uVar15 * 0x4000;
    local_90[0x19] = uVar15 >> 0x12;
    piVar10 = local_90;
  }
  local_6c[0] = (uint *)((ulonglong)lVar4 >> 0x20);
  local_a0 = (uint *)lVar4;
  if (0.0 < (float)piVar10[0x16]) {
    uVar17 = FUN_00a68490();
    uVar7 = (uint)(uVar17 >> 0x20);
    lVar4 = (uVar17 & 0xffffffff) * 0x431bde82;
    lVar2 = (ulonglong)uVar7 * 0xd7b634db + ((uVar17 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar12 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar15 = (int)((ulonglong)lVar4 >> 0x20) + (uint)CARRY4((uint)lVar4,(uint)lVar2);
    lVar4 = (ulonglong)uVar7 * 0x431bde82 +
            (ulonglong)CONCAT14(CARRY4(uVar12,uVar15),uVar12 + uVar15);
    uVar15 = (uint)((ulonglong)lVar4 >> 0x20);
    uVar12 = (uint)lVar4 >> 0x12 | uVar15 * 0x4000;
    uVar7 = local_90[0x186] >> 0x1f;
    uVar15 = ((uVar15 >> 0x12) - local_90[0x19]) - (uint)(uVar12 < (uint)local_90[0x18]);
    piVar10 = local_90;
    if ((uVar7 <= uVar15) && ((uVar7 < uVar15 || ((uint)local_90[0x186] < uVar12 - local_90[0x18])))
       ) {
      local_90[0x16] = 0;
    }
  }
  fVar16 = (float)piVar10[0x15];
  if ((float)piVar10[0x16] <= fVar16) {
    if (fVar16 <= (float)piVar10[0x16]) {
      ExceptionList = local_1c;
      return;
    }
    fVar16 = fVar16 - (float)piVar10[0x187];
  }
  else {
    fVar16 = fVar16 + (float)piVar10[0x187];
  }
  if (fVar16 <= 0.0) {
    fVar16 = 0.0;
  }
  if (1.0 <= fVar16) {
    fVar16 = 1.0;
  }
  piVar10[0x15] = (int)fVar16;
  ExceptionList = local_1c;
  return;
}

