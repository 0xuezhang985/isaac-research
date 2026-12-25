/* Static decompiler output; not original source. Address 0x009b8f40 */

void FUN_009b8f40(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *in_ECX;
  int *piVar5;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar3 = param_2;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0e7f7;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  in_ECX[0x2f] = 5;
  in_ECX[0x30] = 7;
  in_ECX[0x2e] = (int)param_2;
  in_ECX[0x31] = 0x16;
  in_ECX[0x18] = -1;
  in_ECX[0x19] = -1;
  in_ECX[0x1a] = -1;
  in_ECX[0x1b] = -1;
  if (param_1 != -2) {
    if ((undefined4 *)*in_ECX == (undefined4 *)in_ECX[1]) {
      param_2 = (int *)FUN_00a0f4c0(0x2f00,uVar4);
      local_8 = 0;
      if (param_2 == (int *)0x0) {
        param_2 = (int *)0x0;
      }
      else {
        param_2 = (int *)FUN_00753da0();
      }
      local_8 = 0xffffffff;
      param_2[0x587] = in_ECX[1] - *in_ECX >> 2;
      param_2[0x588] = 0;
      puVar1 = (undefined4 *)in_ECX[1];
      if (puVar1 == (undefined4 *)in_ECX[2]) {
        FUN_0042c920(puVar1,&param_2);
        piVar5 = param_2;
      }
      else {
        *puVar1 = param_2;
        in_ECX[1] = in_ECX[1] + 4;
        piVar5 = param_2;
      }
    }
    else {
      piVar5 = *(int **)*in_ECX;
    }
    (**(code **)(*piVar5 + 4))(1,0,param_1,piVar3);
    piVar5[0xcf] = 0x43a00000;
    piVar5[0xd0] = 0x43c80000;
    if ((char)piVar5[0x5c] == '\0') {
      iVar2 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214);
      *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x1214) = iVar2 + 1;
      piVar5[8] = iVar2;
      FUN_00418500(piVar5);
    }
  }
  in_ECX[3] = -1;
  in_ECX[8] = -1;
  in_ECX[5] = -1;
  in_ECX[6] = 0;
  in_ECX[4] = 0;
  in_ECX[10] = -1;
  in_ECX[0xb] = 0;
  in_ECX[9] = 0;
  in_ECX[0xd] = -1;
  in_ECX[0xf] = -1;
  in_ECX[0x10] = 0;
  in_ECX[0xe] = 0;
  in_ECX[0x12] = -1;
  in_ECX[0x14] = -1;
  in_ECX[0x15] = 0;
  in_ECX[0x13] = 0;
  in_ECX[0x1f] = 0;
  FUN_009bdc60(piVar3);
  iVar2 = DAT_00c7169c;
  in_ECX[0x32] = 0;
  in_ECX[0x33] = 0;
  if (*(int *)(iVar2 + 0x4b3d8) == *(int *)(iVar2 + 0x4b3dc)) {
    FUN_009a8620();
  }
  ExceptionList = local_10;
  return;
}

