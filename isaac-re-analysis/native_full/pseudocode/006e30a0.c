/* Static decompiler output; not original source. Address 0x006e30a0 */

void FUN_006e30a0(undefined4 param_1,int param_2,int param_3,char param_4,int *param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  int iVar20;
  char cVar21;
  uint uVar22;
  uint uVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 uVar26;
  int *piVar27;
  int iVar28;
  int *in_ECX;
  int iVar29;
  bool bVar30;
  int *local_34;
  int *local_30;
  undefined1 local_2c [4];
  int *local_28;
  int local_24;
  undefined8 local_20;
  undefined4 local_18;
  char local_13;
  undefined1 local_12;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb095;
  local_10 = ExceptionList;
  uVar22 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (param_5._0_1_ ==
      (_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
       )0x0) {
    uVar23 = in_ECX[0xfb];
    local_20 = 0x1500000001;
    if (uVar23 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      pcVar19 = (code *)swi(3);
      (*pcVar19)();
      return;
    }
    uVar23 = uVar23 >> 1 ^ uVar23;
    uVar23 = uVar23 << 0x15 ^ uVar23;
    in_ECX[0xfb] = uVar23 >> 0x14 ^ uVar23;
  }
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    FUN_0042b560(&param_1,&param_2,&param_3);
  }
  iVar6 = in_ECX[0xef];
  iVar28 = in_ECX[0xcd];
  iVar7 = in_ECX[0xf0];
  iVar8 = in_ECX[0xf1];
  iVar9 = in_ECX[0x14f];
  local_11 = (undefined1)in_ECX[0x14b];
  iVar10 = in_ECX[0x162];
  iVar1 = in_ECX[0xce];
  local_12 = *(undefined1 *)((int)in_ECX + 0x52d);
  iVar2 = in_ECX[0xcf];
  local_13 = *(char *)((int)in_ECX + 0x52e);
  iVar3 = in_ECX[0xd0];
  iVar11 = in_ECX[0x14a];
  iVar12 = in_ECX[0x150];
  iVar4 = in_ECX[0xd8];
  iVar13 = in_ECX[8];
  iVar5 = in_ECX[0xd9];
  iVar14 = in_ECX[0x161];
  uVar24 = FUN_006e1d70(uVar22);
  iVar15 = in_ECX[0x166];
  iVar16 = in_ECX[0x165];
  FUN_004d7190(in_ECX + 0x172);
  iVar20 = DAT_00c71674;
  local_8 = 0;
  iVar17 = in_ECX[0x5a];
  local_28 = (int *)in_ECX[0x5b];
  if ((char)param_6 != '\0') {
    DAT_00c71674 = DAT_00c71674 + 1;
  }
  iVar18 = in_ECX[0x14c];
  iVar29 = param_3;
  if ((iVar18 == 3) && (in_ECX[0x14d] == 0)) {
    param_6 = in_ECX[0xfb];
    iVar25 = FUN_0072fd10(in_ECX[0xc]);
    iVar29 = param_3;
    if (((iVar25 != 0) && ((*(uint *)(iVar25 + 0xbc) & 2) != 0)) &&
       ((iVar25 = FUN_0072fd10(param_3), iVar25 == 0 || (cVar21 = FUN_005b1500(0,2), cVar21 == '\0')
        ))) {
      uVar26 = FUN_00730b80(0,2);
      FUN_0043eca0(uVar26);
      local_8 = CONCAT31(local_8._1_3_,1);
      bVar30 = false;
      param_3 = in_ECX[0xc];
      iVar29 = param_3;
      do {
        if (((uint)(local_20._4_4_ - (int)local_20) < 4) || (bVar30)) goto LAB_006e33b5;
        uVar22 = local_20._4_4_ - (int)local_20 >> 2;
        if (param_6 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          pcVar19 = (code *)swi(3);
          (*pcVar19)();
          return;
        }
        param_6 = param_6 >> 5 ^ param_6;
        param_6 = param_6 << 9 ^ param_6;
        param_6 = param_6 >> 7 ^ param_6;
        uVar23 = 0;
        if (uVar22 != 0) {
          uVar23 = param_6 % uVar22;
        }
        iVar29 = *(int *)(*(int *)((int)local_20 + uVar23 * 4) + 4);
        bVar30 = iVar29 != in_ECX[0xc];
        param_5 = (int *)CONCAT13(bVar30,SUB43(param_5,0));
        if (bVar30) {
          uVar22 = 0;
          if (in_ECX[0x170] != 0) {
            piVar27 = in_ECX + 0x168;
            do {
              if (iVar29 == *piVar27) {
                bVar30 = false;
                break;
              }
              uVar22 = uVar22 + 1;
              piVar27 = piVar27 + 1;
            } while (uVar22 < (uint)in_ECX[0x170]);
          }
        }
      } while( true );
    }
  }
