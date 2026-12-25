/* Static decompiler output; not original source. Address 0x00424d70 */

void FUN_00424d70(float *param_1,undefined4 param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  int in_ECX;
  float fVar2;
  float in_XMM3_Da;
  float local_c;
  float local_8;
  
  fVar2 = *(float *)(in_ECX + 0x28);
  if ((((*(float *)(in_ECX + 0x10) != fVar2) || (*(float *)(in_ECX + 0x14) != in_XMM3_Da)) ||
      (*(float *)(in_ECX + 0x18) != param_3)) || (*(float *)(in_ECX + 0x1c) != param_4)) {
    uVar1 = CONCAT22((short)((uint)(int)fVar2 >> 0x10),(short)(int)fVar2 * 2);
    local_8 = in_XMM3_Da;
    FUN_004248a0(uVar1,uVar1);
    fVar2 = *(float *)(in_ECX + 0x28);
    *(float *)(in_ECX + 0x14) = local_8;
    *(float *)(in_ECX + 0x18) = param_3;
    *(float *)(in_ECX + 0x10) = fVar2;
    *(float *)(in_ECX + 0x1c) = param_4;
  }
  local_c = (*(float *)(in_ECX + 0x20) - fVar2) + *param_1;
  local_8 = (*(float *)(in_ECX + 0x24) - fVar2) + param_1[1];
  (**(code **)(**(int **)(in_ECX + 8) + 0x20))(&local_c,param_2);
  return;
}

