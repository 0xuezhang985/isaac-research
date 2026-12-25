
undefined4 FUN_006ace60(float param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int *in_ECX;
  uint uVar11;
  int *local_44;
  float afStack_40 [2];
  uint uStack_38;
  uint uStack_34;
  
  if (in_ECX[10] == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_00a112c0(0x10,"Entity TakeDamage should not be called for Entity Player!");
  }
  if (((param_2 & 0x2000) == 0) && (cVar4 = FUN_006acd10(param_4), cVar4 != '\0')) {
    return 0;
  }
  if (param_1 <= 0.0) goto LAB_006ad14f;
  cVar4 = FUN_006ac560(0);
  if (cVar4 == '\0') {
    if (in_ECX[10] != 0x3b6) goto LAB_006ad14f;
LAB_006acf1f:
    if (in_ECX[0xb] == 0) {
      iVar5 = in_ECX[0xef];
      iVar10 = iVar5;
joined_r0x006acf5a:
      if (iVar10 != 0) goto LAB_006acf96;
    }
  }
  else {
    iVar5 = in_ECX[10];
    if (iVar5 == 0x325) goto LAB_006ad14f;
    if (iVar5 == 0x340) {
      if (((in_ECX[0xb] == 1) && (iVar5 = in_ECX[0xf2], iVar5 != 0)) &&
         ((*(int *)(iVar5 + 0x28) == 0x389 && ((in_ECX[0x2d9] == 0x10 || (in_ECX[0x2d9] == 5))))))
      goto LAB_006acf96;
    }
    else {
      if (iVar5 == 0x3b6) goto LAB_006acf1f;
      if (((iVar5 == 0x379) && (iVar5 = in_ECX[0xef], iVar5 != 0)) &&
         (*(int *)(iVar5 + 0x28) == 0x399)) {
        if (*(int **)(iVar5 + 0x3c0) != in_ECX) goto LAB_006acf96;
        iVar10 = *(int *)(iVar5 + 0x188);
        goto joined_r0x006acf5a;
      }
    }
  }
  local_44 = (int *)CONCAT31(local_44._1_3_,1);
  if ((in_ECX[0x5a] & 0x20000000U) == 0) {
    local_44 = (int *)((uint)local_44._1_3_ << 8);
  }
  iVar5 = FUN_004e7d10(local_44);
  if (iVar5 == 0) {
LAB_006ad14f:
    if (((param_2 & 2) != 0) && (0.0 < param_1)) {
      if (0 < in_ECX[0x84]) {
        return 0;
      }
      in_ECX[0x84] = 10;
    }
    if ((param_2 & 0x40) != 0) {
      if (0 < in_ECX[0x85]) {
        return 0;
      }
      in_ECX[0x85] = param_5;
    }
    if ((((param_2 & 0x2000) == 0) && (cVar4 = (**(code **)(*in_ECX + 0x4c))(), cVar4 != '\0')) &&
       (1 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2))) {
      iVar5 = 0;
      uVar11 = 0;
      do {
        iVar9 = FUN_00417870(uVar11);
        iVar10 = *(int *)(iVar9 + 0x1e68);
        if ((((iVar10 == 0) || (*(int *)(iVar10 + 0x161c) == -1)) ||
            ((*(int *)(iVar9 + 0x161c) <= *(int *)(iVar10 + 0x161c) || (iVar9 == iVar10)))) &&
           (*(int *)(iVar9 + 0x3bc) == 0)) {
          iVar5 = iVar5 + 1;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < (uint)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                              >> 2));
      if (1 < iVar5) {
        param_1 = param_1 * 0.8;
      }
    }
    if ((in_ECX[0x5b] & 0x400000U) != 0) {
      param_1 = param_1 + param_1;
    }
    if ((0.0 < (float)in_ECX[0xe1]) &&
       (cVar4 = FUN_00864560(in_ECX,param_2,param_3,param_4,param_5), cVar4 != '\0')) {
      FUN_006a8190();
      afStack_40[0] = param_1;
      uStack_34 = param_3;
      uStack_38 = param_2;
      FUN_00499960(param_4);
      FUN_006b7db0(afStack_40);
      in_ECX[6] = in_ECX[6] | param_2;
      in_ECX[7] = in_ECX[7] | param_3;
      in_ECX[5] = (int)(param_1 + (float)in_ECX[5]);
      if (*(int *)(param_4 + 0x24) == 0) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_006a9140();
      }
      if ((((1 < *(int *)(DAT_00c71678 + 0x26614)) && (in_ECX[10] == 1)) ||
          (in_ECX[10] - 10U < 0x3de)) && (iVar5 != 0)) {
        FUN_00425ac0(0xf,iVar5);
        iVar10 = FUN_00aefca0();
        *(int *)(iVar5 + 0x16b8) = *(int *)(iVar5 + 0x16b8) + iVar10;
        *(int *)(iVar5 + 0x16bc) = *(int *)(iVar5 + 0x16bc) + iVar10;
      }
      return 1;
    }
    return 0;
  }
LAB_006acf96:
  local_44 = (int *)0x1f5;
  FUN_00956780();
  FUN_0092dc30(local_44,0x3f800000,10,0,0x3f800000,0);
  if ((int *)in_ECX[0xf6] != (int *)0x0) {
    (**(code **)(*(int *)in_ECX[0xf6] + 0x28))();
  }
  uVar6 = FUN_006eef60();
  piVar7 = (int *)FUN_006fe410(1000,0xa0,in_ECX + 0xcf,&DAT_00c7b640,iVar5,0,uVar6,0);
  if (piVar7[0xef] != 0) {
    local_44 = piVar7 + 0xef;
    FUN_004cf210(&local_44);
  }
  piVar7[0xef] = iVar5;
  if (iVar5 != 0) {
    FUN_004cdcf0(piVar7 + 0xef);
  }
  piVar1 = piVar7 + 0xf1;
  if (piVar7[0xf1] != 0) {
    local_44 = piVar1;
    FUN_004cf210(&local_44);
  }
  *piVar1 = (int)in_ECX;
  FUN_004cdcf0(piVar1);
  piVar7[0x11a] = 0;
  piVar7[0x11b] = -0x3e400000;
  if ((in_ECX[0x1f] != 0) &&
     (pfVar8 = (float *)FUN_0040ace0("OverlayEffect"), pfVar8 != (float *)0x0)) {
    fVar2 = pfVar8[1];
    fVar3 = (float)in_ECX[0xd4];
    piVar7[0xd3] = (int)(((*pfVar8 - 0.0) * 0.5) / 0.65 + (float)in_ECX[0xd3]);
    piVar7[0xd4] = (int)(((fVar2 - 4.0) * 0.5) / 0.65 + fVar3);
  }
  (**(code **)(*piVar7 + 0xc))();
  piVar1 = in_ECX + 0xf6;
  if ((int *)in_ECX[0xf6] == piVar7) {
    return 0;
  }
  if ((int *)in_ECX[0xf6] != (int *)0x0) {
    local_44 = piVar1;
    FUN_004cf210(&local_44);
  }
  *piVar1 = (int)piVar7;
  FUN_004cdcf0(piVar1);
  return 0;
}

