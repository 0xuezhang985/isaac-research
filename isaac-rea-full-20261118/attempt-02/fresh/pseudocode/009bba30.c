/* Static decompiler output; not original source. Address 0x009bba30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009bba30(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *in_ECX;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  float fVar10;
  int *piVar11;
  float fVar12;
  undefined1 local_4c [4];
  int *local_48;
  int *local_44;
  int *local_40;
  int *local_3c;
  undefined1 local_38 [4];
  int *local_34;
  uint local_30;
  undefined8 local_2c;
  char local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e9a5;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c9435c) &&
     (FUN_00aef29d(&DAT_00c9435c,local_14), DAT_00c9435c == -1)) {
    _atexit((_func_4879 *)&LAB_00b16a40);
    FUN_00aef253(&DAT_00c9435c);
  }
  local_3c = (int *)in_ECX[0x33];
  if (local_3c == (int *)0x0) {
    local_3c = (int *)FUN_00417870(0);
  }
  DAT_00c94364 = DAT_00c94360;
  iVar1 = in_ECX[1];
  piVar8 = (int *)*in_ECX;
  local_30 = 0;
  if (iVar1 - (int)piVar8 >> 2 != 0) {
    do {
      if (iVar1 - (int)piVar8 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar1 = in_ECX[1];
        piVar8 = (int *)*in_ECX;
      }
      if (local_30 < (uint)(iVar1 - (int)piVar8 >> 2)) {
        piVar8 = piVar8 + local_30;
      }
      piVar8 = (int *)*piVar8;
      local_48 = (int *)((float)piVar8[0xcf] - (float)local_3c[0xcf]);
      local_44 = (int *)((float)piVar8[0xd0] - (float)local_3c[0xd0]);
      if ((((float)local_48 == DAT_00c7b640) && ((float)local_44 == DAT_00c7b644)) &&
         (piVar8 != local_3c)) {
        iVar1 = FUN_006eef60();
        fVar10 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10
                 * 3.14;
        piVar11 = (int *)(fVar10 + fVar10);
        local_40 = piVar11;
        FUN_0041d520();
        piVar8 = local_40;
        local_34 = piVar11;
        FUN_0041d540();
        local_44 = local_34;
        local_48 = piVar8;
      }
      puVar4 = DAT_00c94364;
      if (DAT_00c94364 == DAT_00c94368) {
        FUN_0042f430(DAT_00c94364,&local_48);
      }
      else {
        *DAT_00c94364 = local_48;
        puVar4[1] = local_44;
        DAT_00c94364 = DAT_00c94364 + 2;
      }
      iVar1 = in_ECX[1];
      local_30 = local_30 + 1;
      piVar8 = (int *)*in_ECX;
    } while (local_30 < (uint)(iVar1 - (int)piVar8 >> 2));
  }
  local_30 = local_30 & 0xffffff00;
  piVar11 = (int *)0x0;
  if (iVar1 - (int)piVar8 >> 2 != 0) {
    do {
      if (iVar1 - (int)piVar8 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
      }
      FUN_007a6c50();
      iVar1 = in_ECX[1];
      piVar8 = (int *)*in_ECX;
      if (iVar1 - (int)piVar8 >> 2 == 0) {
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        iVar1 = in_ECX[1];
        piVar8 = (int *)*in_ECX;
      }
      local_34 = (int *)(iVar1 - (int)piVar8 >> 2);
      piVar2 = piVar8 + (int)piVar11;
      if (local_34 <= piVar11) {
        piVar2 = piVar8;
      }
      local_30 = local_30 & 0xff;
      if (*(char *)(*piVar2 + 0x13f1) != '\0') {
        local_30 = 1;
      }
      piVar11 = (int *)((int)piVar11 + 1);
    } while (piVar11 < local_34);
    if ((char)local_30 != '\0') {
      local_18 = 0xf;
      local_1c = 0xc;
      local_2c = 0x7420726579616c70;
      builtin_strncpy(local_24,"ears",5);
      local_8 = 0;
      FUN_009c6c90(&local_2c);
      goto LAB_009bbdab;
    }
  }
  local_34 = (int *)(DAT_00c71678 + 0x1a738);
  local_18 = 0xf;
  local_1c = 0xc;
  local_2c = 0x7420726579616c70;
  builtin_strncpy(local_24,"ears",5);
  local_8 = 1;
  FUN_00685bc0(local_4c,&local_2c);
  piVar8 = local_44;
  if (*(char *)((int)local_44 + 0xd) == '\0') {
    piVar11 = local_44 + 4;
    if (0xf < (uint)local_44[9]) {
      piVar11 = (int *)*piVar11;
    }
    iVar1 = FUN_00423480(piVar11,local_44[8]);
    if (((-1 < iVar1) && (piVar8 != (int *)*local_34)) && ((char)piVar8[10] != '\0')) {
      iVar1 = piVar8[0x11];
      if (iVar1 != piVar8[0x12]) {
        do {
          FUN_0040c7f0(0);
          iVar1 = iVar1 + 0x20;
        } while (iVar1 != piVar8[0x12]);
      }
      *(undefined1 *)(piVar8 + 10) = 0;
    }
  }
  FUN_0040e910();
LAB_009bbdab:
  local_8 = 0xffffffff;
  uVar9 = 0;
  uVar5 = in_ECX[1];
  puVar4 = (undefined4 *)*in_ECX;
  if ((int)(uVar5 - (int)puVar4) >> 2 != 0) {
    do {
      if ((int)(uVar5 - (int)puVar4) >> 2 == 0) {
        local_30 = uVar5;
        FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
        uVar5 = in_ECX[1];
        puVar4 = (undefined4 *)*in_ECX;
      }
      puVar3 = puVar4 + uVar9;
      if ((uint)((int)(uVar5 - (int)puVar4) >> 2) <= uVar9) {
        puVar3 = puVar4;
      }
      piVar8 = (int *)*puVar3;
      local_34 = piVar8;
      local_30 = uVar5;
      if ((piVar8 != local_3c) &&
         ((fVar10 = (float)DAT_00c94360[uVar9 * 2], fVar10 != DAT_00c7b640 ||
          ((float)DAT_00c94360[uVar9 * 2 + 1] != DAT_00c7b644)))) {
        local_34 = (int *)piVar8[0xcf];
        local_40 = (int *)piVar8[0xd0];
        fVar10 = (float)DAT_00c94360[uVar9 * 2 + 1] * (float)DAT_00c94360[uVar9 * 2 + 1] +
                 fVar10 * fVar10;
        FUN_00435a50();
        if (fVar10 <= 0.0) {
          fVar10 = (float)DAT_00c94360[uVar9 * 2];
          fVar12 = (float)DAT_00c94360[uVar9 * 2 + 1];
        }
        else {
          fVar12 = (3.0 / fVar10) * (float)DAT_00c94360[uVar9 * 2 + 1];
          fVar10 = (3.0 / fVar10) * (float)DAT_00c94360[uVar9 * 2];
        }
        piVar8[0xcf] = (int)((float)local_34 + fVar10);
        piVar8[0xd0] = (int)((float)local_40 + fVar12);
        uVar5 = in_ECX[1];
        puVar4 = (undefined4 *)*in_ECX;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((int)(uVar5 - (int)puVar4) >> 2));
  }
  uVar9 = 0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  uVar5 = 0;
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      iVar6 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar9 * 4);
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x28) == 3)) {
        puVar4 = (undefined4 *)FUN_0063b4a0(local_38,0);
        *(undefined4 *)(iVar6 + 0x33c) = *puVar4;
        *(undefined4 *)(iVar6 + 0x340) = puVar4[1];
      }
      uVar5 = *(uint *)(iVar1 + 0x1264);
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar5);
  }
  uVar9 = 0;
  if (uVar5 != 0) {
    do {
      iVar6 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar9 * 4);
      if ((((iVar6 == 0) || (iVar7 = iVar6, *(int *)(iVar6 + 0x28) != 3)) && (iVar7 = 0, iVar6 == 0)
          ) || (((*(int *)(DAT_00c71678 + 0x26614) < 2 || (*(int *)(iVar6 + 0x28) != 1)) &&
                (0x3dd < *(int *)(iVar6 + 0x28) - 10U)))) {
        iVar6 = 0;
      }
      if (iVar7 == 0) {
        if (iVar6 != 0) {
          FUN_006d6d80();
        }
      }
      else {
        FUN_0062bb70();
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(iVar1 + 0x1264));
  }
  FUN_00705ee0(0xffffffff);
  ExceptionList = local_10;
  return;
}

