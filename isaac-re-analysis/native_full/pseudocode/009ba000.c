/* Static decompiler output; not original source. Address 0x009ba000 */

void FUN_009ba000(int *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *in_ECX;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 local_114 [51];
  undefined1 local_48;
  int local_44;
  undefined4 local_40;
  uint local_3c;
  int local_38;
  char local_34 [4];
  int local_30;
  int *local_2c;
  int *local_28;
  undefined1 local_24 [4];
  int *local_20;
  int local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar11 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e8d5;
  local_10 = ExceptionList;
  if (param_1 == (int *)0x0) {
    return;
  }
  piVar14 = (int *)param_1[0x79a];
  iVar10 = param_1[0x586];
  ExceptionList = &local_10;
  local_38 = iVar10;
  local_14 = in_ECX;
  if (((((piVar14 == (int *)0x0) || (piVar14[0x587] == -1)) || (param_1[0x587] <= piVar14[0x587]))
      || (piVar14 == param_1)) && (param_1[0xef] == 0)) {
    FUN_00a112c0(1,"Clearing player color assignment for controllerId %d \n",iVar10,
                 DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    piVar14 = in_ECX + 0x18;
    iVar3 = 0;
    do {
      if (*piVar14 == iVar10) {
        in_ECX[iVar3 + 0x18] = -1;
        break;
      }
      iVar3 = iVar3 + 1;
      piVar14 = piVar14 + 1;
    } while (iVar3 < 4);
  }
  iVar10 = DAT_00c71678;
  if (piVar11[0xb] == 2) {
    uVar7 = 0;
    iVar3 = *(int *)(DAT_00c71678 + 0x18300);
    if (*(int *)(iVar3 + 0x1264) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 0x125c) + uVar7 * 4);
        if (((iVar1 != 0) &&
            (((1 < *(int *)(iVar10 + 0x26614) && (*(int *)(iVar1 + 0x28) == 1)) ||
             (*(int *)(iVar1 + 0x28) - 10U < 0x3de)))) &&
           (*(int *)(iVar1 + 0xf1c) == piVar11[0x586])) {
          *(undefined4 *)(iVar1 + 0xf1c) = 0xffffffff;
        }
        uVar7 = uVar7 + 1;
        in_ECX = local_14;
      } while (uVar7 < *(uint *)(iVar3 + 0x1264));
    }
    for (piVar14 = (int *)in_ECX[0x34];
        (piVar14 != (int *)in_ECX[0x35] && ((int *)*piVar14 != piVar11)); piVar14 = piVar14 + 1) {
    }
    memmove(piVar14,piVar14 + 1,in_ECX[0x35] - (int)(piVar14 + 1));
    in_ECX[0x35] = in_ECX[0x35] + -4;
    uVar7 = 0;
    if (in_ECX[0x35] - in_ECX[0x34] >> 2 != 0) {
      do {
        *(uint *)(*(int *)(in_ECX[0x34] + uVar7 * 4) + 0x161c) = uVar7;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(in_ECX[0x35] - in_ECX[0x34] >> 2));
    }
    (**(code **)*piVar11)(1);
    goto LAB_009ba5d2;
  }
  if (piVar11[0xb] == 1) {
    param_1 = (int *)FUN_007ce270();
    switch(piVar11[0x6bb]) {
    case 0x1b:
      uVar7 = piVar11[0x4d3] - 1;
      if (-1 < (int)uVar7) {
        iVar10 = piVar11[0x4d3] + -2;
        do {
          if ((((int)uVar7 <= piVar11[0x4d3]) && (uVar7 != 0)) &&
             (((uVar7 & 1) != 0 && ((piVar11[0x4d4] & 1 << ((byte)(iVar10 / 2) & 0x1f)) != 0)))) {
            piVar11[0x4d4] = piVar11[0x4d4] & ~(1 << (uVar7 >> 1 & 0x1f));
            FUN_007ca7c0(0);
            FUN_007cabc0();
            FUN_00758d00(0xfffffffe,0);
          }
          iVar10 = iVar10 + -1;
          uVar7 = uVar7 - 1;
          in_ECX = local_14;
        } while (-1 < (int)uVar7);
      }
      break;
    case 0x1c:
      FUN_007588a0(0xfffffffe,0);
      break;
    case 0x1d:
      FUN_007ce270();
      FUN_00758c20(0xffffffff);
      break;
    case 0x1e:
      FUN_00758d00(0xfffffffe,0);
    }
    if (((*(char *)((int)param_1 + 0x173) == '\0') && (param_1 != (int *)piVar11[0xef])) &&
       (cVar2 = FUN_00456750(0x37), cVar2 == '\0')) {
      local_20 = (int *)piVar11[0x762];
      local_18 = 0;
      iVar10 = piVar11[0x4d3];
      uVar7 = 1;
LAB_009ba298:
      do {
        if (0 < iVar10) {
          if (0 < (int)local_20) goto LAB_009ba353;
LAB_009ba385:
          if (((int)uVar7 <= piVar11[0x4d3]) && (0 < (int)uVar7)) {
            uVar5 = uVar7 & 0x80000001;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
            }
            if ((uVar5 == 1) && ((piVar11[0x4d4] & 1 << ((byte)((int)(uVar7 - 1) / 2) & 0x1f)) != 0)
               ) {
              iVar3 = 2;
              if (iVar10 < 2) {
                iVar3 = iVar10;
              }
              FUN_00758f90(iVar3);
              iVar10 = iVar10 + -2;
              uVar7 = uVar7 + 2;
              local_18 = local_18 + 1;
              goto LAB_009ba298;
            }
          }
          iVar3 = 2;
          if (iVar10 < 2) {
            iVar3 = iVar10;
          }
          FUN_00758d00(iVar3,0);
          iVar10 = iVar10 + -2;
          uVar7 = uVar7 + 2;
          local_18 = local_18 + 1;
          goto LAB_009ba298;
        }
        if ((int)local_20 < 1) goto code_r0x009ba2ab;
LAB_009ba353:
        if ((piVar11[0x762] < 1) || ((piVar11[0x763] & 1 << ((byte)local_18 & 0x1f)) == 0))
        goto LAB_009ba385;
        FUN_007ca840(1);
        local_20 = (int *)((int)local_20 + -1);
        local_18 = local_18 + 1;
      } while( true );
    }
    goto LAB_009ba2d0;
  }
  if (**(char **)(DAT_00c71678 + 0x18300) != '\0') {
    iVar10 = 2;
    do {
      local_18 = piVar11[0xd0];
      local_1c = piVar11[0xcf];
      FUN_00813520(local_24,&local_1c,0,0,0,0);
      FUN_00771800(local_24,0);
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    iVar10 = FUN_007ad440();
    uVar7 = 0;
    if (iVar10 != 0) {
      do {
        local_18 = piVar11[0xd0];
        local_1c = piVar11[0xcf];
        uVar6 = FUN_00813520(local_24,&local_1c,0,0,0,0);
        FUN_007a48f0(uVar7,uVar6);
        uVar7 = uVar7 + 1;
        uVar5 = FUN_007ad440();
      } while (uVar7 < uVar5);
    }
  }
  FUN_0041af60(local_34,3,0xffffffff,0xffffffff,0,0);
  iVar10 = local_30;
  uVar7 = 0;
  local_8 = 2;
  if (local_28 != (int *)0x0) {
    do {
      piVar14 = (int *)__RTDynamicCast(*(undefined4 *)(iVar10 + uVar7 * 4),0,
                                       &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                       &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0
                                      );
      if ((int *)piVar14[0x104] == piVar11) {
        (**(code **)(*piVar14 + 0x28))();
      }
      uVar7 = uVar7 + 1;
      in_ECX = local_14;
    } while (uVar7 < local_28);
  }
  FUN_00757ac0(1);
  local_8 = 0xffffffff;
  if (local_34[0] != '\0') goto LAB_009ba5d2;
  if (DAT_00c7de78 == 0) {
    puVar8 = &DAT_00c7f618;
  }
  else {
    puVar8 = (uint *)(DAT_00c7de78 + 0x30);
  }
  if (local_30 != 0) {
    uVar5 = *(uint *)(local_30 + -4);
    uVar7 = *puVar8;
    *puVar8 = *puVar8 - uVar5;
    puVar8[1] = puVar8[1] - (uint)(uVar7 < uVar5);
    free((uint *)(local_30 + -4));
  }
LAB_009ba5cb:
  local_8 = 0xffffffff;
LAB_009ba5d2:
  FUN_00757ac0(1);
  for (puVar9 = (undefined4 *)*in_ECX;
      (puVar9 != (undefined4 *)in_ECX[1] && ((int *)*puVar9 != piVar11)); puVar9 = puVar9 + 1) {
  }
  memmove(puVar9,puVar9 + 1,in_ECX[1] - (int)(puVar9 + 1));
  in_ECX[1] = in_ECX[1] + -4;
  (**(code **)(*piVar11 + 0x28))();
  piVar11[0x587] = -1;
  uVar7 = 0;
  if (in_ECX[1] - *in_ECX >> 2 != 0) {
    do {
      *(uint *)(*(int *)(*in_ECX + uVar7 * 4) + 0x161c) = uVar7;
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(in_ECX[1] - *in_ECX >> 2));
  }
  iVar10 = DAT_00c71678;
  in_ECX[3] = -1;
  in_ECX[8] = -1;
  in_ECX[5] = -1;
  in_ECX[6] = 0;
  in_ECX[4] = 0;
  in_ECX[10] = -1;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[0xd] = -1;
  in_ECX[0xf] = -1;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x12] = -1;
  in_ECX[0x14] = -1;
  in_ECX[0x15] = 0;
  in_ECX[0x13] = 0;
  param_1 = (int *)(iVar10 + 0x1da04);
  FUN_0083bc50(piVar11);
  puVar9 = (undefined4 *)(iVar10 + 0x234bc);
  uVar7 = 0;
  do {
    uVar5 = uVar7 + 1;
    if ((int *)*puVar9 == piVar11) {
      *(undefined4 *)(uVar7 * 0xcc + 0x5ab8 + iVar10 + 0x1da04) = 0;
      if (uVar5 < 2) {
        puVar9 = (undefined4 *)(iVar10 + 0x233f0 + uVar5 * 0xcc);
        iVar10 = 2 - uVar5;
        do {
          puVar12 = puVar9;
          puVar13 = local_114;
          for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar13 = puVar13 + 1;
          }
          puVar12 = puVar9 + 0x33;
          puVar13 = puVar9;
          for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar13 = *puVar12;
            puVar12 = puVar12 + 1;
            puVar13 = puVar13 + 1;
          }
          puVar12 = puVar9 + 0x33;
          puVar9 = puVar9 + 0x33;
          puVar13 = local_114;
          for (iVar3 = 0x33; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar12 = *puVar13;
            puVar13 = puVar13 + 1;
            puVar12 = puVar12 + 1;
          }
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      break;
    }
    puVar9 = puVar9 + 0x33;
    uVar7 = uVar5;
  } while (uVar5 < 2);
  FUN_009a8620();
  piVar14 = (int *)0x0;
  piVar11 = (int *)0x0;
  param_1 = (int *)0x0;
  local_30 = 0;
  local_2c = (int *)0x0;
  local_20 = (int *)0x0;
  local_28 = (int *)0x0;
  local_48 = 1;
  iVar10 = *(int *)(DAT_00c71678 + 0x18300);
  local_44 = *(int *)(iVar10 + 0x125c);
  local_40 = *(undefined4 *)(iVar10 + 0x1260);
  local_3c = *(uint *)(iVar10 + 0x1264);
  uVar7 = 0;
  local_8 = 5;
  piVar4 = local_20;
  local_18 = local_44;
  local_14 = (int *)local_3c;
  if (local_3c != 0) {
    do {
      iVar10 = *(int *)(local_18 + uVar7 * 4);
      if (((9 < *(int *)(iVar10 + 0x28)) &&
          (param_1 = (int *)__RTDynamicCast(iVar10,0,&IsaacRepentancePlus::Entity::
                                                      RTTI_Type_Descriptor,
                                            &IsaacRepentancePlus::Entity_NPC::RTTI_Type_Descriptor,0
                                           ), param_1 != (int *)0x0)) &&
         (*(int *)((int)param_1 + 0xf1c) == local_38)) {
        if (piVar11 == piVar14) {
          FUN_0042c920(piVar11,&param_1);
          piVar11 = local_2c;
          piVar14 = local_28;
        }
        else {
          *piVar11 = (int)param_1;
          local_2c = piVar11 + 1;
          piVar11 = local_2c;
        }
      }
      uVar7 = uVar7 + 1;
      piVar4 = piVar14;
    } while (uVar7 < local_14);
  }
  local_20 = piVar4;
  uVar7 = (int)piVar11 - local_30 >> 2;
  local_18 = 0;
  param_1 = (int *)local_30;
  if (uVar7 != 0) {
    do {
      iVar10 = *(int *)((int)param_1 + local_18 * 4);
      FUN_00417670(iVar10);
      FUN_00417670(iVar10);
      FUN_00417670(iVar10);
      FUN_00417670(iVar10);
      FUN_00417670(iVar10);
      *(undefined1 *)(iVar10 + 0x170) = 0;
      FUN_0041b570(*(undefined4 *)(iVar10 + 0x28),*(undefined4 *)(iVar10 + 0x2c),
                   *(undefined4 *)(iVar10 + 0x30));
      local_18 = local_18 + 1;
    } while (local_18 < uVar7);
  }
  if (param_1 != (int *)0x0) {
    uVar7 = (int)local_20 - (int)param_1 & 0xfffffffc;
    iVar10 = (int)param_1;
    if (0xfff < uVar7) {
      iVar10 = *(int *)((int)param_1 + -4);
      uVar7 = uVar7 + 0x23;
      if (0x1f < ((int)param_1 - iVar10) - 4U) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(iVar10,uVar7);
  }
  ExceptionList = local_10;
  return;
code_r0x009ba2ab:
  FUN_007588a0(piVar11[0x4d0],0);
  FUN_00758a70(piVar11[0x4d1],1,0);
  in_ECX = local_14;
LAB_009ba2d0:
  FUN_0041af60(local_34,3,0xffffffff,0xffffffff,0,0);
  piVar14 = param_1;
  uVar7 = 0;
  local_8 = 0;
  if (local_28 != (int *)0x0) {
    do {
      piVar4 = (int *)__RTDynamicCast(*(undefined4 *)(local_30 + uVar7 * 4),0,
                                      &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                      &IsaacRepentancePlus::Entity_Familiar::RTTI_Type_Descriptor,0)
      ;
      if ((int *)piVar4[0x104] == piVar11) {
        if (piVar4[0xe] == 1) {
LAB_009ba410:
          (**(code **)(*piVar4 + 0x28))();
        }
        else {
          FUN_0062e020(piVar14);
        }
      }
      else if (piVar4[0xe] == 1) goto LAB_009ba410;
      uVar7 = uVar7 + 1;
      in_ECX = local_14;
    } while (uVar7 < local_28);
  }
  FUN_00757ac0(1);
  local_8 = 0xffffffff;
  if (local_34[0] != '\0') goto LAB_009ba5d2;
  local_8 = 1;
  FUN_00a648b0(0,0);
  goto LAB_009ba5cb;
}

