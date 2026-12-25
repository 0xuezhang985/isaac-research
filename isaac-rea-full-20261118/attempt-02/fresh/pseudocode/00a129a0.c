/* Static decompiler output; not original source. Address 0x00a129a0 */

int FUN_00a129a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int aiStack_c [2];
  
  cVar3 = (**(code **)(*in_ECX + 8))();
  if (cVar3 == '\0') {
    iVar4 = FUN_00a13750(in_ECX);
    aiStack_c[0] = iVar4;
    iVar5 = FUN_00a671b0(param_1,param_2,param_3,extraout_ECX_00);
  }
  else {
    FUN_00a140c0("KAGE_IndexedTextureShader");
    iVar4 = FUN_00a13750(in_ECX);
    aiStack_c[0] = iVar4;
    iVar5 = FUN_00a671b0(param_1,param_2,param_3,extraout_ECX);
    FUN_00a14200();
  }
  if (((iVar5 != 0) && (bVar1 = *(byte *)(iVar4 + 4), (bVar1 & 1) != 0)) && ((bVar1 & 2) == 0)) {
    *(byte *)(iVar4 + 4) = bVar1 | 2;
    piVar2 = (int *)in_ECX[0x14];
    if (piVar2 != (int *)in_ECX[0x15]) {
      *piVar2 = iVar4;
      in_ECX[0x14] = in_ECX[0x14] + 4;
      return iVar5;
    }
    FUN_0042c920(piVar2,aiStack_c);
  }
  return iVar5;
}

