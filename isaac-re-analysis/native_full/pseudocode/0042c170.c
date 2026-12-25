/* Static decompiler output; not original source. Address 0x0042c170 */

undefined4 FUN_0042c170(void)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  undefined1 local_2c [8];
  char local_24 [4];
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af1df0;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_0041af60(local_24,5,0xffffffff,0xffffffff,0,0);
  uVar7 = 0;
  uVar11 = 0;
  uVar8 = uVar7;
  if (local_18 != 0.0) {
    do {
      uVar7 = uVar8 + 1;
      if (*(int *)(*(int *)(local_20 + uVar11 * 4) + 0x2c) == 100) {
        uVar7 = uVar8;
      }
      uVar11 = uVar11 + 1;
      uVar8 = uVar7;
    } while (uVar11 < (uint)local_18);
  }
  iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4);
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 0x10) == 0) {
LAB_0042c228:
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 == 0) goto LAB_0042c24b;
    }
    else {
      iVar10 = *(int *)(*(int *)(iVar3 + 0x10) + 0x48);
      if ((((iVar10 == 8) || (iVar10 == 0xb)) || (iVar10 == 0xc)) ||
         ((iVar10 == 9 || (iVar10 == 10)))) {
        if (9 < uVar7) goto LAB_0042c250;
        if (iVar3 == 0) goto LAB_0042c24b;
        goto LAB_0042c228;
      }
      iVar3 = *(int *)(iVar3 + 0x10);
    }
    iVar3 = *(int *)(iVar3 + 0x48);
    if (((iVar3 == 8) || (iVar3 == 0xb)) || ((iVar3 == 0xc || ((iVar3 == 9 || (iVar3 == 10))))))
    goto LAB_0042c281;
  }
LAB_0042c24b:
  if (4 < uVar7) {
LAB_0042c250:
    if (local_24[0] == '\0') {
      local_8 = 0;
      FUN_00a648b0(0,0);
    }
    ExceptionList = local_10;
    return 0;
  }
LAB_0042c281:
  if (local_24[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar9 = &DAT_00c7f618;
    }
    else {
      puVar9 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_20 != 0) {
      uVar8 = *(uint *)(local_20 + -4);
      uVar7 = *puVar9;
      *puVar9 = *puVar9 - uVar8;
      puVar9[1] = puVar9[1] - (uint)(uVar7 < uVar8);
      free((void *)(local_20 + -4));
    }
    local_8 = 0xffffffff;
  }
  iVar10 = 10;
  iVar3 = (**(code **)(*in_ECX + 0x88))();
  if (iVar3 == 0) {
    uVar4 = (**(code **)(*in_ECX + 0x88))();
    switch(uVar4) {
    case 1:
      iVar10 = 0x14;
      break;
    case 2:
      iVar10 = 0x1e;
      break;
    case 3:
      iVar10 = 0x28;
    }
  }
  else if (iVar3 == 1) {
    iVar3 = (**(code **)(*in_ECX + 0x88))();
    if (iVar3 == 0) {
      iVar10 = 0x45;
    }
    else if (iVar3 == 1) {
      iVar10 = 0x46;
    }
    else if (iVar3 == 2) {
      uVar7 = 0;
      piVar5 = (int *)(DAT_00c71678 + 0x1baa8);
      iVar3 = DAT_00c71678;
      if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar5 >> 2 != 0) {
        do {
          iVar10 = piVar5[1];
          if (iVar10 - *piVar5 >> 2 == 0) {
            FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
            iVar10 = piVar5[1];
            iVar3 = DAT_00c71678;
          }
          piVar5 = (int *)*piVar5;
          if (uVar7 < (uint)(iVar10 - (int)piVar5 >> 2)) {
            piVar5 = piVar5 + uVar7;
          }
          if (*(int *)(*piVar5 + 0x1580) != 0) {
            iVar10 = 0x5a;
            goto LAB_0042c436;
          }
          piVar5 = (int *)(iVar3 + 0x1baa8);
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)(*(int *)(iVar3 + 0x1baac) - *piVar5 >> 2));
      }
      uVar7 = FUN_006eef60();
      iVar10 = 0x46 - (uint)((uVar7 & 1) != 0);
    }
  }
  else if (iVar3 == 2) {
    uVar4 = (**(code **)(*in_ECX + 0x88))();
    switch(uVar4) {
    case 0:
      iVar10 = 0x32;
      break;
    case 1:
      iVar10 = 0x33;
      break;
    case 2:
      iVar10 = 0x34;
      break;
    case 3:
      iVar10 = 0x168;
    }
  }
LAB_0042c436:
  uVar4 = FUN_006eef60(uVar2);
  iVar3 = *(int *)(DAT_00c71678 + 0x18300);
  local_18 = *(float *)(iVar3 + 0x1c) - *(float *)(iVar3 + 0x14);
  local_14 = *(float *)(iVar3 + 0x20) - *(float *)(iVar3 + 0x18);
  iVar6 = FUN_006eef60();
  fVar1 = local_14;
  if (local_14 <= local_18) {
    fVar1 = local_18;
  }
  local_1c = local_18 * 0.5;
  local_18 = local_14 * 0.5 + *(float *)(iVar3 + 0x18);
  local_1c = local_1c + *(float *)(iVar3 + 0x14);
  FUN_00813520(local_2c,&local_1c,
               (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10 *
               fVar1,0,0,0);
  uVar4 = FUN_006fe410(5,iVar10,local_2c,&DAT_00c7b640,0,0,uVar4,0);
  ExceptionList = local_10;
  return uVar4;
}

