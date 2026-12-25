/* Static decompiler output; not original source. Address 0x009f33e0 */

void FUN_009f33e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  int in_ECX;
  int iVar4;
  
  iVar4 = *(int *)(in_ECX + 4);
  if (((iVar4 != 0) &&
      ((*(int *)(iVar4 + 0x28) == 1 ||
       ((*(int *)(iVar4 + 0x28) == 3 && (iVar4 = *(int *)(iVar4 + 0x410), iVar4 != 0)))))) &&
     ((*(uint *)(in_ECX + 0x34) & 0x40000000) == 0)) {
    cVar2 = FUN_007706e0(0x18a,0);
    if ((((cVar2 == '\0') || (*(int *)(iVar4 + 0x140c) == 0)) &&
        (*(float *)(in_ECX + 0x28) == DAT_00c7b640)) && (*(float *)(in_ECX + 0x2c) == DAT_00c7b644))
    {
      puVar3 = (undefined4 *)FUN_00753940();
      uVar1 = *puVar3;
      param_1[1] = puVar3[1];
      *param_1 = uVar1;
      return;
    }
  }
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  return;
}

