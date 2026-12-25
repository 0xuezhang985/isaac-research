/* Static decompiler output; not original source. Address 0x0097f820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0097f820(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void **ppvVar5;
  undefined1 *puVar6;
  char cVar7;
  undefined4 uVar8;
  byte *pbVar9;
  int in_ECX;
  char *pcVar10;
  byte *pbVar11;
  uint uVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar15;
  TypeDescriptor *pTVar16;
  TypeDescriptor *pTVar17;
  undefined4 uVar18;
  byte *local_48;
  int *local_44;
  int *local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af85cd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(char *)(in_ECX + 0x172) == '\0') {
    return;
  }
  iVar2 = *(int *)(in_ECX + 0x2c);
  uVar12 = 0xffffffff;
  if ((iVar2 == 2) && (*(int *)(in_ECX + 0x30) != 4)) {
    uVar12 = -(uint)(*(int *)(in_ECX + 0x30) != 0) & 5;
  }
  else {
    switch(iVar2) {
    case 1:
    case 3:
    case 6:
    case 9:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      if ((*(int *)(in_ECX + 0x34) != 0x112) && (*(int *)(in_ECX + 0x30) == 0)) {
        uVar12 = 1;
        if (iVar2 == 3) {
          uVar12 = 2;
        }
        else {
          iVar3 = *(int *)(in_ECX + 0x3bc);
          if ((iVar3 == 0) ||
             (((*(int *)(iVar3 + 0x28) != 0x27 || (*(int *)(iVar3 + 0x34) != 0x109)) &&
              ((*(int *)(iVar3 + 0x28) != 0x44 ||
               ((*(int *)(iVar3 + 0x2c) != 1 || (*(int *)(iVar3 + 0x30) != 1)))))))) {
            if ((iVar2 == 0xb) || (((iVar2 == 6 || (iVar2 == 0xe)) || (iVar2 == 0xf)))) {
              uVar12 = 6;
            }
            else if (iVar2 == 0xc) {
              uVar12 = 7;
            }
          }
          else {
            uVar12 = 3;
          }
        }
      }
    }
  }
  piVar13 = *(int **)(in_ECX + 0x3c0);
  ppvVar5 = &local_1c;
  puVar6 = &stack0xfffffffc;
  if (piVar13 != (int *)0x0) {
    if (piVar13[0xc] == uVar12) {
      return;
    }
    ExceptionList = &local_1c;
    (**(code **)(*piVar13 + 0x28))(local_24);
    ppvVar5 = ExceptionList;
    puVar6 = puStack_20;
    if (*(int *)(in_ECX + 0x3c0) != 0) {
      ExceptionList = local_1c;
      return;
    }
  }
  puStack_20 = puVar6;
  ExceptionList = ppvVar5;
  if ((int)uVar12 < 0) {
    ExceptionList = local_1c;
    return;
  }
  uVar8 = FUN_006eef60();
  uVar18 = 0;
  pTVar17 = &IsaacRepentancePlus::Entity_Effect::RTTI_Type_Descriptor;
  pTVar16 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
  uVar15 = 0;
  uVar8 = FUN_00428b20(1000,0x32,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,uVar12,uVar8);
  local_40 = (int *)__RTDynamicCast(uVar8,uVar15,pTVar16,pTVar17,uVar18);
  if (*(int *)(in_ECX + 0x3c0) != 0) {
    local_44 = (int *)(in_ECX + 0x3c0);
    FUN_004cf210(&local_44);
  }
  *(undefined4 *)(in_ECX + 0x3c0) = local_40;
  if (local_40 != (int *)0x0) {
    FUN_004cdcf0((undefined4 *)(in_ECX + 0x3c0));
  }
  piVar13 = local_40 + 0xef;
  if (local_40[0xef] != 0) {
    local_44 = piVar13;
    FUN_004cf210(&local_44);
  }
  *piVar13 = in_ECX;
  FUN_004cdcf0(piVar13);
  piVar13 = local_40;
  if (uVar12 == 1) {
    if (*(int *)(in_ECX + 0x34) == 0x3b6) {
      local_44 = local_40 + 0x12;
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)0x0;
      local_3c[0] = (char *)FUN_0040cf00();
      local_2c = 0x28;
      local_28 = 0x2f;
      builtin_strncpy(local_3c[0],"gfx/1000.050_brimstoneimpact_static.anm2",0x29);
      local_14 = 0;
      FUN_0040bd50(local_3c,1);
      local_14 = 0xffffffff;
      if (0xf < local_28) {
        uVar12 = local_28 + 1;
        pcVar10 = local_3c[0];
        if (0xfff < uVar12) {
          pcVar10 = *(char **)(local_3c[0] + -4);
          uVar12 = local_28 + 0x24;
          if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar10)) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(pcVar10,uVar12);
      }
      local_48 = (byte *)(piVar13 + 0x18);
      local_2c = 0;
      local_28 = 0xf;
      local_3c[0] = (char *)((uint)local_3c[0] & 0xffffff00);
      if (0xf < (uint)piVar13[0x1d]) {
        local_48 = *(byte **)local_48;
      }
      pbVar9 = (byte *)local_44[0xd];
      if (pbVar9 == (byte *)0x0) {
LAB_0097fb40:
        cVar7 = FUN_0040a5d0(local_48,1);
        piVar4 = local_44;
        if (cVar7 != '\0') {
          FUN_0040a1b0();
          *(undefined1 *)(piVar4 + 0x11) = 1;
          piVar13 = local_40;
        }
      }
      else {
        pbVar11 = local_48;
        if (0xf < *(uint *)(pbVar9 + 0x14)) {
          pbVar9 = *(byte **)pbVar9;
        }
        do {
          bVar1 = *pbVar9;
          bVar14 = bVar1 < *pbVar11;
          if (bVar1 != *pbVar11) {
LAB_0097fb20:
            uVar12 = -(uint)bVar14 | 1;
            goto LAB_0097fb25;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar9[1];
          bVar14 = bVar1 < pbVar11[1];
          if (bVar1 != pbVar11[1]) goto LAB_0097fb20;
          pbVar9 = pbVar9 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar1 != 0);
        uVar12 = 0;
LAB_0097fb25:
        if ((uVar12 != 0) ||
           ((*(char *)(piVar13[0x1f] + 0x34) != '\0' && ((char)piVar13[0x23] == '\0'))))
        goto LAB_0097fb40;
      }
      piVar13[0x56] = piVar13[0x56] | 0x20;
    }
  }
  else if ((uVar12 == 0) || (uVar12 == 5)) {
    if (*(int *)(in_ECX + 0x30) == 3) {
      local_40[0xd6] = -0x3f600000;
    }
    goto LAB_0097fba2;
  }
  piVar13[0xd6] = (int)(*(float *)(in_ECX + 0x358) + 5.0);
LAB_0097fba2:
  (**(code **)(*piVar13 + 0x3c))(in_ECX + 0xf0,0xffffffff,0xff,0,1);
  *(undefined1 *)((int)piVar13 + 0x171) = *(undefined1 *)(in_ECX + 0x171);
  (**(code **)(*piVar13 + 0xc))();
  ExceptionList = local_1c;
  return;
}

