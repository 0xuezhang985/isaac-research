/* Static decompiler output; not original source. Address 0x0062e620 */

void FUN_0062e620(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  float fVar6;
  float fVar7;
  float local_28;
  float local_24;
  float fStack_20;
  undefined1 local_1c [4];
  float local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(char *)(*(int *)(in_ECX + 0x410) + 0x173) != '\0') {
    return;
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x410) + 0x13e0);
  if ((char)param_1 == '\0') {
    piVar2 = *(int **)(in_ECX + 0xdc4);
    if (iVar1 == 0) {
      if (piVar2 != (int *)0x0) {
        FUN_009f9050();
      }
    }
    else {
      if (piVar2 != (int *)0x0) {
        if (piVar2[0xc] == *(int *)(iVar1 + 0x30)) goto LAB_0062e6b0;
        (**(code **)(*piVar2 + 0x14))();
        if (*(undefined4 **)(in_ECX + 0xdc4) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)(in_ECX + 0xdc4))(1);
        }
        *(undefined4 *)(in_ECX + 0xdc4) = 0;
      }
      uVar4 = FUN_009f9020();
      *(undefined4 *)(in_ECX + 0xdc4) = uVar4;
    }
  }
LAB_0062e6b0:
  iVar5 = *(int *)(in_ECX + 0x410);
  if ((((*(char *)(iVar5 + 0x1398) == '\0') && (*(char *)(iVar5 + 0x139a) == '\0')) &&
      (*(int *)(DAT_00c71678 + 0x1ba78) == 0)) &&
     ((*(char *)(iVar5 + 0x410) != '\0' && (*(int *)(iVar5 + 0x414) < 1)))) {
    local_18 = *(float *)(iVar5 + 0x1630);
    local_28 = *(float *)(iVar5 + 0x162c);
    local_14 = *(float *)(iVar5 + 0x1634);
    local_1c[0] = *(int *)(iVar5 + 0x162c) != -1;
    local_c = 0;
    local_10 = 0;
    if ((iVar1 != 0) && (*(int *)(in_ECX + 0xdc4) != 0)) {
      FUN_006146e0(&local_18,&local_28,&local_10);
    }
    fVar6 = local_28;
    if (*(int *)(in_ECX + 0x2c) == 0x4c) {
      iVar5 = FUN_006eef60();
      fVar7 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) * 2.3283064e-10 *
              3.14;
      fVar7 = fVar7 + fVar7;
      local_28 = fVar7;
      FUN_0041d540();
      fVar6 = local_28;
      local_24 = fVar7;
      FUN_0041d520();
      local_18 = local_24;
      local_14 = fVar6;
      if (ABS(local_24) <= ABS(fVar6)) {
        fVar6 = (float)((uint)(0.0 <= fVar6) * 2 + 1);
        local_24 = fVar6;
      }
      else {
        fVar6 = 2.8026e-45;
        if (local_24 < 0.0) {
          fVar6 = 0.0;
        }
      }
    }
    if (*(int *)(in_ECX + 0xda8) < 1) {
      if ((fVar6 == -NAN) &&
         ((*(int *)(in_ECX + 0xd50) < 1 || (fVar6 = *(float *)(in_ECX + 0xd58), fVar6 == -NAN)))) {
        fVar6 = 4.2039e-45;
      }
      if ((*(int **)(in_ECX + 0xdc4) != (int *)0x0) &&
         (iVar5 = (**(code **)(**(int **)(in_ECX + 0xdc4) + 0x24))(), iVar5 != 0)) {
        local_24 = *(float *)(iVar5 + 0x33c) - *(float *)(in_ECX + 0x33c);
        fStack_20 = *(float *)(iVar5 + 0x340) - *(float *)(in_ECX + 0x340);
        fVar6 = (float)FUN_0067f260();
      }
      *(float *)(in_ECX + 0xd58) = fVar6;
    }
    if ((iVar1 != 0) && (iVar5 = *(int *)(in_ECX + 0xdc4), iVar5 != 0)) {
      *(undefined4 *)(iVar5 + 0x28) = local_10;
      *(undefined4 *)(iVar5 + 0x2c) = local_c;
      cVar3 = FUN_00771550(0x8d,0);
      if (cVar3 == '\0') {
        *(undefined4 *)(*(int *)(in_ECX + 0xdc4) + 0x10) = *(undefined4 *)(iVar1 + 0x10);
      }
      else {
        *(float *)(*(int *)(in_ECX + 0xdc4) + 0x10) = *(float *)(iVar1 + 0x10) * 0.5;
      }
      *(uint *)(*(int *)(in_ECX + 0xdc4) + 0x34) = *(uint *)(iVar1 + 0x34) | 0x40000000;
      (**(code **)(**(int **)(in_ECX + 0xdc4) + 8))(param_1);
      (**(code **)(**(int **)(in_ECX + 0xdc4) + 0xc))(local_1c,fStack_20,param_1);
    }
    if ((char)param_1 == '\0') {
      if (*(int *)(in_ECX + 0xd4c) == 0) {
        if (*(int *)(in_ECX + 0xd50) < 9) {
          FUN_00613df0(*(undefined4 *)(in_ECX + 0xd58));
        }
        else {
          FUN_00614500(*(undefined4 *)(in_ECX + 0xd58));
        }
      }
      if (0 < *(int *)(in_ECX + 0xda8)) {
        *(int *)(in_ECX + 0xda8) = *(int *)(in_ECX + 0xda8) + -1;
      }
      if (0 < *(int *)(in_ECX + 0xd50)) {
        *(int *)(in_ECX + 0xd50) = *(int *)(in_ECX + 0xd50) + -1;
      }
      if (0 < *(int *)(in_ECX + 0xd4c)) {
        *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
      }
      cVar3 = FUN_00771550(0x8d,0);
      if ((cVar3 != '\0') && (0 < *(int *)(in_ECX + 0xd4c))) {
        *(int *)(in_ECX + 0xd4c) = *(int *)(in_ECX + 0xd4c) + -1;
      }
    }
  }
  return;
}

