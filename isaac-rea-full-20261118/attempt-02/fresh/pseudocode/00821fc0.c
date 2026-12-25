/* Static decompiler output; not original source. Address 0x00821fc0 */

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 FUN_00821fc0(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int in_ECX;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined1 local_129c [8];
  undefined1 local_1294 [8];
  undefined1 local_128c [8];
  int *local_1284;
  undefined1 local_1280 [8];
  int local_1278;
  undefined4 local_1274;
  undefined4 local_1270;
  undefined4 local_126c;
  undefined4 local_1268;
  undefined4 local_1264;
  undefined4 local_1260;
  undefined4 local_125c;
  undefined4 local_1258;
  undefined4 local_1254;
  undefined4 local_1250;
  int local_124c;
  undefined4 local_1248;
  uint local_1244;
  int *local_1240;
  int local_123c;
  int local_1238;
  int local_1234;
  undefined1 local_1230 [4];
  int *local_122c;
  uint local_1228;
  int local_1224;
  uint local_1220;
  uint local_121c;
  uint local_1218 [448];
  uint local_b18 [448];
  uint local_418 [4];
  uint auStack_408 [28];
  ushort local_398 [448];
  uint local_18;
  undefined4 uStack_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0189b;
  local_10 = ExceptionList;
  uStack_14 = 0x821fdb;
  local_18 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1220 = param_1;
  local_1240 = (int *)0x0;
  local_123c = 0;
  local_1224 = in_ECX;
  local_1240 = (int *)FUN_00a0f4c0(0x14,local_18);
  *local_1240 = (int)local_1240;
  local_1240[1] = (int)local_1240;
  local_1240[2] = (int)local_1240;
  *(undefined2 *)(local_1240 + 3) = 0x101;
  local_8 = 0;
  local_124c = 0;
  local_1248 = 0;
  local_124c = FUN_00a0f4c0(0x14);
  *(int *)local_124c = local_124c;
  *(int *)(local_124c + 4) = local_124c;
  *(int *)(local_124c + 8) = local_124c;
  *(undefined2 *)(local_124c + 0xc) = 0x101;
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_004e45c0(local_1230,&local_1220);
  memset(local_b18,0xff,0x700);
  memset(local_1218,0xff,0x700);
  memset(local_398,0xff,0x380);
  uVar10 = local_1220;
  iVar4 = *(int *)(in_ECX + 0xc);
  local_1238 = (int)param_2 / iVar4;
  local_1234 = (int)param_2 % iVar4;
  local_b18[local_1220] = 0;
  fVar12 = (float)local_1234 - (float)((int)local_1220 % iVar4);
  fVar11 = (float)local_1238 - (float)((int)local_1220 / iVar4);
  fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
  FUN_00435a50();
  local_1218[uVar10] = (int)(fVar11 * 10.0) & 0xffff;
  while (local_123c != 0) {
    local_1220 = 0xffff;
    piVar9 = (int *)*local_1240;
    local_122c = piVar9;
    if (piVar9 != local_1240) {
      do {
        uVar5 = (ushort)local_1218[local_122c[4]];
        if (uVar5 < (ushort)local_1220) {
          piVar9 = local_122c;
        }
        std::
        _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
        ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                      *)&local_122c);
        if ((ushort)local_1220 <= uVar5) {
          uVar5 = (ushort)local_1220;
        }
        local_1220 = (uint)uVar5;
      } while (local_122c != local_1240);
    }
    local_121c = piVar9[4];
    local_1244 = local_121c;
    if (local_121c == param_2) {
      iVar4 = local_1224;
      if ((param_3 & 4) != 0) goto LAB_008226e0;
      goto LAB_00822813;
    }
    uVar2 = FUN_00828180(piVar9);
    FUN_00aef15c(uVar2,0x14);
    FUN_004e45c0(local_1294,&local_1244);
    iVar4 = *(int *)(local_1224 + 0xc);
    iVar3 = (int)local_1244 / iVar4;
    iVar6 = (int)local_1244 % iVar4;
    if ((((iVar6 + -1 < 0) || (iVar4 <= iVar6 + -1)) || (iVar3 < 0)) ||
       (*(int *)(local_1224 + 0x10) <= iVar3)) {
      local_1220 = 0xffffffff;
    }
    else {
      local_1220 = iVar4 * iVar3 + -1 + iVar6;
    }
    local_122c = (int *)(iVar4 * iVar3);
    local_418[0] = local_1220;
    iVar1 = iVar6 + 1;
    if (((iVar1 < 0) || (iVar4 <= iVar1)) || ((iVar3 < 0 || (*(int *)(local_1224 + 0x10) <= iVar3)))
       ) {
      local_418[1] = -1;
    }
    else {
      local_418[1] = iVar1 + (int)local_122c;
    }
    local_1228 = iVar3 - 1;
    if (((iVar6 < 0) || (iVar4 <= iVar6)) ||
       (((int)local_1228 < 0 || (*(int *)(local_1224 + 0x10) <= (int)local_1228)))) {
      local_418[2] = -1;
      if ((-1 < iVar6) && (iVar6 < iVar4)) goto LAB_008222fe;
LAB_00822339:
      local_418[3] = -1;
    }
    else {
      local_418[2] = local_1228 * iVar4 + iVar6;
LAB_008222fe:
      local_121c = iVar3 + 1;
      if (((int)local_121c < 0) || (*(int *)(local_1224 + 0x10) <= (int)local_121c))
      goto LAB_00822339;
      local_418[3] = local_121c * iVar4 + iVar6;
    }
    uVar10 = 4;
    local_121c = 4;
    if ((param_3 & 2) != 0) {
      if ((((iVar6 < 0) || (*(int *)(local_1224 + 0xc) <= iVar6)) || (iVar3 < 0)) ||
         (*(int *)(local_1224 + 0x10) <= iVar3)) {
        iVar6 = -1;
      }
      else {
        iVar6 = (int)local_122c + iVar6;
      }
      local_1228 = *(uint *)(local_1224 + 0x24 + iVar6 * 4);
      if (((local_1228 != 0) && (*(int *)(local_1228 + 4) == 0x17)) &&
         (*(int *)(local_1228 + 0xc) != 2)) {
        iVar3 = *(int *)(local_1224 + 0x10) * *(int *)(local_1224 + 0xc);
        uVar7 = *(uint *)(local_1228 + 0x24);
        iVar4 = iVar3 + -2;
        if (0 < iVar4) {
          do {
            uVar7 = (int)(uVar7 + 1) % iVar3;
            if (((uVar7 < 0x1c0) && (iVar6 = *(int *)(local_1224 + 0x24 + uVar7 * 4), iVar6 != 0))
               && ((*(int *)(iVar6 + 4) == 0x17 &&
                   ((*(int *)(iVar6 + 8) == *(int *)(local_1228 + 8) && (uVar10 < 0x20)))))) {
              local_418[uVar10] = uVar7;
              uVar10 = uVar10 + 1;
            }
            iVar4 = iVar4 + -1;
            local_121c = uVar10;
          } while (iVar4 != 0);
        }
      }
    }
    local_1220 = 0;
    uVar10 = local_121c;
    iVar4 = local_1224;
    if (0 < (int)local_121c) {
      do {
        uVar7 = local_418[local_1220];
        local_1228 = uVar7;
        if (-1 < (int)uVar7) {
          iVar3 = *(int *)(iVar4 + 0x24 + uVar7 * 4);
          if (iVar3 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar3 + 0x3c);
            if (*(int *)(iVar3 + 4) == 8) {
              iVar6 = 3;
            }
          }
          if (999 < *(int *)(local_1224 + 0x76c + uVar7 * 4)) {
            iVar6 = 3;
          }
          if (((param_3 & 1) != 0) && (iVar6 == 5)) {
            iVar6 = 0;
          }
          local_122c = (int *)0x1;
          uVar10 = local_121c;
          iVar4 = local_1224;
          if (((param_3 & 4) == 0) || (iVar6 != 3)) {
            if (iVar6 == 0) goto LAB_0082250a;
          }
          else if ((iVar3 != 0) &&
                  ((iVar3 = *(int *)(iVar3 + 4), iVar3 == 2 ||
                   ((iVar3 != 3 &&
                    ((((iVar3 == 4 || (iVar3 == 5)) || (iVar3 == 6)) ||
                     ((iVar3 == 0x16 ||
                      ((iVar3 != 0x18 &&
                       (((iVar3 == 0x19 || (iVar3 == 0x1a)) || ((iVar3 == 0x1b || (iVar3 == 7)))))))
                      ))))))))) {
            local_122c = (int *)0x1c0;
LAB_0082250a:
            FUN_004288a0(local_1280,&local_1228);
            if (((*(char *)(local_1278 + 0xd) != '\0') || ((int)uVar7 < *(int *)(local_1278 + 0x10))
                ) || (uVar10 = local_121c, iVar4 = local_1224, local_1278 == local_124c)) {
              local_122c = (int *)((int)local_122c + local_b18[local_1244]);
              FUN_004288a0(local_128c,&local_1228);
              if (((*(char *)((int)local_1284 + 0xd) == '\0') && (local_1284[4] <= (int)uVar7)) &&
                 (local_1284 != local_1240)) {
                uVar10 = local_121c;
                iVar4 = local_1224;
                if ((int *)local_b18[uVar7] <= local_122c) goto LAB_0082263b;
              }
              else {
                FUN_004e45c0(local_129c,&local_1228);
                uVar7 = local_1228;
              }
              local_b18[uVar7] = (uint)local_122c;
              local_398[uVar7] = (ushort)local_1244;
              FUN_00435a50();
              iVar4 = FUN_00aefca0();
              local_1218[uVar7] = iVar4 + (int)local_122c;
              uVar10 = local_121c;
              iVar4 = local_1224;
            }
          }
        }
LAB_0082263b:
        local_1220 = local_1220 + 1;
      } while ((int)local_1220 < (int)uVar10);
    }
  }
  uVar8 = 0;
  goto LAB_0082265f;
