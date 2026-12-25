/* Static decompiler output; not original source. Address 0x0069f990 */

void FUN_0069f990(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *in_ECX;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afa07b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *in_ECX = *param_1;
  in_ECX[1] = uVar1;
  in_ECX[2] = uVar2;
  in_ECX[3] = uVar3;
  uVar1 = param_1[5];
  uVar2 = param_1[6];
  uVar3 = param_1[7];
  in_ECX[4] = param_1[4];
  in_ECX[5] = uVar1;
  in_ECX[6] = uVar2;
  in_ECX[7] = uVar3;
  *(undefined8 *)(in_ECX + 8) = *(undefined8 *)(param_1 + 8);
  in_ECX[10] = param_1[10];
  FUN_0040cf50(param_1 + 0xb);
  local_8 = 0;
  FUN_0040cf50(param_1 + 0x11);
  local_8 = CONCAT31(local_8._1_3_,1);
  FUN_0040cf50(param_1 + 0x17);
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  ExceptionList = local_10;
  return;
}

