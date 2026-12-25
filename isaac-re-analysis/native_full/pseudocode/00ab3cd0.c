/* Static decompiler output; not original source. Address 0x00ab3cd0 */

void FUN_00ab3cd0(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  iVar1 = param_1[1];
  if ((char)param_1[4] == '\0') {
    iVar3 = param_1[0x12];
  }
  else {
    iVar3 = param_1[0x30];
  }
  if (iVar3 < 0xd) {
    iVar3 = (8 < iVar3) + 1;
  }
  else {
    iVar3 = 2;
  }
  piVar2 = *(int **)(iVar1 + 0x44);
  uVar5 = 0;
  local_8 = 0;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
    if (*piVar2 == 0) {
      uVar4 = piVar2[1] * piVar2[2] * iVar3;
      local_8 = local_8 + piVar2[3] * piVar2[2] * iVar3;
      if (~uVar5 < uVar4) {
        *(undefined4 *)(*param_1 + 0x14) = 0x38;
        *(undefined4 *)(*param_1 + 0x18) = 10;
        (**(code **)*param_1)(param_1);
      }
      uVar5 = uVar5 + uVar4;
    }
  }
  for (piVar2 = *(int **)(iVar1 + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
    if (*piVar2 == 0) {
      local_8 = local_8 + piVar2[3] * piVar2[2] * 0x80;
      uVar4 = piVar2[1] * piVar2[2] * 0x80;
      if (~uVar5 < uVar4) {
        *(undefined4 *)(*param_1 + 0x14) = 0x38;
        *(undefined4 *)(*param_1 + 0x18) = 0xb;
        (**(code **)*param_1)(param_1);
      }
      uVar5 = uVar5 + uVar4;
    }
  }
  if (local_8 != 0) {
    uVar4 = *(uint *)(param_1[1] + 0x2c);
    if ((uVar4 == 0) ||
       (uVar4 = -(uint)(*(uint *)(iVar1 + 0x4c) < uVar4) & uVar4 - *(uint *)(iVar1 + 0x4c),
       uVar5 <= uVar4)) {
      local_8 = 1000000000;
    }
    else {
      local_8 = uVar4 / local_8;
      if (local_8 == 0) {
        local_8 = 1;
      }
    }
    for (piVar2 = *(int **)(iVar1 + 0x44); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
      if (*piVar2 == 0) {
        iVar3 = piVar2[1];
        if (local_8 < (iVar3 - 1U) / (uint)piVar2[3] + 1) {
          piVar2[4] = piVar2[3] * local_8;
          *(undefined4 *)(*param_1 + 0x14) = 0x33;
          (**(code **)*param_1)(param_1);
          iVar3 = piVar2[4];
          *(undefined1 *)((int)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = iVar3;
        }
        iVar3 = FUN_00ab3900(param_1,1,piVar2[2],iVar3);
        *piVar2 = iVar3;
        piVar2[5] = *(int *)(iVar1 + 0x50);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(undefined1 *)((int)piVar2 + 0x21) = 0;
      }
    }
    for (piVar2 = *(int **)(iVar1 + 0x48); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[9]) {
      if (*piVar2 == 0) {
        iVar3 = piVar2[1];
        if (local_8 < (iVar3 - 1U) / (uint)piVar2[3] + 1) {
          piVar2[4] = piVar2[3] * local_8;
          *(undefined4 *)(*param_1 + 0x14) = 0x33;
          (**(code **)*param_1)(param_1);
          iVar3 = piVar2[4];
          *(undefined1 *)((int)piVar2 + 0x22) = 1;
        }
        else {
          piVar2[4] = iVar3;
        }
        iVar3 = FUN_00ab3b30(param_1,1,piVar2[2],iVar3);
        *piVar2 = iVar3;
        piVar2[5] = *(int *)(iVar1 + 0x50);
        piVar2[6] = 0;
        piVar2[7] = 0;
        *(undefined1 *)((int)piVar2 + 0x21) = 0;
      }
    }
  }
  return;
}

