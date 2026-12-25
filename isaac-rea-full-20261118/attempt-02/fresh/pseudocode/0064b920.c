/* Static decompiler output; not original source. Address 0x0064b920 */

void FUN_0064b920(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *in_ECX;
  int *piVar3;
  int *local_c [2];
  
  if (in_ECX[0x105] == 0) {
    in_ECX[0x105] = in_ECX[0x104];
  }
  local_c[0] = in_ECX;
  if (in_ECX[0x104] != param_2) {
    FUN_0062e020(param_2);
  }
  in_ECX[0x353] = 0x2d;
  if (in_ECX[0xf1] != 0) {
    local_c[0] = in_ECX + 0xf1;
    FUN_004cf210(local_c);
  }
  in_ECX[0xf1] = 0;
  uVar1 = FUN_006eef60();
  piVar2 = (int *)FUN_006fe410(0x3c6,0,in_ECX + 0xcf,&DAT_00c7b640,0,0,uVar1,0);
  if (piVar2[0xef] != 0) {
    local_c[0] = piVar2 + 0xef;
    FUN_004cf210(local_c);
  }
  piVar2[0xef] = param_1;
  if (param_1 != 0) {
    FUN_004cdcf0(piVar2 + 0xef);
  }
  if (piVar2[0xf1] != 0) {
    local_c[0] = piVar2 + 0xf1;
    FUN_004cf210(local_c);
  }
  piVar2[0xf1] = (int)in_ECX;
  FUN_004cdcf0(piVar2 + 0xf1);
  piVar2[0x5a] = piVar2[0x5a] & 0xfffffffb;
  piVar2[0x5b] = piVar2[0x5b];
  piVar2[0xe0] = piVar2[0xe1];
  (**(code **)(*piVar2 + 0xc))();
  if (in_ECX[0xb] == 0x41) {
    piVar3 = (int *)(*(int *)(param_2 + 0x16c8) + 0x45c);
    *piVar3 = *piVar3 + 1;
  }
  else if (in_ECX[0xb] == 0x20) {
    piVar3 = (int *)(*(int *)(param_2 + 0x16c8) + 0x1c0);
    *piVar3 = *piVar3 + 1;
  }
  in_ECX[0x3bc] = 1;
  piVar3 = in_ECX + 0x3bb;
  if ((int *)*piVar3 != piVar2) {
    if ((int *)*piVar3 != (int *)0x0) {
      local_c[0] = piVar3;
      FUN_004cf210(local_c);
    }
    *piVar3 = (int)piVar2;
    FUN_004cdcf0(piVar3);
  }
  return;
}

