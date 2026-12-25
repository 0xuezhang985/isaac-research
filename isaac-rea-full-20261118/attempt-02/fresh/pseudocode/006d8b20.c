/* Static decompiler output; not original source. Address 0x006d8b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006d8b20(int param_1)

{
  int *piVar1;
  float *pfVar2;
  undefined4 uVar3;
  int *piVar4;
  int in_ECX;
  int in_XMM2_Da;
  undefined1 local_40 [4];
  int *local_3c;
  int local_38 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar4 = *(int **)(in_ECX + 0xf28);
  piVar1 = (int *)(in_ECX + 0xf28);
  if (piVar4 != (int *)0x0) {
    if (piVar4[10] == 1000) goto LAB_006d8cba;
    (**(code **)(*piVar4 + 0x28))();
    if (*piVar1 != 0) {
      local_3c = piVar1;
      FUN_004cf210(&local_3c);
    }
    *piVar1 = 0;
  }
  if (param_1 == 0) {
    pfVar2 = (float *)FUN_006d85a0(local_40);
    if ((*pfVar2 == DAT_00c7b640) && (pfVar2[1] == DAT_00c7b644)) {
      return;
    }
  }
  else if (((param_1 == 1) && (pfVar2 = (float *)FUN_006d82d0(local_40), *pfVar2 == DAT_00c7b640))
          && (pfVar2[1] == DAT_00c7b644)) {
    return;
  }
  uVar3 = FUN_006eef60();
  piVar4 = (int *)FUN_00428b20(1000,0x1e,in_ECX + 0x33c,&DAT_00c7b640,in_ECX,0,uVar3);
  piVar4[0x117] = 0;
  piVar4[0x118] = 0;
  (**(code **)(*piVar4 + 0xc))();
  local_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  if (piVar4 + 0x3c != local_38) {
    piVar4[0x40] = 0;
    piVar4[0x41] = 0;
    piVar4[0x42] = 0;
    piVar4[0x43] = 0;
    piVar4[0x44] = 0;
    piVar4[0x45] = 0;
    piVar4[0x3c] = 0x3f1b9b9c;
    piVar4[0x3d] = 0;
    piVar4[0x3e] = 0;
    piVar4[0x3f] = 0x3f800000;
    piVar4[0x46] = 0;
  }
  if (*piVar1 != 0) {
    local_3c = piVar1;
    FUN_004cf210(&local_3c);
  }
  *piVar1 = (int)piVar4;
  FUN_004cdcf0(piVar1);
  piVar4 = *(int **)(in_ECX + 0xf28);
LAB_006d8cba:
  piVar4[0x11d] = in_XMM2_Da;
  *(undefined4 *)(*piVar1 + 0x424) = 2;
  *(int *)(*piVar1 + 0x428) = param_1;
  return;
}

