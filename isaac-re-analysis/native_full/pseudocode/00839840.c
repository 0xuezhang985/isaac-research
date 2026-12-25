/* Static decompiler output; not original source. Address 0x00839840 */

void FUN_00839840(float *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  int *piVar5;
  int *in_ECX;
  float fVar6;
  float fVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b025fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *in_ECX;
  if (in_ECX[1] != 0) {
    fVar6 = param_1[1] - *(float *)(*(int *)(iVar1 + 4) + 0xc);
    fVar7 = *param_1 - *(float *)(*(int *)(iVar1 + 4) + 8);
    fVar6 = fVar6 * fVar6 + fVar7 * fVar7;
    FUN_00435a50(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    in_ECX[0x48] = (int)(fVar6 + (float)in_ECX[0x48]);
    if (in_ECX[1] == 0x6666666) {
                    /* WARNING: Subroutine does not return */
      std::_Xlength_error("list too long");
    }
  }
  local_8 = 0;
  piVar5 = (int *)FUN_00a0f4c0(0x28);
  fVar6 = param_1[1];
  fVar7 = param_1[2];
  fVar4 = param_1[3];
  piVar5[2] = (int)*param_1;
  piVar5[3] = (int)fVar6;
  piVar5[4] = (int)fVar7;
  piVar5[5] = (int)fVar4;
  fVar6 = param_1[5];
  fVar7 = param_1[6];
  fVar4 = param_1[7];
  piVar5[6] = (int)param_1[4];
  piVar5[7] = (int)fVar6;
  piVar5[8] = (int)fVar7;
  piVar5[9] = (int)fVar4;
  in_ECX[1] = in_ECX[1] + 1;
  puVar2 = *(undefined4 **)(iVar1 + 4);
  *piVar5 = iVar1;
  piVar5[1] = (int)puVar2;
  *(int **)(iVar1 + 4) = piVar5;
  *puVar2 = piVar5;
  uVar3 = in_ECX[1];
  while (900 < uVar3) {
    if ((int *)in_ECX[2] == *(int **)*in_ECX) {
      in_ECX[2] = *(int *)in_ECX[2];
    }
    piVar5 = *(int **)*in_ECX;
    iVar1 = *piVar5;
    in_ECX[1] = in_ECX[1] + -1;
    *(int *)piVar5[1] = iVar1;
    *(int *)(iVar1 + 4) = piVar5[1];
    FUN_00aef15c(piVar5,0x28);
    uVar3 = in_ECX[1];
  }
  ExceptionList = local_10;
  return;
}

