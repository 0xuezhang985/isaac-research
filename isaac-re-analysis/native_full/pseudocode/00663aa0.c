/* Static decompiler output; not original source. Address 0x00663aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00663aa0(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  float fVar8;
  int *in_ECX;
  float10 fVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  TypeDescriptor *pTVar12;
  TypeDescriptor *pTVar13;
  undefined4 uVar14;
  undefined1 local_a8 [8];
  undefined1 local_a0 [8];
  undefined1 local_98 [16];
  undefined1 local_88 [8];
  int local_80 [4];
  undefined1 local_70 [4];
  int *local_6c;
  undefined1 local_68 [4];
  int local_64;
  int local_60;
  float local_5c;
  int *local_58;
  float local_54;
  int *local_50;
  int *local_4c;
  int local_1c [6];
  
  local_1c[5] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_60 = 0;
  local_58 = in_ECX;
  FUN_009be3e0(0x16,in_ECX[0xfb],&local_60);
  local_80[0] = in_ECX[0xfb];
  local_80[3] = 0x1d;
  iVar3 = in_ECX[0xb];
  local_80[1] = 1;
  local_80[2] = 9;
  if ((iVar3 == 5) || (iVar3 == 0xf)) {
    FUN_006c2750(in_ECX + 0xcf);
    FUN_006c2750(in_ECX + 0xcf);
  }
  else if (iVar3 == 0x12) {
    FUN_006ee440(1,local_80);
    FUN_004d8b50(&local_5c,0xc1000000);
    FUN_006ee440(1,local_80);
    FUN_004d8b50(&local_5c,0xc1000000);
    uVar2 = FUN_00407170();
    local_58 = (int *)0x46;
    FUN_006b31b0(&local_58,0,uVar2,&DAT_00c7b640,0x3f800000);
    iVar3 = FUN_007e9020(3);
    if (iVar3 == 0) {
      uVar2 = FUN_007e90f0();
      FUN_006ee440(1,local_80);
      FUN_00428b20(5,10,in_ECX + 0xcf,&local_5c,0,0xc,uVar2);
      return;
    }
  }
  else if (iVar3 == 10) {
    local_58 = in_ECX + 0xf7;
    iVar3 = FUN_007e9020(4);
    if (0 < iVar3) {
      do {
        uVar2 = FUN_007e90f0();
        FUN_006ee440(1,local_80);
        FUN_00428b20(5,0x14,in_ECX + 0xcf,&local_54,0,0,uVar2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  else if (iVar3 == 2) {
    local_4c = in_ECX + 0xf7;
    iVar3 = FUN_007e9020(2);
    local_50 = (int *)(iVar3 + 1);
    if (0 < (int)local_50) {
      do {
        iVar3 = local_60;
        iVar4 = FUN_007e9020(2);
        if ((iVar4 == 0) || ((iVar3 != 0 && (iVar3 = FUN_007e9020(5), iVar3 != 0)))) {
          iVar3 = FUN_007e9020(4);
          iVar3 = iVar3 + 1;
          if (0 < iVar3) {
            piVar6 = in_ECX + 0xcf;
            do {
              uVar2 = FUN_007e90f0();
              FUN_006ee440(1,local_80);
              FUN_00428b20(5,0x14,piVar6,local_68,0,0,uVar2);
              iVar3 = iVar3 + -1;
              in_ECX = local_58;
            } while (iVar3 != 0);
          }
        }
        else {
          uVar2 = FUN_007e90f0();
          FUN_006ee440(1,local_80);
          FUN_00428b20(5,10,in_ECX + 0xcf,local_70,0,0,uVar2);
        }
        local_50 = (int *)((int)local_50 + -1);
      } while (local_50 != (int *)0x0);
      return;
    }
  }
  else if (iVar3 == 0xc) {
    FUN_007e8f90(local_80[0],0x1f);
    iVar3 = FUN_007e9020(100);
    if (iVar3 == 0) {
      uVar2 = FUN_007e90f0();
      uVar2 = FUN_00737380(&DAT_00b64be0,10,uVar2,0x1e,1,0);
      uVar5 = FUN_007e90f0();
      uVar14 = 0;
      pTVar13 = &IsaacRepentancePlus::Entity_Pickup::RTTI_Type_Descriptor;
      pTVar12 = &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor;
      uVar10 = 0;
      uVar2 = FUN_00428b20(5,100,in_ECX + 0xcf,&DAT_00c7b640,0,uVar2,uVar5);
      piVar6 = (int *)__RTDynamicCast(uVar2,uVar10,pTVar12,pTVar13,uVar14);
      FUN_006e1a80(9);
      (**(code **)(*piVar6 + 0xc))();
      (**(code **)(*in_ECX + 0x28))();
      return;
    }
    iVar3 = FUN_007e9020(4);
    iVar3 = iVar3 + 1;
    if (0 < iVar3) {
      do {
        uVar2 = FUN_007e90f0();
        FUN_006ee440(1,local_80);
        FUN_00428b20(5,0x46,in_ECX + 0xcf,&local_5c,0,0,uVar2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      return;
    }
  }
  else if (iVar3 == 0x13) {
    if ((*(char *)(*(int *)(DAT_00c71678 + 0x18300) + 1) != '\0') &&
       (uVar7 = FUN_007e9020(100), 0x20 < uVar7)) {
      if (uVar7 < 0x42) {
        uVar2 = FUN_007e90f0();
        FUN_006ee440(1,local_80);
        uVar10 = 3;
      }
      else {
        if (0x5e < uVar7) {
          uVar2 = FUN_007e90f0();
          FUN_00428b20(5,100,in_ECX + 0xcf,&DAT_00c7b640,0,0xb,uVar2);
          return;
        }
        uVar2 = FUN_007e90f0();
        FUN_006ee440(1,local_80);
        uVar10 = 4;
      }
      uVar5 = 10;
LAB_00663f4c:
      local_54 = local_5c * 0.4;
      local_50 = (int *)((float)local_58 * 0.4);
      FUN_00428b20(5,uVar5,in_ECX + 0xcf,&local_54,0,uVar10,uVar2);
      return;
    }
  }
  else {
    iVar3 = FUN_007e9020(5);
    if (iVar3 == 0) {
      iVar3 = FUN_007e9020(2);
      if (iVar3 != 0) {
        uVar2 = FUN_007e90f0();
        FUN_006ee440(1,local_80);
        local_54 = local_5c * 0.4;
        local_50 = (int *)((float)local_58 * 0.4);
        FUN_00428b20(5,0x46,in_ECX + 0xcf,&local_54,0,0,uVar2);
        return;
      }
      uVar2 = FUN_007e90f0();
      FUN_006ee440(1,local_80);
      uVar10 = 0;
      uVar5 = 0x15e;
      goto LAB_00663f4c;
    }
    fVar9 = (float10)FUN_007e9080();
    local_50 = (int *)(float)fVar9;
    if ((float)local_50 < 0.01) {
      uVar2 = FUN_007e90f0();
      FUN_00428b20(5,0x32,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar2);
      return;
    }
    fVar9 = (float10)FUN_007e9080();
    local_50 = (int *)(float)fVar9;
    if ((float)local_50 < 0.01) {
      uVar2 = FUN_007e90f0();
      FUN_00428b20(5,0x3c,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar2);
      return;
    }
    FUN_007e8f90(in_ECX[0xfb],0x1b);
    iVar4 = FUN_007e9020(4);
    iVar3 = 2;
    if (2 < iVar4) {
      iVar3 = iVar4;
    }
    local_64 = iVar3;
    iVar4 = FUN_007e9020(3);
    if ((iVar4 != 0) && (cVar1 = FUN_0044bfb0(0x2a), cVar1 != '\0')) {
      local_64 = iVar3 + 1;
    }
    local_1c[0] = 0x2d;
    local_1c[1] = 0x2c;
    local_1c[2] = 0x22;
    local_1c[3] = 0x29;
    local_1c[4] = 0x24;
    local_4c = (int *)0x0;
    do {
      uVar2 = FUN_007e90f0();
      local_6c = (int *)FUN_009be3e0(local_1c[(int)local_4c],uVar2,0);
      if (local_6c != (int *)0x0) {
        iVar3 = local_1c[(int)local_4c];
        cVar1 = FUN_00771550(iVar3,0);
        if ((cVar1 != '\0') &&
           (((iVar3 != 0x22 || (cVar1 = FUN_00771550(0x16,0), cVar1 == '\0')) ||
            (uVar7 = FUN_006eef60(), uVar7 % 5 == 0)))) {
          iVar4 = FUN_009bea80(iVar3);
          local_50 = (int *)0x21;
          if (iVar4 == 2) {
            local_50 = (int *)0x42;
          }
          else if (2 < iVar4) {
            local_50 = (int *)0x64;
          }
          FUN_0065cf80(iVar3);
          fVar8 = (float)FUN_007e9020(100);
          if ((uint)fVar8 < local_50) {
            local_4c = (int *)0xa;
            switch(iVar3) {
            case 0x22:
              local_4c = (int *)0xa;
              break;
            case 0x24:
              local_4c = (int *)0x1e;
              break;
            case 0x29:
              local_4c = (int *)0x28;
              break;
            case 0x2c:
              local_4c = (int *)0x46;
              break;
            case 0x2d:
              local_4c = (int *)0x12c;
            }
            local_50 = in_ECX + 0xcf;
            FUN_006ee440(1,local_80);
            FUN_0065cf80(iVar3);
            uVar2 = FUN_007e90f0();
            FUN_00428b20(5,local_4c,in_ECX + 0xcf,local_98,0,0,uVar2);
            goto LAB_00664266;
          }
        }
      }
      local_4c = (int *)((int)local_4c + 1);
    } while (local_4c < 5);
    local_50 = in_ECX + 0xcf;
LAB_00664266:
    piVar6 = in_ECX + 0xcf;
    local_4c = (int *)0x0;
    iVar3 = local_60;
    if (0 < local_64) {
      do {
        FUN_007e90f0();
        local_6c = (int *)((float)((double)in_ECX[0xf7] +
                                  (double)(&DAT_00bacb00)[-(in_ECX[0xf7] >> 0x1f)]) * 2.3283062e-10)
        ;
        if (0.35 <= (float)local_6c) {
          if ((0.55 <= (float)local_6c) || ((iVar3 != 0 && (iVar3 = FUN_007e9020(5), iVar3 != 0))))
          {
            if (0.7 <= (float)local_6c) {
              uVar2 = FUN_007e90f0();
              FUN_006ee440(1,local_80);
              puVar11 = local_88;
              uVar5 = 0x28;
            }
            else {
              uVar2 = FUN_007e90f0();
              FUN_006ee440(1,local_80);
              puVar11 = local_a8;
              uVar5 = 0x1e;
            }
            FUN_00428b20(5,uVar5,piVar6,puVar11,0,0,uVar2);
            iVar3 = local_60;
          }
          else {
            uVar2 = FUN_007e90f0();
            FUN_006ee440(1,local_80);
            FUN_00428b20(5,10,piVar6,local_a0,0,0,uVar2);
            iVar4 = FUN_007e9020(2);
            iVar3 = local_60;
            if (iVar4 == 0) {
              local_64 = local_64 + -1;
            }
          }
        }
        else {
          iVar4 = FUN_007e9020(3);
          iVar4 = iVar4 + 1;
          piVar6 = local_50;
          if (0 < iVar4) {
            local_6c = local_58 + 0xcf;
            do {
              uVar2 = FUN_007e90f0();
              FUN_006ee440(1,local_80);
              FUN_00428b20(5,0x14,local_6c,local_98,0,0,uVar2);
              iVar4 = iVar4 + -1;
              piVar6 = local_50;
              iVar3 = local_60;
            } while (iVar4 != 0);
          }
        }
        local_4c = (int *)((int)local_4c + 1);
      } while ((int)local_4c < local_64);
      return;
    }
  }
  return;
}

