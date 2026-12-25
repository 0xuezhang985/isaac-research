/* Static decompiler output; not original source. Address 0x006b0eb0 */

void FUN_006b0eb0(void)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  float fVar4;
  float local_10;
  undefined4 local_c;
  
  if ((*(uint *)(in_ECX + 0x168) & 2) != 0) {
    *(undefined4 *)(in_ECX + 0x16c) = *(undefined4 *)(in_ECX + 0x16c);
    *(uint *)(in_ECX + 0x168) = *(uint *)(in_ECX + 0x168) & 0xfffffffd;
    return;
  }
  pfVar1 = (float *)(in_ECX + 0x33c);
  *(float *)(in_ECX + 0x344) = *pfVar1;
  *(undefined4 *)(in_ECX + 0x348) = *(undefined4 *)(in_ECX + 0x340);
  *(undefined1 *)(in_ECX + 0x175) = 1;
  *pfVar1 = *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x360) * *(float *)(in_ECX + 0x39c) *
            0.5 + *pfVar1;
  *(float *)(in_ECX + 0x340) =
       *(float *)(in_ECX + 0x36c) * *(float *)(in_ECX + 0x364) * *(float *)(in_ECX + 0x39c) * 0.5 +
       *(float *)(in_ECX + 0x340);
  if (*(int *)(in_ECX + 0x28) == 1) {
    FUN_006ab440(1);
    iVar3 = DAT_00c71678;
    if (*(int *)(in_ECX + 0x2c) == 1) {
      uVar2 = *(undefined4 *)(in_ECX + 0x370);
      FUN_00812f50(&local_10,pfVar1,uVar2,uVar2,uVar2);
      *pfVar1 = local_10;
      *(undefined4 *)(in_ECX + 0x340) = local_c;
      fVar4 = ((float)*(int *)(iVar3 + 0x264f8) + 0.5) * 0.2;
      FUN_0041d520();
      *(float *)(in_ECX + 0x350) = fVar4 + fVar4;
      return;
    }
  }
  else {
    FUN_006a9c90(1);
  }
  return;
}

