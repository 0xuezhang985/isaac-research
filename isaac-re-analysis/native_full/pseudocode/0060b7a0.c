/* Static decompiler output; not original source. Address 0x0060b7a0 */

int FUN_0060b7a0(int param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *in_ECX;
  undefined4 *in_EDX;
  int *local_c [2];
  
  local_c[0] = in_ECX;
  if (((param_2 == 0) || (*(int *)(param_2 + 0x28) != 1000)) || (*(int *)(param_2 + 0x2c) != 0xbf))
  {
    uVar4 = FUN_006eef60();
    param_2 = FUN_006fe410(1000,0xbf,in_EDX,&DAT_00c7b640,0,0,uVar4,0);
  }
  *(undefined4 *)(param_2 + 0x33c) = *in_EDX;
  *(undefined4 *)(param_2 + 0x340) = in_EDX[1];
  FUN_0060bae0(in_ECX);
  if (param_1 != 0) {
    piVar1 = (int *)(param_2 + 0x3bc);
    if (*(int *)(param_2 + 0x3bc) != 0) {
      local_c[0] = piVar1;
      FUN_004cf210(local_c);
    }
    *piVar1 = param_1;
    FUN_004cdcf0(piVar1);
    fVar2 = *(float *)(param_1 + 0x33c);
    fVar3 = *(float *)(param_1 + 0x340);
    *(undefined1 *)(param_2 + 0x464) = 1;
    *(float *)(param_2 + 0x468) = *(float *)(param_2 + 0x33c) - fVar2;
    *(float *)(param_2 + 0x46c) = *(float *)(param_2 + 0x340) - fVar3;
  }
  iVar5 = 0;
  if (*(char *)(param_2 + 0x172) != '\0') {
    iVar5 = param_2;
  }
  return iVar5;
}

