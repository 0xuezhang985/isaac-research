/* Static decompiler output; not original source. Address 0x0070b170 */

void FUN_0070b170(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  float in_XMM1_Da;
  float fVar5;
  float in_XMM2_Da;
  float fVar6;
  float local_8;
  
  uVar4 = 0;
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  if (*(int *)(iVar1 + 0x1264) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(iVar1 + 0x125c) + uVar4 * 4);
      iVar3 = *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc);
      fVar6 = *(float *)(iVar2 + 0x33c) - ((float)(*(int *)(in_ECX + 0x24) % iVar3) * 40.0 + 40.0);
      fVar5 = *(float *)(iVar2 + 0x340) - ((float)(*(int *)(in_ECX + 0x24) / iVar3) * 40.0 + 120.0);
      local_8 = in_XMM1_Da;
      if (*(int *)(iVar2 + 0x28) == 1) {
        local_8 = in_XMM2_Da;
      }
      fVar5 = fVar5 * fVar5 + fVar6 * fVar6;
      FUN_00435a50();
      if ((fVar5 < local_8 + *(float *)(iVar2 + 0x370)) && (*(int *)(iVar2 + 0x188) != 0)) {
        FUN_00709fb0(iVar2,param_1,param_2,param_3,param_4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(iVar1 + 0x1264));
  }
  return;
}

