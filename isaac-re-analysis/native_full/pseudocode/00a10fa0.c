/* Static decompiler output; not original source. Address 0x00a10fa0 */

void FUN_00a10fa0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_ECX;
  int iVar3;
  
  in_ECX[1] = 0;
  *in_ECX = 0;
  in_ECX[3] = 0;
  in_ECX[2] = 0;
  in_ECX[5] = 0;
  in_ECX[4] = 0;
  in_ECX[7] = 0;
  in_ECX[6] = 0;
  uVar1 = DAT_00c7b640;
  in_ECX[6] = DAT_00c7b640;
  uVar2 = DAT_00c7b644;
  in_ECX[7] = DAT_00c7b644;
  in_ECX[4] = uVar1;
  in_ECX[5] = uVar2;
  in_ECX[2] = uVar1;
  in_ECX[3] = uVar2;
  *in_ECX = uVar1;
  in_ECX[1] = uVar2;
  FUN_00a0f550(0xffffffff);
  FUN_00a0f550(0xffffffff);
  FUN_00a0f550(0xffffffff);
  FUN_00a0f550(0xffffffff);
  for (iVar3 = 0x1c; iVar3 != 0; iVar3 = iVar3 + -1) {
    *in_ECX = *param_1;
    param_1 = param_1 + 1;
    in_ECX = in_ECX + 1;
  }
  return;
}

