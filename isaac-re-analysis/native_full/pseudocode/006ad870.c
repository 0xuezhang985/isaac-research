/* Static decompiler output; not original source. Address 0x006ad870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006ad870(int param_1,undefined4 param_2,char param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *in_ECX;
  undefined4 extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int *extraout_EDX_00;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_54 [7];
  char local_4d;
  uint uStack_4c;
  int iStack_48;
  int local_44;
  int *local_40;
  uint uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)auStack_54;
  local_44 = param_1;
  if ((in_ECX[0x5a] & 0x20000000U) != 0) {
    return;
  }
  local_40 = in_ECX;
  FUN_006ad350(param_2,param_1);
  cVar2 = FUN_006a8db0();
  piVar8 = in_ECX;
  if (cVar2 != '\0') {
    piVar5 = (int *)in_ECX[0xef];
    while (piVar1 = piVar5, piVar1 != (int *)0x0) {
      piVar8 = piVar1;
      piVar5 = (int *)piVar1[0xef];
    }
  }
  uVar7 = piVar8[0x5a];
  local_4d = (uVar7 & 0x20000100) != 0;
  if (extraout_EDX < 1) {
    if (extraout_EDX < 0) {
      piVar5 = in_ECX + 10;
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (*piVar5 == 1)) || (*piVar5 - 10U < 0x3de)) &&
         ((!(bool)local_4d && (param_4 != '\0')))) {
        FUN_009e5c00(in_ECX);
      }
      piVar8[0x5a] = piVar8[0x5a] | 0x20000100;
      piVar8[0x5b] = piVar8[0x5b];
      piVar8[0x89] = 0;
      cVar2 = (**(code **)(*in_ECX + 0x4c))();
      if ((((cVar2 == '\0') && (cVar2 = FUN_006b5b90(0), cVar2 != '\0')) &&
          ((*piVar5 != 0x17 || ((in_ECX[0xb] != 0 || (in_ECX[0xc] != 1)))))) &&
         (cVar2 = FUN_00417430(0,0x10000000), cVar2 == '\0')) {
        FUN_0041b4f0(in_ECX);
      }
      iVar4 = DAT_00c71678;
      if (((((*(char *)(DAT_00c71678 + 0x1bb84) == '\0') && (cVar2 = FUN_009e9b50(), cVar2 == '\0'))
           && (cVar2 = FUN_009595e0(extraout_ECX), cVar2 == '\0')) &&
          ((*(char *)(iVar4 + 0x26588) == '\0' && (*(char *)(DAT_00c7169c + 0x1cf) == '\0')))) &&
         (((*(int *)(DAT_00c7169c + 8) != 2 || (iVar4 == 0)) ||
          ((*(int *)(iVar4 + 0x26630) == 0 && (*(char *)(iVar4 + 0x26589) == '\0')))))) {
        uStack_4c = 0;
        iVar6 = *(int *)(*(int *)(iVar4 + 0x18300) + 0x1264);
        if (iVar6 != 0) {
          iVar9 = *(int *)(iVar4 + 0x26614);
          piVar5 = *(int **)(*(int *)(iVar4 + 0x18300) + 0x125c);
          do {
            iVar4 = *piVar5;
            if ((((1 < iVar9) && (*(int *)(iVar4 + 0x28) == 1)) ||
                (*(int *)(iVar4 + 0x28) - 10U < 0x3de)) &&
               (((*(uint *)(iVar4 + 0x168) & 0x20000000) != 0 &&
                ((cVar2 = FUN_006a8db0(), piVar5 = extraout_EDX_00, cVar2 == '\0' ||
                 (*(int *)(extraout_ECX_00 + 0x3bc) == 0)))))) {
              uStack_4c = uStack_4c + 1;
            }
            piVar5 = piVar5 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          iVar4 = DAT_00c71678;
          in_ECX = local_40;
          if (2 < uStack_4c) {
            FUN_00929a20(0x183);
            iVar4 = DAT_00c71678;
          }
        }
      }
      if (((1 < *(int *)(iVar4 + 0x26614)) && (piVar8[10] == 1)) || (piVar8[10] - 10U < 0x3de)) {
        (**(code **)(*piVar8 + 0x60))();
      }
    }
  }
  else if (((uVar7 & 1) == 0) && ((piVar8[0x8e] < 1 || (param_3 != '\0')))) {
    iVar4 = piVar8[0x89];
    local_18 = 0x3e20a0a1;
    if (iVar4 < extraout_EDX) {
      iVar4 = extraout_EDX;
    }
    local_14 = 0x3e20a0a1;
    piVar8[0x89] = iVar4;
    piVar8[0x5b] = piVar8[0x5b];
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    piVar8[0x5a] = uVar7 | 0x100;
    local_38 = 0x3f800000;
    uStack_34 = 0;
    uStack_30 = 0x3f4ccccd;
    uStack_2c = 0x3f800000;
    local_10 = 0x3e20a0a1;
    (**(code **)(*piVar8 + 0x3c))(&local_38,iVar4,0xff,0,1);
    if ((param_3 == '\0') && (cVar2 = FUN_006ae7a0(), cVar2 != '\0')) {
      piVar8[0x8e] = 0xf0;
    }
  }
  iVar4 = *(int *)(local_44 + 0x24);
  iVar6 = iVar4;
  if (iVar4 == 0) {
    uStack_4c = 0;
LAB_006adc22:
    local_44 = 0;
    local_40 = (int *)0x0;
    iStack_48 = 0;
    iVar6 = DAT_00c7b640;
    iVar9 = DAT_00c7b644;
    iVar10 = DAT_00c7b640;
    iVar11 = DAT_00c7b644;
LAB_006adc50:
    uVar7 = 0;
    if (iVar4 != 0) goto LAB_006adc56;
    uVar7 = 0;
LAB_006adc72:
    uStack_3c = 0;
    if (iVar4 != 0) goto LAB_006adc7e;
  }
  else {
    do {
      iVar4 = iVar6;
      iVar6 = *(int *)(iVar4 + 0x3c8);
    } while (*(int *)(iVar4 + 0x3c8) != 0);
    uStack_4c = *(int *)(iVar4 + 0x28);
    if (iVar4 == 0) goto LAB_006adc22;
    local_44 = *(int *)(iVar4 + 0x2c);
    iVar6 = *(int *)(iVar4 + 0x33c);
    iVar9 = *(int *)(iVar4 + 0x340);
    iVar10 = *(int *)(iVar4 + 0x360);
    iVar11 = *(int *)(iVar4 + 0x364);
    local_40 = *(int **)(iVar4 + 0x34);
    iStack_48 = *(int *)(iVar4 + 0x38);
    if ((*(uint *)(iVar4 + 0x168) & 0x100) == 0) goto LAB_006adc50;
    uVar7 = 1;
LAB_006adc56:
    if ((*(uint *)(iVar4 + 0x168) & 0x20000000) == 0) goto LAB_006adc72;
    uStack_3c = 2;
LAB_006adc7e:
    if ((*(uint *)(iVar4 + 0x16c) & 0x400000) != 0) {
      uVar3 = 4;
      goto LAB_006adc99;
    }
  }
  uVar3 = 0;
LAB_006adc99:
  in_ECX[0x90] = uStack_4c;
  in_ECX[0x91] = local_44;
  in_ECX[0x92] = (int)local_40;
  in_ECX[0x93] = iStack_48;
  in_ECX[0x94] = iVar6;
  in_ECX[0x95] = iVar9;
  in_ECX[0x96] = iVar10;
  in_ECX[0x97] = iVar11;
  in_ECX[0x98] = uVar3 | uStack_3c | uVar7;
  in_ECX[0x99] = iVar4;
  FUN_006a8a20();
  if ((((piVar8[0x89] != 0) && (local_4d == '\0')) &&
      (((1 < *(int *)(DAT_00c71678 + 0x26614) && (piVar8[10] == 1)) || (piVar8[10] - 10U < 0x3de))))
     && (iVar4 = __RTDynamicCast(piVar8,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                 &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0),
        iVar4 != 0)) {
    FUN_006a8240();
  }
  return;
}

