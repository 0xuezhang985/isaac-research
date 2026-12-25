/* Static decompiler output; not original source. Address 0x00630560 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00630560(int param_1)

{
  int *piVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int *piVar8;
  int *in_ECX;
  uint *puVar9;
  float fVar10;
  uint uVar11;
  int iVar12;
  char local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  char local_6c [4];
  int local_68;
  uint local_60;
  float local_5c;
  int local_58;
  uint local_54;
  int *local_50;
  int local_4c;
  float local_48;
  char local_41;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af6e25;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[0xf7] = *(int *)(param_1 + 0x2c);
  in_ECX[0xf8] = 4;
  in_ECX[0xf9] = 3;
  in_ECX[0xfa] = 0x11;
  in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffb;
  in_ECX[0x5b] = in_ECX[0x5b];
  in_ECX[0x35f] = *(int *)(param_1 + 0xc);
  in_ECX[0x360] = *(int *)(param_1 + 0x10);
  in_ECX[0x361] = *(int *)(param_1 + 0x14);
  in_ECX[0x362] = *(int *)(param_1 + 0x18);
  in_ECX[0x363] = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x20);
  in_ECX[0x366] = iVar4;
  iVar12 = *(int *)(param_1 + 0x24);
  in_ECX[0x367] = iVar12;
  in_ECX[0x364] = iVar4;
  in_ECX[0x365] = iVar12;
  in_ECX[0xe0] = *(int *)(param_1 + 0x28);
  *(undefined1 *)((int)in_ECX + 0xd76) = *(undefined1 *)(param_1 + 0x30);
  cVar3 = *(char *)(param_1 + 0x31);
  *(char *)((int)in_ECX + 0xd77) = cVar3;
  if (cVar3 != '\0') {
    local_40 = 0x3f800000;
    uStack_3c = 0x3f800000;
    uStack_38 = 0x3f800000;
    uStack_34 = 0x3f800000;
    local_30 = 0x3f800000;
    uStack_2c = 0x3f800000;
    uStack_28 = 0x3f800000;
    uStack_24 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    (**(code **)(*in_ECX + 0x3c))(&local_40,0xffffffff,0xff,0,1,local_14);
  }
  if ((in_ECX[0xb] == 0xd8) && (0 < in_ECX[0x362])) {
    iVar4 = FUN_0040b220(0);
    *(undefined4 *)(iVar4 + 0x34) = DAT_00c7b640;
    *(undefined4 *)(iVar4 + 0x38) = DAT_00c7b644;
    in_ECX[0x62] = 0;
    in_ECX[0x57] = 0;
    if (-1 < in_ECX[0x35c]) {
      FUN_00612440(in_ECX[0x35c],0);
      in_ECX[0x35c] = -1;
    }
  }
  if (in_ECX[0xb] == 0xd3) {
    if (in_ECX[0x362] == 4) {
      *(undefined1 *)((int)in_ECX + 0x171) = 0;
      FUN_0040a380("Death",0);
      if (in_ECX[0x1f] != 0) {
        FUN_00408d00(*(int *)(in_ECX[0x1f] + 0x30) + -1);
      }
    }
    else if (0 < in_ECX[0x35f]) {
      FUN_0040a940("Mantle",0);
    }
  }
  iVar4 = in_ECX[0xb];
  if ((iVar4 == 0xce) || (iVar4 == 0xed)) {
    if (*(int *)(param_1 + 0x1c) < 0) {
      fVar10 = (float)in_ECX[0x35c];
      local_5c = fVar10;
      if (-1 < (int)fVar10) {
        if (*(char *)((int)in_ECX + 0xd77) == '\0') {
          if (((in_ECX[10] == 3) && (iVar4 == 0xce)) &&
             ((in_ECX[0xc] == 0x4d || (in_ECX[0xc] == 0x12a)))) {
            local_41 = '\x01';
          }
          else {
            local_41 = '\0';
          }
          FUN_0041af60(local_6c,3,0xffffffff,0xffffffff,0,0);
          uVar11 = local_60;
          local_8 = 0;
          FUN_004174c0(local_60 + 1);
          local_8 = CONCAT31(local_8._1_3_,1);
          local_54 = 0;
          local_58 = local_68;
          local_4c = local_78;
          if (uVar11 != 0) {
            local_48 = (float)local_70;
            uVar11 = local_60;
            do {
              piVar1 = *(int **)(local_68 + local_54 * 4);
              if (((*(char *)((int)piVar1 + 0x172) != '\0') && (piVar1 != in_ECX)) &&
                 (iVar4 = __RTDynamicCast(piVar1,0,&IsaacRepentancePlus::Entity::
                                                    RTTI_Type_Descriptor,
                                          &IsaacRepentancePlus::Entity_Familiar::
                                           RTTI_Type_Descriptor,0), uVar11 = local_60,
                 local_68 = local_58, local_70 = (uint)local_48, *(float *)(iVar4 + 0xd70) == fVar10
                 )) {
                iVar12 = FUN_00612330();
                iVar5 = FUN_00612330();
                fVar6 = local_48;
                uVar11 = local_60;
                local_68 = local_58;
                local_70 = (uint)local_48;
                fVar10 = local_5c;
                if (iVar12 == iVar5) {
                  if (((*(int *)(iVar4 + 0x28) == 3) && (*(int *)(iVar4 + 0x2c) == 0xce)) &&
                     ((*(int *)(iVar4 + 0x30) == 0x4d || (*(int *)(iVar4 + 0x30) == 0x12a)))) {
                    local_41 = '\x01';
                  }
                  local_48 = (float)((int)local_48 + 1);
                  if (local_74 < (uint)local_48) {
                    FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
                  }
                  *(int *)(local_4c + (int)fVar6 * 4) = iVar4;
                  uVar11 = local_60;
                  local_68 = local_58;
                  local_70 = (uint)local_48;
                  fVar10 = local_5c;
                }
              }
              local_54 = local_54 + 1;
            } while (local_54 < uVar11);
          }
          local_48 = 1.0;
          if (local_41 != '\0') {
            local_48 = 2.0;
          }
          cVar3 = FUN_007706e0(0x117,0);
          if (cVar3 != '\0') {
            local_48 = 0.33333334;
          }
          if ((int)fVar10 < 1) {
            fVar10 = 0.0;
          }
          fVar6 = 1.4013e-44;
          if ((int)fVar10 < 10) {
            fVar6 = fVar10;
          }
          uVar11 = 0;
          local_54 = (int)fVar6 * 0x14;
          if (local_70 != 0) {
            local_5c = (float)((double)(int)local_70 +
                              (double)(&DAT_00bacb00)[-((int)local_70 >> 0x1f)]);
            do {
              local_50 = (int *)__RTDynamicCast(*(undefined4 *)(local_4c + uVar11 * 4),0,
                                                &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                                &IsaacRepentancePlus::Entity_Familiar::
                                                 RTTI_Type_Descriptor,0);
              local_50[0x358] = (int)(((float)(int)uVar11 * 6.2831855) / local_5c);
              cVar3 = FUN_007706e0(0x70,0);
              if (cVar3 == '\0') {
                fVar10 = *(float *)(&DAT_00c34138 + local_54);
              }
              else {
                fVar10 = *(float *)(&DAT_00c3413c + local_54) * *(float *)(&DAT_00c34138 + local_54)
                ;
              }
              local_50[0x35b] = (int)(fVar10 * local_48);
              if (local_50[0xb] == 0x3c) {
                local_50[0x35b] = (int)(fVar10 * local_48 * 3.0);
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < local_70);
          }
          if (local_7c == '\0') {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
            if (DAT_00c7de78 == 0) {
              puVar9 = &DAT_00c7f618;
            }
            if (local_4c != 0) {
              uVar2 = *(uint *)(local_4c + -4);
              uVar11 = *puVar9;
              *puVar9 = *puVar9 - uVar2;
              puVar9[1] = puVar9[1] - (uint)(uVar11 < uVar2);
              free((void *)(local_4c + -4));
            }
          }
          local_8 = 0xffffffff;
          if (local_6c[0] == '\0') {
            puVar9 = (uint *)(DAT_00c7de78 + 0x30);
            if (DAT_00c7de78 == 0) {
              puVar9 = &DAT_00c7f618;
            }
            if (local_58 != 0) {
              uVar2 = *(uint *)(local_58 + -4);
              uVar11 = *puVar9;
              *puVar9 = *puVar9 - uVar2;
              puVar9[1] = puVar9[1] - (uint)(uVar11 < uVar2);
              free((void *)(local_58 + -4));
            }
          }
          local_8 = 0xffffffff;
        }
        in_ECX[0x35c] = -1;
      }
    }
    else {
      FUN_006127b0(*(int *)(param_1 + 0x1c));
    }
  }
  if (((in_ECX[0xb] != 0xf1) || (in_ECX[0xe0] = 0, *(float *)(param_1 + 0x28) <= 0.0)) ||
     (iVar4 = in_ECX[0x362], iVar4 < 1)) goto LAB_00630bda;
  iVar12 = 0;
  local_4c = 0;
  if (iVar4 == 1) {
    local_4c = 0;
LAB_00630acd:
    iVar12 = 0x322;
  }
  else if (iVar4 == 2) {
    local_4c = 1;
    goto LAB_00630acd;
  }
  piVar1 = in_ECX + 0x370;
  if ((int *)in_ECX[0x370] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0x370] + 0x28))();
    if (*piVar1 != 0) {
      local_50 = piVar1;
      FUN_004cf210(&local_50);
    }
    *piVar1 = 0;
  }
  if (iVar12 != 0) {
    uVar7 = FUN_006eef60();
    piVar8 = (int *)FUN_006fe410(iVar12,local_4c,in_ECX + 0xcf,&DAT_00c7b640,in_ECX[0x104],0,uVar7,0
                                );
    if (piVar8[0xef] != 0) {
      local_50 = piVar8 + 0xef;
      FUN_004cf210(&local_50);
    }
    piVar8[0xef] = (int)in_ECX;
    FUN_004cdcf0(piVar8 + 0xef);
    (**(code **)(*piVar8 + 0xc))();
    *(char *)(piVar8 + 0x52) = (char)in_ECX[0x52];
    iVar4 = *(int *)(param_1 + 0x28);
    piVar8[0x5b] = piVar8[0x5b] | 0x80;
    piVar8[0xe0] = iVar4;
    piVar8[0x5a] = piVar8[0x5a];
    FUN_0041b4f0(piVar8);
    if (*piVar1 != 0) {
      local_50 = piVar1;
      FUN_004cf210(&local_50);
    }
    *piVar1 = (int)piVar8;
    FUN_004cdcf0(piVar1);
  }
LAB_00630bda:
  if (in_ECX[0xb] == 0xec) {
    in_ECX[0xe0] = *(int *)(in_ECX[0xcc] + 0x50);
    in_ECX[0x35b] = *(int *)(param_1 + 0x28);
  }
  else if (in_ECX[0xb] == 0xe7) {
    iVar4 = __RTDynamicCast(in_ECX[0x3b8],0,
                            &IsaacRepentancePlus::Entity_Familiar::ExtraData::RTTI_Type_Descriptor,
                            &IsaacRepentancePlus::AbyssLocustData::RTTI_Type_Descriptor,0);
    FUN_0060ddd0(in_ECX[0x35f]);
    iVar12 = FUN_0072fd10(in_ECX[0xc]);
    in_ECX[0x3ba] = iVar12;
    *(undefined1 *)(iVar4 + 0x50) = *(undefined1 *)(param_1 + 0x1c);
    FUN_0064a830();
  }
  (**(code **)(*in_ECX + 0xc))();
  ExceptionList = local_10;
  return;
}

