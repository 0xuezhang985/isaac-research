/* Static decompiler output; not original source. Address 0x004dd7f0 */

int FUN_004dd7f0(void)

{
  char cVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int in_ECX;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float fVar10;
  char local_50 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af3a60;
  local_1c = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_28 = *(int *)(DAT_00c71678 + 0x18300);
  piVar8 = (int *)((int)*(float *)(in_ECX + 0x3a4) - (int)*(float *)(in_ECX + 0x3a0));
  iVar6 = *(int *)(in_ECX + 0xb64);
  if (iVar6 == 0) {
    *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
    *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
    local_34 = (int *)0x0;
    puStack_20 = &stack0xfffffffc;
    do {
      piVar9 = (int *)((float)((double)(int)local_34 +
                              (double)(&DAT_00bacb00)[-((int)local_34 >> 0x1f)]) * 45.0 *
                      0.017453292);
      local_30 = piVar9;
      FUN_0041d540(uVar2);
      piVar8 = local_30;
      local_2c = piVar9;
      FUN_0041d520();
      local_48 = ((float)local_2c * 100.0 - (float)piVar8 * 0.0) + *(float *)(in_ECX + 0x33c);
      local_44 = (float)piVar8 * 100.0 + (float)local_2c * 0.0 + *(float *)(in_ECX + 0x340);
      uVar5 = FUN_006eef60();
      piVar8 = (int *)FUN_006fe410(1000,0x8d,&local_48,&DAT_00c7b640,in_ECX,0,uVar5,0);
      if (piVar8[0xef] != 0) {
        local_30 = piVar8 + 0xef;
        FUN_004cf210(&local_30);
      }
      piVar8[0xef] = in_ECX;
      FUN_004cdcf0(piVar8 + 0xef);
      piVar8[0x117] = 0x3c;
      piVar8[0x118] = 0x3c;
      (**(code **)(*piVar8 + 0xc))();
      local_34 = (int *)((int)local_34 + 1);
    } while (local_34 < (int *)0x8);
    uVar2 = FUN_006eef60();
    *(uint *)(in_ECX + 0xba0) = uVar2 % 0x1e + 0xf;
  }
  else {
    local_30 = piVar8;
    if (iVar6 == 3) {
      FUN_0040a380(&DAT_00b1bc54,0);
      *(int *)(in_ECX + 0xba0) = *(int *)(in_ECX + 0xba0) - (int)piVar8;
      if (*(int *)(in_ECX + 0xba0) < 1) {
        FUN_0041af60(local_50,0x364,0xffffffff,0xffffffff,0,0);
        local_21 = (uint)local_44 < 8;
        if (local_50[0] == '\0') {
          local_14 = 0;
          FUN_00a648b0(0,0);
          local_14 = 0xffffffff;
        }
        if (local_21 != '\0') {
          *(undefined4 *)(in_ECX + 0xba0) = 0;
          *(undefined4 *)(in_ECX + 0xb64) = 8;
          FUN_0040a380("Attack",0);
        }
      }
      goto LAB_004dde15;
    }
    if (iVar6 != 8) goto LAB_004dde15;
    puStack_20 = &stack0xfffffffc;
    if (*(int *)(in_ECX + 0x7c) != 0) {
      puStack_20 = &stack0xfffffffc;
      cVar1 = FUN_0040add0("Sound");
      if (cVar1 != '\0') {
        local_2c = (int *)0x136;
        FUN_00956780();
        FUN_0092dc30(local_2c,0x3f800000,2,0,0x3f800000,0);
      }
      if ((*(int *)(in_ECX + 0x7c) != 0) && (cVar1 = FUN_0040add0("Shoot"), cVar1 != '\0')) {
        local_2c = (int *)0x6a;
        FUN_00956780();
        FUN_0092dc30(local_2c,0x3f800000,2,0,0x3f800000,0);
        local_2c = (int *)0x109;
        FUN_00956780();
        FUN_0092dc30(local_2c,0x3f800000,2,0,0x3f800000,0);
        *(undefined4 *)(in_ECX + 0xba0) = 1;
        pfVar3 = (float *)FUN_006bec40(&local_48,0);
        local_38 = *pfVar3 - *(float *)(in_ECX + 0x33c);
        local_34 = (int *)(pfVar3[1] - *(float *)(in_ECX + 0x340));
        puVar4 = (undefined4 *)FUN_0067f170();
        piVar8 = (int *)(in_ECX + 0xbec);
        *(undefined4 *)(in_ECX + 0xbb0) = *puVar4;
        *(undefined4 *)(in_ECX + 0xbb4) = puVar4[1];
        if (*piVar8 != 0) {
          local_34 = piVar8;
          FUN_004cf210(&local_34);
        }
        *piVar8 = 0;
      }
    }
    iVar6 = *(int *)(in_ECX + 0xba0);
    if ((0 < iVar6) && (0 < (int)local_30)) {
      do {
        if (iVar6 % 6 == 1) {
          uVar5 = FUN_006eef60();
          local_40 = *(float *)(in_ECX + 0xbb0) * 5.0;
          local_48 = *(float *)(in_ECX + 0xbb0) * 10.0 + *(float *)(in_ECX + 0x33c);
          local_3c = *(float *)(in_ECX + 0xbb4) * 5.0;
          local_44 = *(float *)(in_ECX + 0xbb4) * 10.0 + *(float *)(in_ECX + 0x340);
          piVar8 = (int *)FUN_006fe410(0x364,0,&local_48,&local_40,in_ECX,0,uVar5,0);
          piVar8[0x5a] = piVar8[0x5a] & 0xfffffffb;
          piVar8[0x5b] = piVar8[0x5b];
          local_2c = *(int **)(in_ECX + 0xbec);
          if ((local_2c != (int *)0x0) && (local_2c[0xf0] == 0)) {
            local_34 = piVar8 + 0xef;
            if (piVar8[0xef] != 0) {
              FUN_004cf210(&local_34);
            }
            local_34 = piVar8 + 0xef;
            *local_34 = (int)local_2c;
            FUN_004cdcf0(local_34);
            local_2c = (int *)(*(int *)(in_ECX + 0xbec) + 0x3c0);
            if (*local_2c != 0) {
              local_34 = local_2c;
              FUN_004cf210(&local_34);
            }
            *local_2c = (int)piVar8;
            FUN_004cdcf0(local_2c);
          }
          if (*(int *)(in_ECX + 0xbec) != 0) {
            local_34 = (int *)(in_ECX + 0xbec);
            FUN_004cf210(&local_34);
          }
          *(undefined4 *)(in_ECX + 0xbec) = piVar8;
          FUN_004cdcf0((undefined4 *)(in_ECX + 0xbec));
          (**(code **)(*piVar8 + 0xc))();
          if (ABS(*(float *)(in_ECX + 0xbb0)) <= ABS(*(float *)(in_ECX + 0xbb4))) {
            iVar6 = (uint)(0.0 <= *(float *)(in_ECX + 0xbb4)) * 2 + 1;
          }
          else {
            iVar6 = 2;
            if (*(float *)(in_ECX + 0xbb0) < 0.0) {
              iVar6 = 0;
            }
          }
          piVar8[0x2f0] = iVar6;
          piVar8[0x2f1] = 0x1e;
          iVar6 = *(int *)(in_ECX + 0xba0);
        }
        iVar6 = iVar6 + 1;
        local_30 = (int *)((int)local_30 + -1);
        *(int *)(in_ECX + 0xba0) = iVar6;
      } while (local_30 != (int *)0x0);
    }
    if ((*(int *)(in_ECX + 0x7c) != 0) && (*(char *)(in_ECX + 0x8c) != '\0')) goto LAB_004dde15;
    *(undefined4 *)(in_ECX + 0xba0) = 0x5a;
  }
  *(undefined4 *)(in_ECX + 0xb64) = 3;
LAB_004dde15:
  fVar10 = *(float *)(in_ECX + 0x340);
  iVar7 = (int)((*(float *)(in_ECX + 0x33c) - 40.0) / 40.0 + 0.5);
  iVar6 = (int)((fVar10 - 120.0) / 40.0 + 0.5);
  if ((((-1 < iVar7) && (iVar7 < *(int *)(local_28 + 0xc))) && (-1 < iVar6)) &&
     (iVar6 < *(int *)(local_28 + 0x10))) {
    iVar6 = iVar6 * *(int *)(local_28 + 0xc);
    uVar2 = iVar6 + iVar7;
    if (uVar2 < 0x1c0) {
      iVar7 = *(int *)(local_28 + 0x76c + uVar2 * 4);
      iVar6 = iVar7 / 1000;
      if (iVar7 % 1000 < 900) {
        *(int *)(local_28 + 0x76c + uVar2 * 4) = (iVar7 - iVar7 % 1000) + 900;
        fVar10 = *(float *)(in_ECX + 0x340);
        iVar6 = local_28;
      }
    }
  }
  *(float *)(in_ECX + 0x360) = *(float *)(in_ECX + 0x334) - *(float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x364) = *(float *)(in_ECX + 0x338) - fVar10;
  ExceptionList = local_1c;
  return iVar6;
}

