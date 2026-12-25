/* Static decompiler output; not original source. Address 0x0041b9f0 */

void FUN_0041b9f0(undefined4 param_1,float param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *in_ECX;
  int iVar4;
  uint uVar5;
  float in_XMM2_Da;
  float in_XMM3_Da;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &LAB_00af1670;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *in_ECX = param_1;
  in_ECX[1] = in_XMM3_Da;
  in_ECX[2] = param_2;
  in_ECX[5] = in_XMM2_Da;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  local_8 = 0;
  iVar4 = (int)(param_2 / in_XMM2_Da + 0.5);
  iVar3 = (int)(in_XMM3_Da / in_XMM2_Da + 0.5);
  in_ECX[4] = iVar4;
  uVar5 = iVar4 * iVar3;
  in_ECX[3] = iVar3;
  uVar1 = (int)in_ECX[7] / 0xa4;
  if (uVar5 < uVar1) {
    iVar3 = uVar5 * 0xa4;
  }
  else {
    if (uVar5 < uVar1 || uVar5 - uVar1 == 0) {
      ExceptionList = pvVar2;
      return;
    }
    if ((uint)((int)in_ECX[8] / 0xa4) <= uVar5 && uVar5 - (int)in_ECX[8] / 0xa4 != 0) {
      FUN_0041d230(uVar5,uVar5);
      ExceptionList = local_10;
      return;
    }
    iVar3 = FUN_0041d120(in_ECX[7],uVar5 - uVar1,param_1);
  }
  in_ECX[7] = iVar3;
  ExceptionList = local_10;
  return;
}

