/* Static decompiler output; not original source. Address 0x00613910 */

void FUN_00613910(float *param_1)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0xd77) != '\0') {
    *(undefined4 *)(in_ECX + 0x33c) = *(undefined4 *)(in_ECX + 0xd90);
    *(undefined4 *)(in_ECX + 0x340) = *(undefined4 *)(in_ECX + 0xd94);
    *(undefined4 *)(in_ECX + 0x360) = DAT_00c7b640;
    *(undefined4 *)(in_ECX + 0x364) = DAT_00c7b644;
    return;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  *(float *)(in_ECX + 0x36c) = *(float *)(in_ECX + 0x36c) * 0.8;
  *(float *)(in_ECX + 0x360) = (fVar1 - *(float *)(in_ECX + 0x33c)) * 0.1;
  *(float *)(in_ECX + 0x364) = (fVar2 - *(float *)(in_ECX + 0x340)) * 0.1;
  return;
}