LAB_008226e0:
  do {
    piVar9 = *(int **)(iVar4 + 0x24 + local_121c * 4);
    if (piVar9 != (int *)0x0) {
      iVar3 = piVar9[1];
      if (iVar3 == 2) {
LAB_0082274f:
        if (*(int *)(iVar4 + 0x11f0) == *(int *)(DAT_00c71678 + 0x264f8)) {
          FUN_00825c50(local_121c);
          iVar4 = local_1224;
        }
        else {
          local_1274 = 0;
          local_1270 = 0;
          local_126c = 0;
          local_1268 = 0;
          local_1264 = DAT_00c7b640;
          local_1260 = DAT_00c7b644;
          local_125c = DAT_00c7b640;
          local_1258 = DAT_00c7b644;
          local_1254 = 0;
          local_1250 = 0;
          (**(code **)(*piVar9 + 0x14))(1,&local_1274);
          iVar4 = local_1224;
        }
      }
      else if (iVar3 != 3) {
        if ((((iVar3 == 4) || (iVar3 == 5)) || (iVar3 == 6)) || (iVar3 == 0x16)) goto LAB_0082274f;
        if (iVar3 != 0x18) {
          if (((iVar3 == 0x19) || (iVar3 == 0x1a)) || (iVar3 == 0x1b)) goto LAB_0082274f;
          if ((iVar3 == 7) && (piVar9[3] == 0)) {
            piVar9[3] = 2;
            FUN_00714610();
            iVar4 = local_1224;
          }
        }
      }
    }
    local_121c = (uint)local_398[local_121c];
  } while (local_121c != 0xffff);
LAB_00822813:
  uVar8 = 1;
LAB_0082265f:
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_124c,*(undefined4 *)(local_124c + 4));
  FUN_00aef15c(local_124c,0x14);
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (&local_1240,local_1240[1]);
  FUN_00aef15c(local_1240,0x14);
  ExceptionList = local_10;
  return uVar8;
}

