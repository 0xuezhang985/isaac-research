/* Static decompiler output; not original source. Address 0x009091a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009091a0(int *param_1)

{
  void *_Src;
  void *_Dst;
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *in_ECX;
  undefined1 *puVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 local_7c [4];
  undefined4 local_78;
  int *local_74;
  char local_70 [4];
  int local_6c;
  undefined1 local_68 [4];
  int *local_64;
  undefined4 local_60;
  int *piStack_5c;
  int *local_54;
  int local_50;
  uint local_4c;
  undefined8 local_48;
  undefined4 local_40 [2];
  undefined8 local_38;
  int local_30;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b08dd5;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_54 = param_1;
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    local_48 = 0;
    local_48._4_4_ = 0;
    local_48._0_4_ = 0;
    uVar12 = local_48._4_4_;
    uVar13 = (undefined4)local_48;
  }
  else {
    uVar12 = *(undefined4 *)(iVar3 + 0xc);
    uVar13 = *(undefined4 *)(iVar3 + 8);
  }
  local_74 = in_ECX;
  local_24 = uVar2;
  FUN_00912450(uVar13,uVar12);
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    local_48 = 0;
    local_48._4_4_ = 0;
    local_48._0_4_ = 0;
    uVar12 = local_48._4_4_;
    uVar13 = (undefined4)local_48;
  }
  else {
    uVar12 = *(undefined4 *)(iVar3 + 0xc);
    uVar13 = *(undefined4 *)(iVar3 + 8);
  }
  cVar1 = FUN_00907c10(uVar13,uVar12);
  if (cVar1 == '\0') {
    local_40[0] = 4;
    if (param_1[1] == 0) {
      local_38 = 0;
    }
    else {
      local_38 = *(undefined8 *)(param_1[1] + 8);
    }
    local_30 = in_ECX[3];
    if (DAT_00c79a58 == 0) {
      FUN_00a112c0(0x10,"Attempting to create a message when there is no multiplayer service\n",
                   uVar2);
    }
    uVar13 = 5;
    uVar12 = 0x18;
    FUN_00a78160(local_68,1,local_40,0x18,5);
    local_14 = 0;
    FUN_008ef1d0(local_68);
    FUN_00a29740(param_1,uVar12,uVar13);
    local_14 = 1;
    if (((local_64 != (int *)0x0) && (cVar1 = (**(code **)(*local_64 + 0xc))(), cVar1 != '\0')) &&
       (DAT_00c7f070 != (code *)0x0)) {
      (*DAT_00c7f070)(local_68);
    }
    local_14 = 0xffffffff;
  }
  local_4c = 0;
  if (in_ECX[0x617] - in_ECX[0x616] >> 4 != 0) {
    local_50 = 0;
    do {
      local_48 = FUN_00a23920();
      FUN_00914480(&local_48);
      local_4c = local_4c + 1;
      local_50 = local_50 + 0x10;
      param_1 = local_54;
    } while (local_4c < (uint)(in_ECX[0x617] - in_ECX[0x616] >> 4));
  }
  iVar3 = param_1[1];
  if (iVar3 == 0) {
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
  }
  else {
    local_50 = *(undefined4 *)(iVar3 + 8);
    local_4c = *(undefined4 *)(iVar3 + 0xc);
  }
  uVar12 = (**(code **)(*param_1 + 4))();
  FUN_00a112c0(1,
               "[Frame: %d] NetManager::RemoveRemotePlayer(UserProfile) Removing remote player \"%s\" %llu \n"
               ,in_ECX[3],uVar12,local_50,local_4c);
  piStack_5c = *(int **)(DAT_00c7169c + 0x4b27c);
  iVar3 = *(int *)(DAT_00c7169c + 0x4b278);
  if ((int *)*(int *)(DAT_00c7169c + 0x4b278) != piStack_5c) {
LAB_009093b4:
    iVar8 = *(int *)(iVar3 + 4);
    if (iVar8 == 0) {
      local_48 = 0;
      local_50 = 0;
      local_4c = 0;
    }
    else {
      local_4c = *(undefined4 *)(iVar8 + 8);
      local_50 = *(undefined4 *)(iVar8 + 0xc);
    }
    iVar8 = iVar3 + 0x14;
    lVar11 = FUN_00a23920();
    if (lVar11 != CONCAT44(local_50,local_4c)) goto LAB_009093f2;
    piVar9 = piStack_5c;
    if ((int *)iVar8 != piStack_5c) {
      puVar5 = (undefined1 *)(iVar3 + 8);
      do {
        *(undefined4 *)(puVar5 + -4) = *(undefined4 *)(puVar5 + 0x10);
        iVar8 = iVar8 + 0x14;
        *puVar5 = puVar5[0x14];
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar5 + 0x18);
        *(undefined4 *)(puVar5 + 8) = *(undefined4 *)(puVar5 + 0x1c);
        puVar5 = puVar5 + 0x14;
      } while ((int *)iVar8 != piStack_5c);
      piVar9 = (int *)*(int *)(DAT_00c7169c + 0x4b27c);
    }
    iVar3 = DAT_00c7169c;
    *(undefined ***)((int)piVar9 + -0x14) = KAGE::System::UserProfileBase::vftable;
    *(int *)(iVar3 + 0x4b27c) = *(int *)(iVar3 + 0x4b27c) + -0x14;
  }
LAB_00909444:
  iVar3 = local_54[1];
  if (iVar3 == 0) {
    local_48 = 0;
    local_48._4_4_ = 0;
    local_48._0_4_ = 0;
    uVar12 = local_48._4_4_;
    uVar13 = (undefined4)local_48;
  }
  else {
    uVar12 = *(undefined4 *)(iVar3 + 0xc);
    uVar13 = *(undefined4 *)(iVar3 + 8);
  }
  FUN_008feaf0(uVar13,uVar12);
  iVar3 = in_ECX[1];
  local_64 = (int *)*in_ECX;
  uVar2 = iVar3 - (int)local_64 >> 2;
  local_4c = 0;
  local_48._4_4_ = uVar2;
  if (uVar2 == 0) {
LAB_00909b6b:
    local_64 = (int *)0x0;
    piVar9 = (int *)*in_ECX;
    uVar2 = iVar3 - (int)piVar9 >> 2;
    if (uVar2 != 0) {
      uVar10 = *(int *)(DAT_00c71678 + 0x1baac) - (int)*(int **)(DAT_00c71678 + 0x1baa8) >> 2;
      do {
        uVar6 = 0;
        piVar4 = *(int **)(DAT_00c71678 + 0x1baa8);
        if (uVar10 != 0) {
          do {
            iVar3 = *piVar4;
            if (*(int *)(iVar3 + 0x1618) == *(int *)(*piVar9 + 0xc)) {
              if ((iVar3 != 0) && (*(char *)(iVar3 + 0x20a9) == '\0')) {
                ExceptionList = local_1c;
                return;
              }
              break;
            }
            uVar6 = uVar6 + 1;
            piVar4 = piVar4 + 1;
          } while (uVar6 < uVar10);
        }
        local_64 = (int *)((int)local_64 + 1);
        piVar9 = piVar9 + 1;
        in_ECX = local_74;
      } while (local_64 < uVar2);
    }
    if (*(int *)(DAT_00c71678 + 0x26614) < 2) {
      in_ECX[0x62d] = 0;
      in_ECX[0x62c] = in_ECX[3] + 0x3c;
    }
    ExceptionList = local_1c;
    return;
  }
  while( true ) {
    iVar3 = *local_64;
    iVar8 = *(int *)(iVar3 + 0x374);
    if (iVar8 == 0) {
      local_78 = 0;
      local_60 = 0;
      piStack_5c = (int *)0x0;
    }
    else {
      piStack_5c = *(int **)(iVar8 + 8);
      local_78 = *(undefined4 *)(iVar8 + 0xc);
    }
    local_50 = iVar3;
    lVar11 = FUN_00a23920();
    if (lVar11 == CONCAT44(local_78,piStack_5c)) break;
    local_4c = local_4c + 1;
    local_64 = local_64 + 1;
    if (local_48._4_4_ <= local_4c) goto LAB_00909b68;
  }
  if ((iVar3 != 0) && (iVar8 = FUN_004253d0(), in_ECX = local_74, iVar8 != 0)) {
    if (**(char **)(DAT_00c71678 + 0x18300) != '\0') {
      local_64 = (int *)0x2;
      do {
        iVar3 = FUN_004253d0();
        uVar13 = 0;
        local_48._0_4_ = *(undefined4 *)(iVar3 + 0x33c);
        local_48._4_4_ = *(uint *)(iVar3 + 0x340);
        uVar12 = FUN_00813520(local_7c,&local_48,0,0,0,0);
        FUN_00771800(uVar12,uVar13);
        local_64 = (int *)((int)local_64 + -1);
      } while (local_64 != (int *)0x0);
      local_64 = (int *)0x0;
      FUN_004253d0();
      iVar3 = FUN_007ad440();
      if (iVar3 != 0) {
        do {
          iVar3 = FUN_004253d0();
          local_48._0_4_ = *(undefined4 *)(iVar3 + 0x33c);
          local_48._4_4_ = *(uint *)(iVar3 + 0x340);
          uVar12 = FUN_00813520(local_7c,&local_48,0,0,0,0);
          piVar9 = local_64;
          FUN_007a48f0(local_64,uVar12);
          local_64 = (int *)((int)piVar9 + 1);
          FUN_004253d0();
          piVar4 = (int *)FUN_007ad440();
        } while ((int *)((int)piVar9 + 1) < piVar4);
      }
      cVar1 = FUN_007706e0(0x147,0);
      if (cVar1 != '\0') {
        FUN_0078f840(0x147,0,0,1);
        uVar12 = FUN_00812d00(local_68);
        FUN_00813520(&local_48,uVar12,0,1,0,0);
        uVar12 = FUN_006eef60();
        FUN_00428b20(5,100,&local_48,&DAT_00c7b640,0,0x147,uVar12);
      }
      cVar1 = FUN_007706e0(0x148,0);
      if (cVar1 != '\0') {
        FUN_0078f840(0x148,0,0,1);
        uVar12 = FUN_00812d00(local_68);
        FUN_00813520(&local_48,uVar12,0,1,0,0);
        uVar12 = FUN_006eef60();
        FUN_00428b20(5,100,&local_48,&DAT_00c7b640,0,0x148,uVar12);
      }
      cVar1 = FUN_007706e0(0xee,0);
      if (cVar1 != '\0') {
        FUN_0078f840(0xee,0,0,1);
        uVar12 = FUN_00812d00(local_68);
        FUN_00813520(&local_48,uVar12,0,1,0,0);
        uVar12 = FUN_006eef60();
        FUN_00428b20(5,100,&local_48,&DAT_00c7b640,0,0xee,uVar12);
      }
      cVar1 = FUN_007706e0(0xef,0);
      if (cVar1 != '\0') {
        FUN_0078f840(0xef,0,0,1);
        uVar12 = FUN_00812d00(local_68);
        FUN_00813520(&local_48,uVar12,0,1,0,0);
        uVar12 = FUN_006eef60();
        FUN_00428b20(5,100,&local_48,&DAT_00c7b640,0,0xef,uVar12);
      }
      cVar1 = FUN_007706e0(0x272,0);
      if (cVar1 != '\0') {
        FUN_0078f840(0x272,0,0,1);
        uVar12 = FUN_00812d00(local_68);
        FUN_00813520(&local_48,uVar12,0,1,0,0);
        uVar12 = FUN_006eef60();
        FUN_00428b20(5,100,&local_48,&DAT_00c7b640,0,0x272,uVar12);
      }
      cVar1 = FUN_007706e0(0x273,0);
      if (cVar1 != '\0') {
        FUN_0078f840(0x273,0,0,1);
        uVar12 = FUN_00812d00(local_68);
        FUN_00813520(&local_48,uVar12,0,1,0,0);
        uVar12 = FUN_006eef60();
        FUN_00428b20(5,100,&local_48,&DAT_00c7b640,0,0x273,uVar12);
      }
      FUN_0041af60(local_70,6,0xb,0xffffffff,0,0);
      piVar9 = (int *)0x0;
      local_14 = 2;
      if (local_64 != (int *)0x0) {
        do {
          if (*(int *)(*(int *)(local_6c + (int)piVar9 * 4) + 0x3c8) == iVar8) {
            uVar12 = FUN_006eef60();
            iVar3 = *(int *)(local_6c + (int)piVar9 * 4);
            local_48._0_4_ = *(undefined4 *)(iVar3 + 0x33c);
            local_48._4_4_ = *(uint *)(iVar3 + 0x340);
            FUN_00428b20(1000,0xf,&local_48,&DAT_00c7b640,0,0,uVar12);
            (**(code **)(**(int **)(local_6c + (int)piVar9 * 4) + 0x28))();
          }
          piVar9 = (int *)((int)piVar9 + 1);
        } while (piVar9 < local_64);
      }
      local_14 = 0xffffffff;
      if (local_70[0] == '\0') {
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        if (local_6c != 0) {
          uVar10 = *(uint *)(local_6c + -4);
          uVar2 = *puVar7;
          *puVar7 = *puVar7 - uVar10;
          puVar7[1] = puVar7[1] - (uint)(uVar2 < uVar10);
          free((uint *)(local_6c + -4));
        }
      }
      local_14 = 0xffffffff;
      iVar3 = local_50;
    }
    uVar12 = FUN_004253d0();
    in_ECX = local_74;
    iVar8 = *(int *)(iVar3 + 0x374);
    if (iVar8 == 0) {
      local_48._4_4_ = 0;
      local_48._0_4_ = 0;
    }
    else {
      local_48._0_4_ = *(undefined4 *)(iVar8 + 8);
      local_48._4_4_ = *(uint *)(iVar8 + 0xc);
    }
    FUN_0090c740(&local_48,uVar12);
  }
  piStack_5c = (int *)FUN_004253d0();
  if (piStack_5c != (int *)0x0) {
    local_54 = (int *)piStack_5c[0x79a];
    FUN_007a1090(0);
    FUN_009ba000(piStack_5c,extraout_ECX);
    FUN_00417670(piStack_5c);
    FUN_00417670(piStack_5c);
    FUN_00417670(piStack_5c);
    FUN_00417670(piStack_5c);
    FUN_00417670(piStack_5c);
    *(undefined1 *)(piStack_5c + 0x5c) = 0;
    FUN_0041b570(piStack_5c[10],piStack_5c[0xb],piStack_5c[0xc]);
    if (*(int **)(DAT_00c71678 + 0x1bb24) == piStack_5c) {
      *(undefined4 *)(DAT_00c71678 + 0x1bb24) = 0;
    }
    if (local_54 != (int *)0x0) {
      FUN_00417670(local_54);
      FUN_00417670(local_54);
      FUN_00417670(local_54);
      FUN_00417670(local_54);
      FUN_00417670(local_54);
      *(undefined1 *)(local_54 + 0x5c) = 0;
      FUN_0041b570(local_54[10],local_54[0xb],local_54[0xc]);
      piVar9 = local_54;
      (**(code **)(*local_54 + 0x44))();
      (**(code **)*piVar9)(1);
    }
    piVar9 = piStack_5c;
    (**(code **)(*piStack_5c + 0x44))();
    (**(code **)*piVar9)(1);
    iVar3 = local_50;
  }
  FUN_00a112c0(1,"[Frame %d] Removing input device with ID %d \n",in_ECX[3],
               *(undefined4 *)(*(int *)(*in_ECX + local_4c * 4) + 0xc));
  _Dst = (void *)(*in_ECX + local_4c * 4);
  _Src = (void *)((int)_Dst + 4);
  memmove(_Dst,_Src,in_ECX[1] - (int)_Src);
  in_ECX[1] = in_ECX[1] + -4;
  FUN_00906020(iVar3);
LAB_00909b68:
  iVar3 = in_ECX[1];
  goto LAB_00909b6b;
LAB_009093f2:
  iVar3 = iVar8;
  if ((int *)iVar8 == piStack_5c) goto LAB_00909444;
  goto LAB_009093b4;
}