LAB_006e33ca:
  iVar25 = in_ECX[0x14d];
  if (param_4 == '\0') {
    iVar25 = 0;
  }
  if (((in_ECX[0x14d] == 0) || (param_4 == '\0')) || (iVar29 != 0)) {
    (**(code **)(*in_ECX + 4))(param_1,param_2,iVar29,in_ECX[0xfb]);
  }
  else {
    local_24 = in_ECX[0xfb];
    local_20 = 0x900000005;
    local_18 = 7;
    if (in_ECX[0x14f] < 0) {
      FUN_007e90f0();
      iVar29 = 0;
    }
    else {
      uVar26 = FUN_007e90f0();
      FUN_00814a50(in_ECX[0x14f],&param_2,&param_3,uVar26);
      iVar29 = param_3;
    }
    uVar26 = FUN_008151e0(param_2,iVar29,in_ECX[0x14f],0);
    param_5 = (int *)FUN_00816250(in_ECX[0x14f],uVar26,0);
    pcVar19 = *(code **)(*in_ECX + 4);
    uVar26 = FUN_007e90f0();
    (*pcVar19)(param_1,param_2,iVar29,uVar26);
    iVar25 = (int)param_5;
  }
  in_ECX[0x14c] = iVar18;
  DAT_00c71674 = iVar20;
  in_ECX[8] = iVar13;
  in_ECX[0x5a] = iVar17;
  in_ECX[0x5b] = (int)local_28;
  in_ECX[0xcd] = iVar28;
  in_ECX[0xef] = iVar6;
  in_ECX[0xf0] = iVar7;
  in_ECX[0xce] = iVar1;
  in_ECX[0xf1] = iVar8;
  in_ECX[0xcf] = iVar2;
  *(undefined1 *)(in_ECX + 0x14b) = local_11;
  in_ECX[0xd0] = iVar3;
  in_ECX[0x162] = iVar10;
  in_ECX[0xd8] = iVar4;
  *(undefined1 *)((int)in_ECX + 0x52d) = local_12;
  in_ECX[0xd9] = iVar5;
  in_ECX[0x14a] = iVar11;
  *(undefined1 *)((int)in_ECX + 0x171) = 1;
  in_ECX[0x150] = iVar12;
  in_ECX[0x149] = 0;
  in_ECX[0x167] = 0;
  in_ECX[0x161] = 0;
  in_ECX[0x171] = 0;
  if ((param_2 == 100) && (in_ECX[0xc] != 0)) {
    piVar27 = (int *)FUN_0072fd10(in_ECX[0xc]);
    if ((piVar27 != (int *)0x0) && (*piVar27 == 3)) {
      in_ECX[0x149] = piVar27[0x32];
    }
    in_ECX[0x161] = iVar14;
  }
  in_ECX[0x14f] = iVar9;
  FUN_006e2570(iVar25);
  FUN_006e1a80(uVar24);
  cVar21 = *(char *)((int)in_ECX + 0x52e);
  *(char *)((int)in_ECX + 0x52e) = local_13;
  if (((in_ECX[0xb] == 100) && (in_ECX[0xc] != 0)) && (cVar21 != local_13)) {
    FUN_006e21f0(0);
  }
  piVar27 = (int *)in_ECX[0xf3];
  param_5 = (int *)*piVar27;
  if (param_5 != piVar27) {
    do {
      *(undefined4 *)param_5[4] = 0;
      std::
      _Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
      ::operator++((_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned_int>_>,std::_Iterator_base0>
                    *)&param_5);
      piVar27 = (int *)in_ECX[0xf3];
    } while (param_5 != piVar27);
  }
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 0xf3,piVar27[1]);
  piVar27[1] = (int)piVar27;
  *piVar27 = (int)piVar27;
  piVar27[2] = (int)piVar27;
  in_ECX[0xf4] = 0;
  if (iVar15 != 0) {
    iVar28 = in_ECX[0x166];
    piVar27 = in_ECX + 0x166;
    if (iVar28 != iVar15) {
      if (iVar28 != 0) {
        param_5 = piVar27;
        FUN_004cf210(&param_5);
      }
      *piVar27 = iVar15;
      FUN_004cdcf0(piVar27);
      iVar28 = *piVar27;
    }
    piVar27 = (int *)(iVar28 + 0x594);
    if (*(int **)(iVar28 + 0x594) != in_ECX) {
      if (*(int **)(iVar28 + 0x594) != (int *)0x0) {
        param_5 = piVar27;
        FUN_004cf210(&param_5);
      }
      *piVar27 = (int)in_ECX;
      FUN_004cdcf0(piVar27);
    }
  }
  if (iVar16 != 0) {
    iVar28 = in_ECX[0x165];
    piVar27 = in_ECX + 0x165;
    if (iVar28 != iVar16) {
      if (iVar28 != 0) {
        param_5 = piVar27;
        FUN_004cf210(&param_5);
      }
      *piVar27 = iVar16;
      FUN_004cdcf0(piVar27);
      iVar28 = *piVar27;
    }
    piVar27 = (int *)(iVar28 + 0x598);
    if (*(int **)(iVar28 + 0x598) != in_ECX) {
      if (*(int **)(iVar28 + 0x598) != (int *)0x0) {
        param_5 = piVar27;
        FUN_004cf210(&param_5);
      }
      *piVar27 = (int)in_ECX;
      FUN_004cdcf0(piVar27);
    }
  }
  if (((local_34 != (int *)0x0) && (*local_34 == in_ECX[10])) && (local_34[1] == in_ECX[0xb])) {
    piVar27 = (int *)FUN_004d7190(&local_34);
    iVar28 = piVar27[1];
    piVar27[1] = in_ECX[0x173];
    in_ECX[0x173] = iVar28;
    iVar28 = *piVar27;
    *piVar27 = in_ECX[0x172];
    in_ECX[0x172] = iVar28;
    local_8 = CONCAT31(local_8._1_3_,2);
    if (((local_28 != (int *)0x0) && (cVar21 = (**(code **)(*local_28 + 0xc))(), cVar21 != '\0')) &&
       (DAT_00c7e84c != (code *)0x0)) {
      (*DAT_00c7e84c)(local_2c);
    }
  }
  local_8 = 3;
  if (((local_30 != (int *)0x0) && (cVar21 = (**(code **)(*local_30 + 0xc))(), cVar21 != '\0')) &&
     (DAT_00c7e84c != (code *)0x0)) {
    (*DAT_00c7e84c)(&local_34);
  }
  ExceptionList = local_10;
  return;
LAB_006e33b5:
  local_8 = (uint)local_8._1_3_ << 8;
  param_3 = iVar29;
  FID_conflict__Tidy();
  goto LAB_006e33ca;
}

