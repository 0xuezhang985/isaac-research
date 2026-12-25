/* Static decompiler output; not original source. Address 0x006e3800 */

uint FUN_006e3800(undefined4 *param_1,float *param_2,uint param_3)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_006ee340();
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  pfVar2 = (float *)uVar4;
  if ((char)uVar4 != '\0') {
    pfVar2 = (float *)(*(uint *)(iVar3 + 0x16c) & 0x4000000);
    if (pfVar2 == (float *)0x0) {
      *(undefined4 *)(iVar3 + 0x34) = *param_1;
      *(undefined4 *)(iVar3 + 0x38) = param_1[1];
      *(undefined4 *)(iVar3 + 0x6e4) = 0;
      *(undefined4 *)(iVar3 + 0x350) = 0;
      *(float *)(iVar3 + 0x360) = *(float *)(iVar3 + 0x360) + *param_2;
      fVar1 = param_2[1];
      *(undefined4 *)(iVar3 + 0x168) = *(undefined4 *)(iVar3 + 0x168);
      *(uint *)(iVar3 + 0x16c) = *(uint *)(iVar3 + 0x16c) & 0xfdffffff | 0x4000000;
      *(undefined1 *)(iVar3 + 0x171) = 1;
      *(float *)(iVar3 + 0x364) = fVar1 + *(float *)(iVar3 + 0x364);
      *(uint *)(iVar3 + 0x6e8) = param_3 ^ 0x80000000;
      pfVar2 = param_2;
    }
  }
  return (uint)pfVar2 & 0xffffff00;
}

