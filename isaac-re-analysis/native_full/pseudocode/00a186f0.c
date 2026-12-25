/* Static decompiler output; not original source. Address 0x00a186f0 */

void FUN_00a186f0(void)

{
  float fVar1;
  float fVar2;
  undefined *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *in_ECX;
  
  puVar3 = epoxy_glViewport;
  pfVar4 = (float *)&DAT_00c7b640;
  if ((*(byte *)(in_ECX + 1) & 0x40) != 0) {
    pfVar4 = (float *)(in_ECX + 0x29);
  }
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  uVar5 = (**(code **)(*in_ECX + 0x34))();
  uVar6 = (**(code **)(*in_ECX + 0x30))();
  (*(code *)puVar3)((int)fVar1,(int)fVar2,uVar6,uVar5);
  return;
}

