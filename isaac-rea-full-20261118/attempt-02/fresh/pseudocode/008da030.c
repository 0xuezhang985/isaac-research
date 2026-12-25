/* Static decompiler output; not original source. Address 0x008da030 */

/* WARNING: Type propagation algorithm not settling */

void FUN_008da030(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *in_ECX;
  int iVar5;
  float fVar6;
  undefined4 uVar7;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c [3];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  uVar7 = DAT_00bf9444;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0609d;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a20390(&local_28,DAT_00bf9444);
  local_8 = 0;
  if (local_28 == (int *)0x0) goto LAB_008da4aa;
  if (*in_ECX == '\0') {
    local_1c[2] = 0xe;
    cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar7,FUN_00a209e0,local_1c + 2,0);
    if (cVar1 == '\0') {
      local_1c[2] = 0xe;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,local_1c + 2,0,0);
      if (cVar1 != '\0') goto LAB_008da335;
      local_1c[2] = 0xf;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar7,FUN_00a209e0,local_1c + 2,0,0);
      if (cVar1 != '\0') {
LAB_008da305:
        iVar4 = DAT_00c7169c;
        in_ECX[4] = '\0';
        in_ECX[5] = '\0';
        in_ECX[6] = '\0';
        in_ECX[7] = '\0';
        *in_ECX = '\0';
        DAT_00bf9444 = 0;
        *(undefined1 *)(iVar4 + 0x4abc7) = 1;
        FUN_0098aec0();
        FUN_0095b180(uVar7);
        goto LAB_008da445;
      }
      local_1c[1] = 0xf;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,local_1c + 1,0,0);
      if (cVar1 != '\0') goto LAB_008da305;
      local_1c[1] = 0x16;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar7,FUN_00a209e0,local_1c + 1,0,0);
      if (cVar1 != '\0') {
LAB_008da2db:
        iVar5 = DAT_00c72a20;
        if (*(int *)(in_ECX + 4) == 0) {
          fVar6 = -2304.0;
          in_ECX[4] = '\x14';
          in_ECX[5] = '\0';
          in_ECX[6] = '\0';
          in_ECX[7] = '\0';
          goto LAB_008da439;
        }
        iVar3 = *(int *)(in_ECX + 4) + -1;
        *(int *)(in_ECX + 4) = iVar3;
        goto LAB_008da3f8;
      }
      local_1c[2] = 0x16;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,local_1c + 2,0,0);
      if (cVar1 != '\0') goto LAB_008da2db;
      local_1c[0] = 0x17;
      cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar7,FUN_00a209e0,local_1c,0,0);
      if (cVar1 == '\0') {
        local_20 = (int *)&DAT_00000017;
        cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_20,0,0);
        if (cVar1 == '\0') {
          local_20 = (int *)&DAT_00000014;
          cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar7,FUN_00a209e0,&local_20,0,0);
          if (cVar1 == '\0') {
            local_20 = (int *)&DAT_00000014;
            cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_20,0,0);
            if (cVar1 == '\0') {
              local_20 = (int *)0x15;
              cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(uVar7,FUN_00a209e0,&local_20,0,0);
              if (cVar1 == '\0') {
                local_20 = (int *)0x15;
                cVar1 = (**(code **)(PTR_vftable_00c57b18 + 0x74))(0,FUN_00a209e0,&local_20,0,0);
                if (cVar1 == '\0') goto LAB_008da445;
              }
              in_ECX[8] = '\0';
              in_ECX[9] = '\0';
              in_ECX[10] = '\0';
              in_ECX[0xb] = '\0';
              goto LAB_008da445;
            }
          }
          in_ECX[8] = '\x01';
          in_ECX[9] = '\0';
          in_ECX[10] = '\0';
          in_ECX[0xb] = '\0';
          goto LAB_008da445;
        }
      }
      iVar5 = DAT_00c72a20;
      if (*(int *)(in_ECX + 4) != 0x14) {
        iVar3 = *(int *)(in_ECX + 4) + 1;
        *(int *)(in_ECX + 4) = iVar3;
        goto LAB_008da3f8;
      }
      fVar6 = -1890.0;
      in_ECX[4] = '\0';
      in_ECX[5] = '\0';
      in_ECX[6] = '\0';
      in_ECX[7] = '\0';
      goto LAB_008da439;
    }
LAB_008da335:
    if (*(int *)(in_ECX + 4) == 0x14) {
      (**(code **)(*local_28 + 0x14))();
    }
    else {
      *in_ECX = '\x01';
    }
  }
  else {
    iVar4 = (**(code **)(*local_28 + 0x3c))(0,uVar2);
    if (iVar4 == -1) goto LAB_008da445;
    *in_ECX = '\0';
    local_20 = local_28;
    uVar2 = (&DAT_00b24060)[*(int *)(in_ECX + 4)];
    local_1c[0] = *(int *)(in_ECX + 8);
    iVar5 = local_28[4];
    if ((uint)(local_28[5] - iVar5 >> 4) <= uVar2) {
      FUN_00a112c0(0x10,"ActionId is out of range\n");
      iVar5 = local_20[4];
    }
    *(int *)(uVar2 * 0x10 + iVar5 + local_1c[0] * 4) = iVar4;
    switch(uVar2) {
    case 0:
      uVar7 = 0x14;
      break;
    case 1:
      uVar7 = 0x15;
      break;
    case 2:
      uVar7 = 0x16;
      break;
    case 3:
      uVar7 = 0x17;
      break;
    default:
      goto switchD_008da3b6_caseD_4;
    case 0xc:
      uVar7 = 0x13;
    }
    FUN_00a24330(*(undefined4 *)(in_ECX + 8),uVar7,iVar4);
switchD_008da3b6_caseD_4:
    iVar4 = *(int *)(in_ECX + 4) + 1;
    iVar3 = *(int *)(in_ECX + 4);
    iVar5 = DAT_00c72a20;
    if (iVar4 < 0x14) {
      *(int *)(in_ECX + 4) = iVar4;
      iVar3 = iVar4;
      iVar5 = DAT_00c72a20;
    }
LAB_008da3f8:
    if (iVar3 < 3) {
      fVar6 = -1890.0;
    }
    else if (iVar3 < 0x13) {
      fVar6 = -1890.0 - ((float)iVar3 - 2.0) * 23.0;
    }
    else {
      fVar6 = -2304.0;
    }
LAB_008da439:
    *(float *)(iVar5 + 0xf768) = fVar6;
    *(undefined1 *)(iVar5 + 0xc) = 1;
  }
LAB_008da445:
  if ((*(int *)(in_ECX + 0x48) != 0) &&
     ((6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80) ||
      (FUN_00a112c0(0x10,"LayerId out of bounds\n"), 6 < *(int *)(*(int *)(in_ECX + 0x44) + 0x80))))
     ) {
    iVar4 = *(int *)(in_ECX + 0x48);
    iVar5 = *(int *)(iVar4 + 0x50);
    if ((iVar4 == 0) || ((iVar5 < 0 || (*(int *)(iVar4 + 0x1c) <= iVar5)))) {
      FUN_00a112c0(0x10,"id out of bounds\n");
    }
    *(undefined4 *)(*(int *)(in_ECX + 0x4c) + iVar5 * 4) = 0;
    FUN_00408b90(iVar5);
  }
LAB_008da4aa:
  local_8 = 1;
  if (((local_24 != (int *)0x0) && (cVar1 = (**(code **)(*local_24 + 0xc))(), cVar1 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&local_28);
  }
  ExceptionList = local_10;
  return;
}

