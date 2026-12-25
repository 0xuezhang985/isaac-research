/* Static decompiler output; not original source. Address 0x0060de70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0060de70(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *****pppppuVar12;
  undefined4 uVar13;
  int *in_ECX;
  int *piVar14;
  char *pcVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  char *****pppppcVar16;
  undefined4 extraout_ECX_04;
  int *piVar17;
  int *piVar18;
  uint *puVar19;
  int extraout_EDX;
  undefined4 ****ppppuVar20;
  int iVar21;
  bool bVar22;
  float10 fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined1 local_10c [4];
  int *local_108;
  byte *local_104;
  int *local_100;
  int *local_fc;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  char local_e9;
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined1 auStack_74 [24];
  undefined4 ****ppppuStack_5c;
  undefined4 ***pppuStack_58;
  undefined4 ***pppuStack_54;
  undefined4 ***pppuStack_50;
  undefined4 ***pppuStack_4c;
  undefined4 ***pppuStack_48;
  char *local_44 [2];
  char local_3c;
  byte *local_38;
  int *local_34;
  int *local_30;
  char ****local_2c;
  float fStack_28;
  float fStack_24;
  undefined8 uStack_20;
  int *piStack_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &LAB_00af6879;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar5;
  FUN_004357e0(0);
  *(bool *)((int)in_ECX + 0xd77) = param_3 == (int *)0xd903;
  *(undefined1 *)(in_ECX + 0x35e) = 0;
  local_f8 = (int *)0x0;
  if (param_3 != (int *)0xd903) {
    local_f8 = param_3;
  }
  FUN_006a93a0(param_1,param_2,local_f8,param_4);
  iVar6 = in_ECX[0xf2];
  if ((iVar6 == 0) || (*(int *)(iVar6 + 0x28) != 1)) {
    iVar6 = FUN_00417870(0);
  }
  in_ECX[0x104] = iVar6;
  if (in_ECX[0xcc] != 0) {
    local_f4 = in_ECX + 0x12;
    FUN_0040bd50(in_ECX[0xcc] + 0x74,1);
    local_104 = (byte *)(in_ECX + 0x18);
    if (0xf < (uint)in_ECX[0x1d]) {
      local_104 = *(byte **)local_104;
    }
    pbVar7 = (byte *)local_f4[0xd];
    if (pbVar7 != (byte *)0x0) {
      pbVar9 = local_104;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar7 = *(byte **)pbVar7;
      }
      do {
        bVar1 = *pbVar7;
        bVar22 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_0060df87:
          uVar8 = -(uint)bVar22 | 1;
          goto LAB_0060df8c;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar22 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_0060df87;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      uVar8 = 0;
LAB_0060df8c:
      if ((uVar8 == 0) && ((*(char *)(in_ECX[0x1f] + 0x34) == '\0' || ((char)in_ECX[0x23] != '\0')))
         ) goto LAB_0060dfcc;
    }
    cVar3 = FUN_0040a5d0(local_104,1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_0060dfcc:
  in_ECX[0x353] = 0;
  in_ECX[0x354] = 0;
  in_ECX[0x358] = 0;
  in_ECX[0x105] = 0;
  in_ECX[0x359] = DAT_00c7b640;
  in_ECX[0x35a] = DAT_00c7b644;
  in_ECX[0x35b] = 0;
  in_ECX[0x35c] = -1;
  *(undefined1 *)(in_ECX + 0x372) = 0;
  *(undefined1 *)((int)in_ECX + 0xd76) = 0;
  if (((((((param_2 == 1) || (param_2 == 2)) || (param_2 == 4)) ||
        ((param_2 == 5 || (param_2 == 6)))) ||
       (((param_2 == 7 || ((param_2 == 9 || (param_2 == 10)))) || (param_2 == 0xb)))) ||
      (((((param_2 == 0x14 || (param_2 == 0x15)) || (param_2 == 0x16)) ||
        ((((((param_2 == 0x17 || (param_2 == 0x28)) ||
            ((param_2 == 0x29 || ((param_2 == 3 || (param_2 == 0x19)))))) || (param_2 == 0xc)) ||
          (((param_2 == 0x33 || (param_2 == 0x34)) || (param_2 == 0x36)))) ||
         ((param_2 == 0x3d || (param_2 == 0x39)))))) ||
       (((param_2 == 0x37 || ((param_2 == 0x3b || (param_2 == 0x4a)))) ||
        ((param_2 == 0x1a ||
         ((((((((param_2 == 0x1b || (param_2 == 0x1c)) || (param_2 == 0x4c)) ||
              ((param_2 == 0x50 || (param_2 == 0x51)))) || (param_2 == 0x52)) ||
            ((param_2 == 0x56 || (param_2 == 0x5b)))) ||
           ((param_2 == 0x5c || (((param_2 == 0x59 || (param_2 == 0x5f)) || (param_2 == 0x61))))))
          || (((param_2 == 100 || (param_2 == 0x68)) || (param_2 == 0x67)))))))))))) ||
     ((((param_2 == 0x69 || (param_2 == 0x6c)) ||
       ((param_2 == 0x70 || (((param_2 == 0x72 || (param_2 == 0x6d)) || (param_2 == 0x77)))))) ||
      (((param_2 == 0x7c || (param_2 == 0x7d)) ||
       ((param_2 == 0x81 ||
        (((((param_2 == 0x82 || (param_2 == 0x5d)) ||
           ((param_2 == 0xcb ||
            ((((param_2 == 0xd0 || (param_2 == 0xd1)) || (param_2 == 0xdd)) ||
             ((param_2 == 0xe6 || (param_2 == 0xdc)))))))) ||
          ((param_2 == 0xe8 || ((param_2 == 0xd5 || (param_2 == 0xd6)))))) ||
         ((param_2 == 0xdf || (param_2 == 0xf2)))))))))))) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)(in_ECX + 0x35d) = uVar4;
  if ((((param_2 == 0x62) || (param_2 == 0x65)) || (param_2 == 0x6a)) || (param_2 == 99)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *(undefined1 *)((int)in_ECX + 0xd75) = uVar4;
  in_ECX[0x355] = -1;
  in_ECX[0x356] = -1;
  in_ECX[0x357] = -1;
  in_ECX[0x36a] = 0;
  in_ECX[0x362] = 0;
  in_ECX[0x36e] = 5;
  if (((param_2 != 0x11) && (param_2 != 0x60)) && (param_2 != 0xcf)) {
    in_ECX[0x5a] = in_ECX[0x5a] | 4;
    in_ECX[0x5b] = in_ECX[0x5b];
  }
  in_ECX[0x35f] = 0;
  in_ECX[0x360] = 0;
  in_ECX[0x361] = 0;
  in_ECX[0x363] = 0;
  in_ECX[0x370] = 0;
  in_ECX[0x371] = 0;
  in_ECX[0x3ba] = 0;
  in_ECX[0x3bc] = 0;
  in_ECX[0x17e] = -1;
  uVar5 = FUN_006eef60(uVar5);
  in_ECX[0x3c9] = 0;
  in_ECX[0x3cb] = 0x3f800000;
  in_ECX[0x3cc] = 0x3f800000;
  in_ECX[0x3cd] = 0x3f800000;
  in_ECX[0x3ca] = uVar5 % 0x3c + 0x3c;
  iVar6 = DAT_00c7b640;
  in_ECX[0x366] = DAT_00c7b640;
  iVar10 = DAT_00c7b644;
  in_ECX[0x367] = DAT_00c7b644;
  in_ECX[0x364] = iVar6;
  in_ECX[0x365] = iVar10;
  in_ECX[0x368] = 0;
  *(undefined1 *)(in_ECX + 0x369) = 0xff;
  FUN_00634260(local_10c);
  in_ECX[0x364] = in_ECX[0x366];
  in_ECX[0x365] = in_ECX[0x367];
  if (in_ECX[0x3bb] != 0) {
    local_f4 = in_ECX + 0x3bb;
    FUN_004cf210(&local_f4);
    in_ECX[0x3bb] = 0;
  }
  if (*(char *)((int)in_ECX + 0xd77) != '\0') {
    if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0x296) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0xa54);
    }
    in_ECX[0x366] = in_ECX[0xcf];
    in_ECX[0x367] = in_ECX[0xd0];
    in_ECX[0x365] = in_ECX[0xd0];
    in_ECX[0x364] = in_ECX[0xcf];
    in_ECX[0x3ba] = iVar6;
    local_a0 = 0x3f800000;
    uStack_9c = 0x3f800000;
    uStack_98 = 0x3f800000;
    uStack_94 = 0x3f800000;
    *(undefined1 *)((int)in_ECX + 0xd76) = 1;
    local_90 = 0x3f800000;
    uStack_8c = 0x3f800000;
    uStack_88 = 0x3f800000;
    uStack_84 = 0x3f800000;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    (**(code **)(*in_ECX + 0x3c))(&local_a0,0xffffffff,0xff,0,1);
    in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
    in_ECX[0x5b] = in_ECX[0x5b];
  }
  if (*(char *)((int)in_ECX + 0xed5) == '\0') {
    if (in_ECX[0xb] == 0xe6) {
      uStack_20 = uStack_20 & 0xffffffff;
      piStack_18 = (int *)0xf;
      local_2c = (char ****)0x0;
      local_2c = (char ****)FUN_0040cf00();
      uStack_20 = CONCAT44(0x16,(int *)uStack_20);
      piStack_18 = (int *)0x1f;
      *local_2c = (char ***)0x2f786667;
      local_2c[1] = (char ***)0x72616863;
      local_2c[2] = (char ***)0x61626567;
      local_2c[3] = (char ***)0x616d5f72;
      local_2c[4] = (char ***)0x6e612e77;
      *(undefined2 *)(local_2c + 5) = 0x326d;
      *(char *)((int)local_2c + 0x16) = '\0';
      local_8 = 0;
      FUN_0040bd50(&local_2c,1);
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      if ((int *)0xf < piStack_18) {
        piVar17 = (int *)((int)piStack_18 + 1);
        pppppcVar16 = (char *****)local_2c;
        if ((int *)0xfff < piVar17) {
          pppppcVar16 = (char *****)local_2c[-1];
          piVar17 = piStack_18 + 9;
          if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)pppppcVar16))) {
code_r0x0060e596:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pppppcVar16,piVar17);
      }
      uStack_20 = uStack_20 & 0xffffffff;
      piStack_18 = (int *)0xf;
      local_2c = (char ****)((uint)local_2c & 0xffffff00);
    }
    else {
      local_34 = (int *)0x0;
      local_30 = (int *)0xf;
      local_44[0] = (char *)0x0;
      local_44[0] = (char *)FUN_0040cf00();
      local_34 = (int *)0x12;
      local_30 = (int *)0x1f;
      builtin_strncpy(local_44[0],"gfx/chargebar.anm2",0x13);
      local_8 = 1;
      FUN_0040bd50(local_44,1);
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      if (0xf < local_30) {
        uVar5 = (int)local_30 + 1;
        pcVar15 = local_44[0];
        if (0xfff < uVar5) {
          pcVar15 = *(char **)(local_44[0] + -4);
          uVar5 = (int)local_30 + 0x24;
          if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar15)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar15,uVar5);
      }
      local_34 = (int *)0x0;
      local_30 = (int *)&DAT_0000000f;
      local_44[0] = (char *)((uint)local_44[0] & 0xffffff00);
    }
  }
  if (((param_2 == 0x2e) || (param_2 == 0x2f)) ||
     (((param_2 == 0x47 || (((param_2 == 0x48 || (param_2 == 0x30)) || (param_2 == 0x38)))) ||
      (param_2 == 0x49)))) {
LAB_0060e6d4:
    in_ECX[0x61] = 5;
  }
  else if (param_2 == 0x4b) {
    in_ECX[0x61] = 6;
  }
  else if (param_2 == 0x57) {
    in_ECX[0x61] = 3;
  }
  else {
    if ((in_ECX[0xb] == 0x5e) || (in_ECX[0xb] == 0x71)) {
      in_ECX[0x62] = 3;
      goto LAB_0060e6d4;
    }
    in_ECX[0x61] = 0;
  }
  FUN_008635a0(in_ECX);
  if (((char)in_ECX[0x35d] == '\0') && (in_ECX[0xb] != 0xeb)) {
    if (*(char *)((int)in_ECX + 0xd75) == '\0') {
      switch(param_2) {
      case 0x1e:
      case 0x3c:
        in_ECX[0x35c] = 3;
        break;
      case 0x1f:
      case 0xda:
        in_ECX[0x35c] = 2;
        break;
      case 0x20:
      case 0x21:
      case 0x23:
      case 0x2c:
      case 0x2d:
      case 0x32:
      case 0x45:
      case 0x46:
      case 0x53:
      case 0x7e:
      case 0xe2:
        in_ECX[0x35c] = 0;
        break;
      case 0x2b:
        in_ECX[0x35c] = 1;
        break;
      case 0x41:
      case 0x44:
      case 0x74:
      case 0x75:
      case 0x79:
      case 0x80:
        in_ECX[0x35c] = 5;
        break;
      case 0x54:
      case 0x7b:
        in_ECX[0x35c] = 4;
        break;
      case 0xcc:
      case 0xd8:
      case 0xd9:
        in_ECX[0x35c] = 6;
        break;
      case 0xce:
        iVar6 = FUN_00436260();
        if (*(short *)(iVar6 + 0x18c) < 0) {
          in_ECX[0x35c] = -1;
        }
        else {
          iVar6 = FUN_00436260();
          in_ECX[0x35c] = *(short *)(iVar6 + 0x18c) + 7;
        }
        break;
      case 0xe5:
        in_ECX[0x35c] = 10;
        break;
      case 0xed:
        in_ECX[0x35c] = 8;
      }
      if (*(char *)((int)in_ECX + 0xd77) == '\0') {
        piVar17 = (int *)in_ECX[0x35c];
        local_f0 = piVar17;
        if ((-1 < (int)piVar17) && (*(char *)((int)in_ECX + 0x172) != '\0')) {
          if ((in_ECX[10] == 3) &&
             (((in_ECX[0xb] == 0xce && (in_ECX[0xc] == 0x4d)) ||
              ((in_ECX[0xb] == 0xce && (in_ECX[0xc] == 0x12a)))))) {
            local_e9 = '\x01';
          }
          else {
            local_e9 = '\0';
          }
          FUN_0041af60(&fStack_24,3,0xffffffff,0xffffffff,0,0);
          local_8 = 2;
          FUN_004174c0((int)piStack_18 + 1);
          local_8 = CONCAT31(local_8._1_3_,3);
          local_fc = (int *)uStack_20;
          local_f4 = (int *)0x0;
          local_104 = local_38;
          piVar14 = piStack_18;
          piVar18 = (int *)uStack_20;
          if (piStack_18 != (int *)0x0) {
            do {
              piVar2 = (int *)piVar18[(int)local_f4];
              if (((*(char *)((int)piVar2 + 0x172) != '\0') && (piVar2 != in_ECX)) &&
                 (local_100 = (int *)__RTDynamicCast(piVar2,0,&IsaacRepentancePlus::Entity::
                                                               RTTI_Type_Descriptor,
                                                     &IsaacRepentancePlus::Entity_Familiar::
                                                      RTTI_Type_Descriptor,0), piVar14 = piStack_18,
                 piVar18 = local_fc, (int *)local_100[0x35c] == piVar17)) {
                iVar6 = FUN_00612330();
                iVar10 = FUN_00612330();
                piVar2 = local_100;
                piVar14 = piStack_18;
                piVar18 = local_fc;
                piVar17 = local_f0;
                if (iVar10 == iVar6) {
                  if (((local_100[10] == 3) && (local_100[0xb] == 0xce)) &&
                     ((local_100[0xc] == 0x4d || (local_100[0xc] == 0x12a)))) {
                    local_e9 = '\x01';
                  }
                  local_100 = (int *)((int)local_30 + 1);
                  if (local_34 < local_100) {
                    FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
                  }
                  *(int **)(local_104 + (int)local_30 * 4) = piVar2;
                  piVar14 = piStack_18;
                  piVar18 = local_fc;
                  piVar17 = local_f0;
                  local_30 = local_100;
                }
              }
              local_f4 = (int *)((int)local_f4 + 1);
            } while (local_f4 < piVar14);
          }
          local_100 = (int *)0x3f800000;
          if (local_e9 != '\0') {
            local_100 = (int *)0x40000000;
          }
          cVar3 = FUN_007706e0(0x117,0);
          piVar17 = local_30;
          if (cVar3 != '\0') {
            local_100 = (int *)0x3eaaaaab;
          }
          local_108 = (int *)((int)local_30 + 1);
          if (local_34 < local_108) {
            FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          }
          local_30 = (int *)((int)piVar17 + 1);
          *(int **)(local_104 + (int)piVar17 * 4) = in_ECX;
          if ((int)local_f0 < 1) {
            local_f4 = (int *)0x0;
          }
          else {
            local_f4 = local_f0;
            if (9 < (int)local_f0) {
              local_f4 = (int *)0xa;
            }
          }
          piVar17 = (int *)0x0;
          local_f4 = (int *)((int)local_f4 * 0x14);
          if (local_30 != (int *)0x0) {
            local_f0 = (int *)(float)((double)(int)local_30 +
                                     (double)(&DAT_00bacb00)[-((int)local_30 >> 0x1f)]);
            do {
              iVar6 = __RTDynamicCast(*(undefined4 *)(local_104 + (int)piVar17 * 4),0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0)
              ;
              *(float *)(iVar6 + 0xd60) = ((float)(int)piVar17 * 6.2831855) / (float)local_f0;
              cVar3 = FUN_007706e0(0x70,0);
              if (cVar3 == '\0') {
                fVar24 = (float)local_f4[0x30d04e];
              }
              else {
                fVar24 = (float)local_f4[0x30d04f] * (float)local_f4[0x30d04e];
              }
              *(float *)(iVar6 + 0xd6c) = fVar24 * (float)local_100;
              if (*(int *)(iVar6 + 0x2c) == 0x3c) {
                *(float *)(iVar6 + 0xd6c) = fVar24 * (float)local_100 * 3.0;
              }
              piVar17 = (int *)((int)piVar17 + 1);
            } while (piVar17 < local_108);
          }
          if (local_3c == '\0') {
            puVar19 = (uint *)(DAT_00c7de78 + 0x30);
            if (DAT_00c7de78 == 0) {
              puVar19 = &DAT_00c7f618;
            }
            if (local_104 != (byte *)0x0) {
              uVar8 = *(uint *)(local_104 + -4);
              uVar5 = *puVar19;
              *puVar19 = *puVar19 - uVar8;
              puVar19[1] = puVar19[1] - (uint)(uVar5 < uVar8);
              free(local_104 + -4);
            }
          }
          local_8 = 0xffffffff;
          if (fStack_24._0_1_ == '\0') {
            puVar19 = (uint *)(DAT_00c7de78 + 0x30);
            if (DAT_00c7de78 == 0) {
              puVar19 = &DAT_00c7f618;
            }
            if (local_fc != (int *)0x0) {
              uVar8 = local_fc[-1];
              uVar5 = *puVar19;
              *puVar19 = *puVar19 - uVar8;
              puVar19[1] = puVar19[1] - (uint)(uVar5 < uVar8);
              free(local_fc + -1);
            }
          }
          local_8._0_1_ = 0xff;
          local_8._1_3_ = 0xffffff;
          iVar6 = in_ECX[0x35c];
          if (iVar6 < 1) {
            iVar6 = 0;
          }
          iVar10 = 10;
          if (iVar6 < 10) {
            iVar10 = iVar6;
          }
          iVar6 = (&DAT_00c34134)[iVar10 * 5];
          in_ECX[0x359] = (&DAT_00c34130)[iVar10 * 5];
          in_ECX[0x35a] = iVar6;
        }
      }
      else {
        in_ECX[0x35c] = -1;
      }
    }
    else {
      FUN_00613fe0();
    }
  }
  else {
    FUN_0062db20();
  }
  iVar6 = in_ECX[0xb];
  if (iVar6 == 0x2b) {
    in_ECX[0xe2] = (int)(*(float *)(in_ECX[0x104] + 0x157c) + *(float *)(in_ECX[0x104] + 0x157c));
    switch(local_f8) {
    case (int *)0x1:
      pcVar15 = "LocustWrath";
      break;
    case (int *)0x2:
      pcVar15 = "LocustPestilence";
      break;
    case (int *)0x3:
      pcVar15 = "LocustFamine";
      break;
    case (int *)0x4:
      pcVar15 = "LocustDeath";
      break;
    case (int *)0x5:
      pcVar15 = "LocustConquest";
      break;
    default:
LAB_0060ed24:
      if ((((local_f8 == (int *)0x0) && (1 < *(int *)(DAT_00c71678 + 0x26614))) &&
          (iVar6 = in_ECX[0xf2], iVar6 != 0)) && (*(int *)(iVar6 + 0x28) == 1)) {
        FUN_0060d180(&fStack_28,iVar6);
        uVar25 = FUN_0042cfd0(fStack_28 * 0.6,fStack_24 * 0.6,(float)(int *)uStack_20 * 0.6);
        (*(code *)((ulonglong)uVar25 >> 0x20))((int)uVar25,0xffffffff,0xff,0,1);
      }
      goto LAB_0060f2b9;
    }
LAB_0060f2b1:
    FUN_0040a380(pcVar15,0);
  }
  else {
    if (iVar6 == 0x49) {
      fVar24 = *(float *)(in_ECX[0x104] + 0x157c);
      in_ECX[0x36a] = 0;
      in_ECX[0xe2] = (int)(fVar24 + fVar24);
      pbVar7 = (byte *)in_ECX[0x1f];
      if (pbVar7 != (byte *)0x0) {
        pbVar9 = pbVar7;
        if (0xf < *(uint *)(pbVar7 + 0x14)) {
          pbVar9 = *(byte **)pbVar7;
        }
        pcVar15 = "Appear";
        do {
          bVar1 = *pbVar9;
          bVar22 = bVar1 < (byte)*pcVar15;
          if (bVar1 != *pcVar15) {
LAB_0060ece1:
            uVar5 = -(uint)bVar22 | 1;
            goto LAB_0060ece6;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar22 = bVar1 < (byte)pcVar15[1];
          if (bVar1 != pcVar15[1]) goto LAB_0060ece1;
          pbVar9 = pbVar9 + 2;
          pcVar15 = pcVar15 + 2;
        } while (bVar1 != 0);
        uVar5 = 0;
LAB_0060ece6:
        if ((uVar5 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x23] != '\0'))))
        goto LAB_0060ed24;
      }
      cVar3 = FUN_0040a5d0("Appear",1);
      if (cVar3 != '\0') {
        FUN_0040a1b0();
        *(undefined1 *)(in_ECX + 0x23) = 1;
      }
      goto LAB_0060ed24;
    }
    if (iVar6 == 0x23) {
LAB_0060f221:
      iVar6 = in_ECX[0x35c];
      if (iVar6 < 1) {
        iVar6 = 0;
      }
      iVar10 = 10;
      if (iVar6 < 10) {
        iVar10 = iVar6;
      }
      fVar24 = (float)(&DAT_00c34134)[iVar10 * 5];
      in_ECX[0x359] = (int)((float)(&DAT_00c34130)[iVar10 * 5] * 1.5);
      in_ECX[0x35a] = (int)(fVar24 * 1.5);
    }
    else if (iVar6 == 0x3a) {
      in_ECX[0xe2] = 0x41200000;
    }
    else if (iVar6 == 0x43) {
      iVar6 = *(int *)(DAT_00c71678 + 0x26614);
      in_ECX[0xe1] = 0x42c80000;
      in_ECX[0xe0] = 0x42c80000;
      *(bool *)(in_ECX + 0xec) = iVar6 < 2;
    }
    else {
      if (iVar6 == 0x17) {
LAB_0060f2aa:
        pcVar15 = "Float";
        goto LAB_0060f2b1;
      }
      if (((iVar6 == 0x3d) || (iVar6 == 0x6c)) || (iVar6 == 0xe6)) {
LAB_0060efe1:
        iVar6 = FUN_00651810(0x1e);
        in_ECX[0x353] = iVar6;
      }
      else if (iVar6 == 0x55) {
        in_ECX[0x355] = 3;
        in_ECX[0xcd] = DAT_00c7b640;
        in_ECX[0xce] = DAT_00c7b644;
      }
      else if (iVar6 == 0x5a) {
        iVar6 = FUN_007e9020(4);
        in_ECX[0x362] = iVar6;
      }
      else if (iVar6 == 0x58) {
        local_f8 = (int *)0x34a;
LAB_0060ef49:
        FUN_00956780();
        FUN_0092dc30(local_f8,0x3f800000,2,0,0x3f800000,0);
      }
      else if (iVar6 == 0x83) {
        in_ECX[0xd6] = -0x3ee00000;
        in_ECX[0x35b] = 0;
        FUN_0063b340();
      }
      else {
        if (iVar6 == 0x73) {
          pcVar15 = "Appear";
          goto LAB_0060f2b1;
        }
        if (iVar6 == 0x74) {
          if (in_ECX[0x1f] != 0) {
            *(undefined1 *)(in_ECX + 0x23) = 0;
          }
        }
        else if (iVar6 == 0x76) {
          in_ECX[0xd4] = -0x3e400000;
        }
        else if (iVar6 == 0x77) {
          if (in_ECX[0xc] != 0) {
            in_ECX[0xc] = 0;
          }
        }
        else {
          if (iVar6 == 0x78) {
            in_ECX[0x62] = 0;
            in_ECX[0x61] = 0;
            local_f8 = (int *)0x42e;
            goto LAB_0060ef49;
          }
          if (iVar6 == 0x79) {
            iVar6 = FUN_007e9020(4);
            in_ECX[0xc] = iVar6;
            pcVar15 = (&PTR_DAT_00b64900)[iVar6];
            goto LAB_0060f2b1;
          }
          if (iVar6 == 0x7a) {
            iVar6 = FUN_007e9020(5);
            in_ECX[0xc] = iVar6;
            FUN_006322f0();
          }
          else {
            if (iVar6 == 0x7d) {
              in_ECX[0x357] = -1;
              goto LAB_0060efe1;
            }
            if (iVar6 == 0x67) goto LAB_0060f2aa;
            if (iVar6 == 0x80) {
              fStack_24 = (float)in_ECX[0xf7];
              iVar6 = in_ECX[0xc];
              uStack_20 = 0x700000002;
              piStack_18 = (int *)0x19;
              iVar10 = FUN_007e9020(8);
              in_ECX[0xc] = iVar10 + 1;
              pcVar15 = "Idle%d";
              if (iVar6 == 0) {
                pcVar15 = "Appear%d";
              }
              FUN_0041e420(&uStack_94,0x20,pcVar15,iVar10);
              FUN_0040a380(&uStack_94,0);
              iVar6 = FUN_007e9020(2);
              *(bool *)(in_ECX + 0x52) = iVar6 == 0;
              fVar23 = (float10)FUN_007e9080();
              local_108 = (int *)(float)(fVar23 * (float10)0.3 + (float10)0.8);
              in_ECX[0x35a] = (int)((float)local_108 * (float)in_ECX[0x35a]);
              in_ECX[0x359] = (int)((float)local_108 * (float)in_ECX[0x359]);
              in_ECX[0xe2] = *(int *)(in_ECX[0x104] + 0x157c);
            }
            else {
              if (iVar6 != 0xea) {
                if (iVar6 == 900) {
                  in_ECX[0x5a] = in_ECX[0x5a] | 0x40200000;
                  in_ECX[0x5b] = in_ECX[0x5b];
                  cVar3 = FUN_008279a0();
                  if (cVar3 == '\0') {
                    in_ECX[0x61] = 5;
                    if ((**(char **)(extraout_EDX + 0x18300) == '\0') ||
                       (pcVar15 = "Appear",
                       *(int *)(extraout_EDX + 0x264f8) -
                       *(int *)(*(char **)(extraout_EDX + 0x18300) + 0x11f0) < 2)) {
                      pcVar15 = "Idle";
                    }
                  }
                  else {
                    in_ECX[0x61] = 3;
                    if (**(char **)(extraout_EDX + 0x18300) == '\0') {
                      iVar6 = -1;
                    }
                    else {
                      iVar6 = *(int *)(extraout_EDX + 0x264f8) -
                              *(int *)(*(char **)(extraout_EDX + 0x18300) + 0x11f0);
                    }
                    pcVar15 = "FlyingAppear";
                    if (iVar6 < 2) {
                      pcVar15 = "FlyingIdle";
                    }
                  }
                }
                else {
                  if (iVar6 == 0x7e) goto LAB_0060f221;
                  if (((((iVar6 != 0x14) && (iVar6 != 0x15)) &&
                       ((iVar6 != 0x16 && ((iVar6 != 0x39 && (iVar6 != 0x52)))))) && (iVar6 != 0x5b)
                      ) && (iVar6 != 0x72)) {
                    if (iVar6 == 100) {
                      in_ECX[0xe1] = 0x461c3c00;
                      in_ECX[0xe0] = 0x461c3c00;
                    }
                    goto LAB_0060f2b9;
                  }
                  pcVar15 = "FloatDown";
                }
                goto LAB_0060f2b1;
              }
              fStack_24 = (float)in_ECX[0xf7];
              uStack_20 = 0x700000002;
              piStack_18 = (int *)0x19;
              iVar6 = FUN_007e9020(8);
              in_ECX[0xc] = iVar6 + 1;
              FUN_0041e420(&uStack_94,0x20,"Idle%d",iVar6);
              FUN_0040a380(&uStack_94,0);
              iVar6 = FUN_007e9020(2);
              *(bool *)(in_ECX + 0x52) = iVar6 == 0;
              in_ECX[0xe2] = *(int *)(in_ECX[0x104] + 0x157c);
              *(undefined1 *)((int)in_ECX + 0xd76) = 1;
            }
          }
        }
      }
    }
  }
LAB_0060f2b9:
  iVar6 = FUN_0060d780();
  if (iVar6 < 0) {
    in_ECX[0x5a] = in_ECX[0x5a] | 0x200000;
    in_ECX[0x5b] = in_ECX[0x5b];
  }
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    (**(code **)(**(int **)(DAT_00c71678 + 0x26620) + 0x44))();
  }
  iVar6 = in_ECX[0xb];
  if (((iVar6 == 0x18) || (iVar6 == 0x40)) || ((iVar6 == 0x5a || (iVar6 == 0x66)))) {
    pbVar7 = (byte *)in_ECX[0x1f];
    if (pbVar7 != (byte *)0x0) {
      pbVar9 = pbVar7;
      if (0xf < *(uint *)(pbVar7 + 0x14)) {
        pbVar9 = *(byte **)pbVar7;
      }
      pcVar15 = "FloatDown";
      do {
        bVar1 = *pbVar9;
        bVar22 = bVar1 < (byte)*pcVar15;
        if (bVar1 != *pcVar15) {
LAB_0060f341:
          uVar5 = -(uint)bVar22 | 1;
          goto LAB_0060f346;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar9[1];
        bVar22 = bVar1 < (byte)pcVar15[1];
        if (bVar1 != pcVar15[1]) goto LAB_0060f341;
        pbVar9 = pbVar9 + 2;
        pcVar15 = pcVar15 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_0060f346:
      if ((uVar5 == 0) && ((pbVar7[0x34] == 0 || ((char)in_ECX[0x23] != '\0')))) goto LAB_0060f37d;
    }
    cVar3 = FUN_0040a5d0("FloatDown",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0x23) = 1;
    }
  }
LAB_0060f37d:
  if (in_ECX[0xb] == 0x3e) {
    piVar17 = (int *)(in_ECX[0x104] + 0x1448);
    if (*piVar17 != 0) {
      local_108 = piVar17;
      FUN_004cf210(&local_108);
    }
    *piVar17 = (int)in_ECX;
    FUN_004cdcf0(piVar17);
LAB_0060f3c0:
    in_ECX[0x62] = 4;
  }
  else if (in_ECX[0xb] == 0x4b) goto LAB_0060f3c0;
  if (in_ECX[0xb] == 0xe7) {
    iVar6 = FUN_006470f0();
    local_108 = (int *)FUN_00a0f4c0(0x58);
    if (local_108 == (int *)0x0) {
      piVar17 = (int *)0x0;
    }
    else {
      local_8 = 7;
      piVar17 = local_108 + 7;
      *local_108 = (int)IsaacRepentancePlus::AbyssLocustData::vftable;
      local_108[2] = 0;
      local_108[3] = 0;
      local_108[4] = 0;
      local_108[5] = 0;
      local_108[6] = 0;
      *piVar17 = 0;
      local_108[8] = 0;
      local_f8 = piVar17;
      iVar10 = FUN_00a0f4c0(0x18);
      *(int *)iVar10 = iVar10;
      *(int *)(iVar10 + 4) = iVar10;
      *(int *)(iVar10 + 8) = iVar10;
      *(undefined2 *)(iVar10 + 0xc) = 0x101;
      *piVar17 = iVar10;
      local_108[9] = 0;
      local_108[10] = 0;
      local_108[0xb] = 0;
      local_108[0xc] = 0;
      local_108[0xd] = 0;
      local_108[0xe] = 0;
      local_108[0xf] = 0;
      local_108[0x10] = 0;
      local_108[0x11] = 0;
      local_108[0x12] = 0;
      local_108[0x13] = 0;
      *(undefined1 *)(local_108 + 0x14) = 0;
      piVar17 = local_108;
    }
    local_8._0_1_ = 0xff;
    local_8._1_3_ = 0xffffff;
    FUN_004357e0(piVar17);
    FUN_0064a830();
    if ((*(uint *)(iVar6 + 0x18) & 0x40000) != 0) {
      FUN_0040cf50(DAT_00c7169c + 0x2a454);
      local_8 = 8;
      puVar11 = (undefined4 *)FUN_004997f0("hungry_0.png",0xc);
      local_2c = (char ****)*puVar11;
      fStack_28 = (float)puVar11[1];
      fStack_24 = (float)puVar11[2];
      uStack_20 = *(ulonglong *)(puVar11 + 3);
      piStack_18 = (int *)puVar11[5];
      puVar11[4] = 0;
      puVar11[5] = 0xf;
      *(undefined1 *)puVar11 = 0;
      local_8._0_1_ = 9;
      FUN_0040bf30(0,&local_2c);
      local_8._0_1_ = 8;
      uVar13 = extraout_ECX;
      if ((int *)0xf < piStack_18) {
        piVar17 = (int *)((int)piStack_18 + 1);
        pppppcVar16 = (char *****)local_2c;
        if ((int *)0xfff < piVar17) {
          pppppcVar16 = (char *****)local_2c[-1];
          piVar17 = piStack_18 + 9;
          if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)pppppcVar16))) goto LAB_0060f5ad;
        }
        FUN_00aef15c(pppppcVar16,piVar17);
        uVar13 = extraout_ECX_00;
      }
      local_8._0_1_ = 0xff;
      local_8._1_3_ = 0xffffff;
      if (&DAT_0000000f < local_30) {
        piVar17 = (int *)((int)local_30 + 1);
        pcVar15 = local_44[0];
        if ((int *)0xfff < piVar17) {
          pcVar15 = *(char **)(local_44[0] + -4);
          piVar17 = local_30 + 9;
          if ((char *)0x1f < local_44[0] + (-4 - (int)pcVar15)) {
LAB_0060f5ad:
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar15,piVar17);
        uVar13 = extraout_ECX_01;
      }
      FUN_0040c000(uVar13);
    }
  }
  if ((in_ECX[0xb] == 0x30) && (in_ECX[0x104] != 0)) {
    piVar17 = (int *)FUN_00a0f4c0(0x578);
    local_108 = piVar17;
    if (piVar17 == (int *)0x0) {
      piVar17 = (int *)0x0;
      local_f0 = (int *)0x0;
    }
    else {
      local_8._0_1_ = 0xb;
      local_8._1_3_ = 0;
      *piVar17 = (int)IsaacRepentancePlus::IsaacsBodyData::vftable;
      local_f0 = piVar17;
      FUN_004074c0();
      local_8 = CONCAT31(local_8._1_3_,0xc);
      _eh_vector_constructor_iterator_(piVar17 + 0x46,0x114,4,FUN_004074c0,FUN_00408170);
    }
    local_8 = 0xffffffff;
    FUN_004357e0(piVar17);
    local_f4 = piVar17 + 0x15a;
    local_fc = piVar17 + 0x46;
    local_f8 = (int *)0x0;
    do {
      iVar21 = local_f8[0x2c7c50];
      iVar6 = in_ECX[0x104];
      iVar10 = *(int *)(iVar6 + 0x122c + iVar21 * 0x10);
      if (iVar10 < 0) {
        FUN_00407690(iVar6 + 0x48);
        FUN_00407ae0();
        local_8 = 0xe;
        FUN_00407f10();
        FUN_004087a0();
        FUN_004087a0();
        FUN_0040d040();
        FUN_0040d040();
        local_8 = 0xffffffff;
      }
      else if ((*(char *)(iVar6 + 0x1570) == '\0') ||
              (*(char *)(iVar10 * 0x130 + *(int *)(iVar6 + 0x1220) + 0x11d) != '\0')) {
        iVar6 = iVar10 * 0x130 + *(int *)(iVar6 + 0x1220);
        piVar17 = *(int **)(iVar6 + 0x114);
        if ((piVar17 == (int *)0x0) || ((*piVar17 != 1 || (piVar17[1] != 0x14)))) {
          FUN_00407690(iVar6);
          FUN_00407ae0();
          local_8 = 0xd;
          FUN_00407f10();
          FUN_004087a0();
          FUN_004087a0();
          FUN_0040d040();
          FUN_0040d040();
          local_8 = 0xffffffff;
        }
        else {
          if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 < 0xba) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + 0x2e4);
          }
          FUN_0040bd50(iVar6 + 0x84,1);
        }
        iVar21 = *(int *)(in_ECX[0x104] + (iVar21 + 0x123) * 0x10);
      }
      else {
        iVar21 = -1;
      }
      *local_f4 = iVar21;
      local_f4 = local_f4 + 1;
      local_fc = local_fc + 0x45;
      local_f8 = local_f8 + 1;
    } while (local_f8 < (int *)0x10);
    uStack_20 = uStack_20 & 0xffffffff;
    piStack_18 = (int *)0xf;
    local_2c = (char ****)0x0;
    FUN_0040ccd0("gfx/characters/blood gush.anm2",0x1e);
    local_8 = 0xf;
    FUN_0040bd50(&local_2c,1);
    local_8._0_1_ = 0xff;
    local_8._1_3_ = 0xffffff;
    if ((int *)0xf < piStack_18) {
      piVar17 = (int *)((int)piStack_18 + 1);
      pppppcVar16 = (char *****)local_2c;
      if ((int *)0xfff < piVar17) {
        pppppcVar16 = (char *****)local_2c[-1];
        piVar17 = piStack_18 + 9;
        if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)pppppcVar16))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppcVar16,piVar17);
    }
    iVar6 = *(int *)(in_ECX[0x104] + 0x184);
    if ((((iVar6 == 0) || (iVar6 == 3)) || (iVar6 == 1)) || (iVar6 == 2)) {
      in_ECX[0x61] = 3;
      in_ECX[0xd4] = -0x3f800000;
    }
    else {
      in_ECX[0x61] = 5;
    }
  }
  cVar3 = FUN_00930680(0x32);
  if (cVar3 != '\0') {
    in_ECX[0x5b] = in_ECX[0x5b] | 0x200;
    in_ECX[0x5a] = in_ECX[0x5a];
    if (-1 < in_ECX[0x35c]) {
      in_ECX[0xdc] = (int)(*(float *)(in_ECX[0xcc] + 0x38) + 5.0);
    }
  }
  switch(in_ECX[0xb]) {
  case 0xc9:
    switch(in_ECX[0xc]) {
    case 0:
    case 2:
    case 4:
      in_ECX[0x81] = 0x3e828283;
      in_ECX[0x82] = 0x3e24a4a5;
      in_ECX[0x83] = 0x3e0c8c8d;
      break;
    case 1:
      in_ECX[0x81] = 0x3f169697;
      in_ECX[0x82] = 0x3dd8d8da;
      in_ECX[0x83] = 0x3e40c0c2;
      break;
    case 3:
      in_ECX[0x81] = 0x3f6aeaec;
      in_ECX[0x82] = 0x3f1e9e9f;
      goto LAB_0060ff7b;
    case 5:
      in_ECX[0x81] = 0x3d20a0a1;
      in_ECX[0x82] = 0x3d20a0a1;
      in_ECX[0x83] = 0x3d20a0a1;
      break;
    case 6:
      in_ECX[0x81] = 0x3f42c2c4;
      in_ECX[0x82] = 0x3f70f0f2;
      in_ECX[0x83] = 0x3f70f0f2;
      break;
    default:
      goto switchD_0060fe51_caseD_7;
    case 0xc:
      in_ECX[0x79] = 0;
      in_ECX[0x7a] = 0;
      in_ECX[0x7b] = 0;
      in_ECX[0x7c] = 0;
      goto switchD_0060fe51_caseD_7;
    case 0xd:
      in_ECX[0x81] = 0x3ea0a0a1;
      in_ECX[0x82] = 0x3e24a4a5;
      in_ECX[0x83] = 0x3e0c8c8d;
      break;
    case 0xe:
      in_ECX[0x81] = 0x3e828283;
      in_ECX[0x82] = 0x3f028283;
      in_ECX[0x83] = 0x3e0c8c8d;
      break;
    case 0x14:
      in_ECX[0x81] = 0x3f19999a;
      in_ECX[0x82] = 0x3ecccccd;
LAB_0060ff7b:
      in_ECX[0x83] = 0;
    }
    in_ECX[0x7c] = 0x3f800000;
    in_ECX[0x7b] = 0;
    in_ECX[0x7a] = 0;
    in_ECX[0x79] = 0;
switchD_0060fe51_caseD_7:
    if (in_ECX[0xc] == 1) {
      fVar24 = 2.0;
    }
    else {
      fVar24 = 1.0;
    }
    in_ECX[0xe2] = (int)(fVar24 * *(float *)(in_ECX[0x104] + 0x157c));
    break;
  case 0xce:
  case 0xed:
    FUN_00436330();
    break;
  case 0xd0:
    FUN_0040a380("FloatDown",0);
    break;
  case 0xda:
    FUN_0040a380(&DAT_00b1de04,0);
    break;
  case 0xe0:
    FUN_0040a380("Descend",0);
    in_ECX[0x62] = 0;
  case 0xf1:
    in_ECX[0x362] = 0;
    break;
  case 0xe4:
    FUN_0040a6e0("WalkDown",0);
    FUN_0040abf0("HeadDown",0);
    in_ECX[0x353] = 0;
    in_ECX[0x354] = 0;
    in_ECX[0x362] = 0;
    in_ECX[0x61] = 5;
    in_ECX[0x356] = -1;
    if (in_ECX[0xc] == 0) break;
    uStack_20 = uStack_20 & 0xffffffff;
    piStack_18 = (int *)0xf;
    local_2c = (char ****)0x0;
    local_8 = 0x10;
    uVar13 = extraout_ECX_02;
    switch(in_ECX[0xc]) {
    case 1:
      uVar13 = 6;
      pcVar15 = "_white";
      break;
    case 2:
      uVar13 = 6;
      pcVar15 = "_black";
      break;
    case 3:
      uVar13 = 5;
      pcVar15 = "_blue";
      break;
    case 4:
      uVar13 = 4;
      pcVar15 = "_red";
      break;
    case 5:
      uVar13 = 6;
      pcVar15 = "_green";
      break;
    case 6:
      uVar13 = 5;
      pcVar15 = "_grey";
      break;
    case 7:
      uVar13 = 7;
      pcVar15 = "_shadow";
      break;
    default:
      goto DAT_0060fa34;
    case 99:
      uVar13 = 10;
      pcVar15 = "_forgotten";
    }
    FUN_0040ccd0(pcVar15,uVar13);
    uVar13 = extraout_ECX_03;
DAT_0060fa34:
    local_f0 = (int *)0x0;
    if (in_ECX[0x32] != 0) {
      do {
        FUN_0040b220(local_f0);
        FUN_004562f0(auStack_74);
        local_8._0_1_ = 0x11;
        iVar6 = FUN_006523e0(0xffffffff,&DAT_00b1cebc,1,local_108);
        if (iVar6 != -1) {
          FUN_00651a90(auStack_b8,iVar6,0xffffffff);
          local_8._0_1_ = 0x12;
          FUN_00651a90(&uStack_8c,0,iVar6);
          local_8._0_1_ = 0x13;
          FUN_00651a90(auStack_d0,0,iVar6);
          local_8._0_1_ = 0x14;
          pppppcVar16 = &local_2c;
          if ((int *)0xf < piStack_18) {
            pppppcVar16 = (char *****)local_2c;
          }
          uVar13 = FUN_004997f0(pppppcVar16,uStack_20._4_4_);
          FUN_00417100(uVar13);
          local_8._0_1_ = 0x15;
          FUN_00651d50(auStack_b8);
          FUN_0040d040();
          local_8 = CONCAT31(local_8._1_3_,0x18);
          FUN_0040d040();
          pppppuVar12 = (undefined4 *****)FUN_008f5ad0(auStack_e8,&ppppuStack_5c);
          if (&ppppuStack_5c != pppppuVar12) {
            FUN_0040d040();
            ppppuStack_5c = *pppppuVar12;
            pppuStack_58 = pppppuVar12[1];
            pppuStack_54 = pppppuVar12[2];
            pppuStack_50 = pppppuVar12[3];
            pppuStack_4c = pppppuVar12[4];
            pppuStack_48 = pppppuVar12[5];
            pppppuVar12[4] = (undefined4 ****)0x0;
            pppppuVar12[5] = (undefined4 ****)0xf;
            *(undefined1 *)pppppuVar12 = 0;
          }
          FUN_0040d040();
          pppppuVar12 = &ppppuStack_5c;
          if ((undefined4 ****)0xf < pppuStack_48) {
            pppppuVar12 = (undefined4 *****)ppppuStack_5c;
          }
          cVar3 = FUN_00a17860(pppppuVar12);
          if (cVar3 != '\0') {
            pppppuVar12 = &ppppuStack_5c;
            if ((undefined4 ****)0xf < pppuStack_48) {
              pppppuVar12 = (undefined4 *****)ppppuStack_5c;
            }
            FUN_0040ccd0(pppppuVar12,pppuStack_4c);
            FUN_0040bf30(local_f0,auStack_74);
          }
          local_8._0_1_ = 0x13;
          if ((undefined4 ****)0xf < pppuStack_48) {
            ppppuVar20 = (undefined4 ****)((int)pppuStack_48 + 1);
            pppppuVar12 = (undefined4 *****)ppppuStack_5c;
            if ((undefined4 ****)0xfff < ppppuVar20) {
              pppppuVar12 = (undefined4 *****)ppppuStack_5c[-1];
              ppppuVar20 = (undefined4 ****)(pppuStack_48 + 9);
              if (0x1f < (uint)((int)ppppuStack_5c + (-4 - (int)pppppuVar12)))
              goto code_r0x0060e596;
            }
            FUN_00aef15c(pppppuVar12,ppppuVar20);
          }
          pppuStack_4c = (undefined4 ****)0x0;
          pppuStack_48 = (undefined4 ****)0xf;
          ppppuStack_5c = (undefined4 ****)((uint)ppppuStack_5c & 0xffffff00);
          FUN_0040d040();
          FUN_0040d040();
        }
        local_8 = CONCAT31(local_8._1_3_,0x10);
        FUN_0040d040();
        local_f0 = (int *)((int)local_f0 + 1);
        uVar13 = extraout_ECX_04;
      } while (local_f0 < (int *)in_ECX[0x32]);
    }
    FUN_0040c000(uVar13);
    local_8._0_1_ = 0xff;
    local_8._1_3_ = 0xffffff;
    if ((int *)0xf < piStack_18) {
      piVar17 = (int *)((int)piStack_18 + 1);
      pppppcVar16 = (char *****)local_2c;
      if ((int *)0xfff < piVar17) {
        pppppcVar16 = (char *****)local_2c[-1];
        piVar17 = piStack_18 + 9;
        if ((char *)0x1f < (char *)((int)local_2c + (-4 - (int)pppppcVar16))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(pppppcVar16,piVar17);
    }
    break;
  case 0xe9:
    *(undefined1 *)((int)in_ECX + 0x171) = 0;
    iVar6 = FUN_0040b220(2);
    *(undefined1 *)(iVar6 + 0x74) = 0;
    FUN_0040a380("GrabEnd",0);
    FUN_0040a760();
    in_ECX[0xd5] = -100;
    break;
  case 0xec:
    if ((*(int *)(DAT_00c71678 + 0x1830c) != 0) ||
       ((iVar6 = *(int *)(DAT_00c71678 + 0x18304), iVar6 < 0 &&
        (iVar6 = *(int *)(DAT_00c71678 + 0x18308), iVar6 < 0)))) {
      iVar6 = *(int *)(DAT_00c71678 + 0x182d0);
    }
    in_ECX[0x35f] = -1;
    in_ECX[0x360] = -0x7fff8000;
    in_ECX[0x361] = 0;
    in_ECX[0x35b] = 0;
    in_ECX[0x358] = 0x3f800000;
    in_ECX[0x366] = (int)(float)(iVar6 % 0xd);
    in_ECX[0x364] = (int)(float)(iVar6 % 0xd);
    in_ECX[0x367] = (int)(float)(iVar6 / 0xd);
    in_ECX[0x365] = (int)(float)(iVar6 / 0xd);
    break;
  case 0xee:
    FUN_0040a6e0("WalkDown",0);
    FUN_0040abf0("HeadDown",0);
    in_ECX[0x353] = 0;
    in_ECX[0x354] = 0;
    in_ECX[0x85] = 0x14;
    uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    in_ECX[0x362] = 0;
    in_ECX[0x61] = 5;
    in_ECX[0x356] = -1;
    uVar5 = 7;
    if (uVar8 < 7) {
      uVar5 = uVar8;
    }
    iVar6 = FUN_0040b220(0);
    *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(&DAT_00c3423c + uVar5 * 100);
    *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(&DAT_00c34240 + uVar5 * 100);
    uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar5 = 7;
    if (uVar8 < 7) {
      uVar5 = uVar8;
    }
    iVar6 = FUN_0040b220(1);
    *(undefined4 *)(iVar6 + 0x90) = *(undefined4 *)(&DAT_00c3423c + uVar5 * 100);
    *(undefined4 *)(iVar6 + 0x94) = *(undefined4 *)(&DAT_00c34240 + uVar5 * 100);
    uVar8 = -(uint)(in_ECX[0xc] != 0) & in_ECX[0xc];
    uVar5 = 7;
    if (uVar8 < 7) {
      uVar5 = uVar8;
    }
    FUN_004071f0(&DAT_00c34244 + uVar5 * 100);
    iVar10 = DAT_00c71678;
    fVar24 = DAT_00c344f4;
    iVar6 = in_ECX[0xc];
    if (iVar6 == 7) {
      in_ECX[0xe0] = (int)DAT_00c344f4;
      if (1 < *(int *)(iVar10 + 0x26614)) {
        in_ECX[0xe0] = (int)(fVar24 * 10.0);
      }
    }
    else {
      if (iVar6 == 1) {
        fVar24 = (float)in_ECX[0xe1] * 1.5;
      }
      else {
        if (iVar6 != 6) break;
        fVar24 = (float)in_ECX[0xe1] * 0.5;
      }
      in_ECX[0xe1] = (int)fVar24;
      in_ECX[0xe0] = (int)fVar24;
    }
    break;
  case 0xef:
    in_ECX[0x61] = 5;
    iVar6 = FUN_006eef60();
    fVar24 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10;
    in_ECX[0x358] = (int)fVar24;
    FUN_0040a6e0(&DAT_00b602e8,(int)(fVar24 * 8.0));
    break;
  case 0xf0:
    FUN_00431830();
    if (in_ECX[0x104] != 0) {
      uVar13 = FUN_006eef60();
      piVar17 = (int *)FUN_00428b20(1000,0xc9,in_ECX[0x104] + 0x33c,&DAT_00c7b640,0,0,uVar13);
      FUN_006a92a0(in_ECX);
      piVar17[0x5b] = piVar17[0x5b] | 0x20;
      piVar17[0x5a] = piVar17[0x5a];
      (**(code **)(*piVar17 + 0xc))();
      if (in_ECX[0x370] != 0) {
        local_108 = in_ECX + 0x370;
        FUN_004cf210(&local_108);
      }
      in_ECX[0x370] = (int)piVar17;
      FUN_004cdcf0(in_ECX + 0x370);
    }
  }
  if (((in_ECX[0xb] == 0x59) || (in_ECX[0xb] == 0x60)) && (1 < (uint)in_ECX[0x32])) {
    iVar6 = FUN_0040b220(1);
    *(undefined4 *)(iVar6 + 0x8c) = 1;
  }
  ExceptionList = local_10;
  return;
}

