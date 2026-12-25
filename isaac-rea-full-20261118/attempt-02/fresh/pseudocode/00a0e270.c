/* Static decompiler output; not original source. Address 0x00a0e270 */

void FUN_00a0e270(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int in_ECX;
  int *extraout_ECX;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_2c;
  int *apiStack_20 [2];
  undefined4 uStack_18;
  float fStack_14;
  undefined1 auStack_10 [12];
  
  FUN_009f3540(param_1,param_2,param_3);
  local_2c = *(int *)(in_ECX + 4);
  if (local_2c == 0) {
LAB_00a0e2c3:
    local_2c = 0;
  }
  else {
    if (*(int *)(local_2c + 0x28) != 1) {
      if (*(int *)(local_2c + 0x28) != 3) goto LAB_00a0e2c3;
      local_2c = *(int *)(local_2c + 0x410);
      if (local_2c == 0) goto LAB_00a0e2cb;
    }
    FUN_007706e0(0x18a,0);
  }
LAB_00a0e2cb:
  piVar7 = *(int **)(in_ECX + 0x44);
  iVar2 = 0;
  if (piVar7 != (int *)0x0) {
    iVar2 = (*(char *)((int)piVar7 + 0x171) != '\0') + 1;
  }
  *(int *)(in_ECX + 0x1c) = iVar2;
  if (((char)param_2 != '\0') &&
     (*(float *)(in_ECX + 0xc) <= 0.0 && *(float *)(in_ECX + 0xc) != 0.0)) {
    if ((char)param_3 != '\0') {
      return;
    }
    piVar8 = piVar7;
    if ((piVar7 != (int *)0x0) && (piVar7[0x362] == 1)) {
      (**(code **)(*piVar7 + 0x28))();
      piVar7 = *(int **)(in_ECX + 0x44);
      piVar8 = extraout_ECX;
    }
    if (piVar7 == (int *)0x0) {
      fVar10 = *(float *)(in_ECX + 0x10);
      *(float *)(in_ECX + 0xc) = fVar10 + fVar10;
      FUN_009f56c0(7 - (int)(fVar10 * -0.45),piVar8);
      uStack_18 = *param_1;
      fStack_14 = (float)param_1[1];
      cVar1 = FUN_009f3360();
      if (cVar1 == '\0') {
        FUN_00a0ffc0();
      }
      else {
        puVar3 = (undefined4 *)FUN_0067f170();
        uStack_18 = *puVar3;
        fStack_14 = (float)puVar3[1];
      }
      apiStack_20[0] = (int *)(fStack_14 * 10.0);
      FUN_009f5890(auStack_10,&uStack_18);
      puVar3 = (undefined4 *)FUN_00a10030(auStack_10);
      uStack_18 = *puVar3;
      fStack_14 = (float)puVar3[1];
      uVar4 = FUN_006eef60();
      uVar5 = FUN_009f3bd0(auStack_10);
      iVar6 = FUN_006fe410(3,0xf0,uVar5,&DAT_00c7b640,local_2c,0,uVar4,0);
      iVar2 = *(int *)(in_ECX + 0x44);
      piVar7 = (int *)(in_ECX + 0x44);
      if (iVar2 != iVar6) {
        if (iVar2 != 0) {
          apiStack_20[0] = piVar7;
          FUN_004cf210(apiStack_20);
        }
        *piVar7 = iVar6;
        iVar2 = 0;
        if (iVar6 != 0) {
          FUN_004cdcf0(piVar7);
          iVar2 = *piVar7;
        }
      }
      *(uint *)(iVar2 + 0x168) = *(uint *)(iVar2 + 0x168) & 0xfffffffb;
      *(undefined4 *)(iVar2 + 0x16c) = *(undefined4 *)(iVar2 + 0x16c);
      puVar3 = (undefined4 *)FUN_00a10030(auStack_10);
      uVar4 = puVar3[1];
      iVar2 = *piVar7;
      *(undefined4 *)(iVar2 + 0x334) = *puVar3;
      *(undefined4 *)(iVar2 + 0x338) = uVar4;
      (**(code **)(*(int *)*piVar7 + 0xc))();
      FUN_00956780();
      FUN_0092dc30(0x1ee,0x3f800000,2,0,0x3f800000,0);
      FUN_009f7930(&uStack_18,1);
      piVar7 = *(int **)(in_ECX + 0x44);
    }
  }
  if (piVar7 == (int *)0x0) {
    *(float *)(in_ECX + 0x3c) = DAT_00c7b640;
    *(float *)(in_ECX + 0x40) = DAT_00c7b644;
  }
  else {
    iVar2 = *(int *)(in_ECX + 4);
    fVar10 = DAT_00c7b640;
    fVar11 = DAT_00c7b644;
    if (iVar2 != 0) {
      fVar10 = *(float *)(iVar2 + 0x33c);
      fVar11 = *(float *)(iVar2 + 0x340);
    }
    fVar10 = (float)piVar7[0xcf] - fVar10;
    fVar11 = (float)piVar7[0xd0] - fVar11;
    fVar9 = fVar10 * fVar10 + fVar11 * fVar11;
    FUN_00435a50();
    if (fVar9 <= 0.0) {
      *(float *)(in_ECX + 0x3c) = fVar10;
      *(float *)(in_ECX + 0x40) = fVar11;
    }
    else {
      *(float *)(in_ECX + 0x3c) = fVar10 * (1.0 / fVar9);
      *(float *)(in_ECX + 0x40) = fVar11 * (1.0 / fVar9);
    }
  }
  if (((char)param_2 == '\0') && (*(int *)(in_ECX + 0x44) != 0)) {
    *(undefined4 *)(*(int *)(in_ECX + 0x44) + 0xd88) = 1;
  }
  return;
}

