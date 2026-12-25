/* Static decompiler output; not original source. Address 0x004086e0 */

void FUN_004086e0(undefined4 param_1,int param_2)

{
  void *pvVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = param_1;
  iVar2 = *(int *)(param_2 + 4);
  in_ECX[1] = iVar2;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x1c) == 0)) {
    in_ECX[2] = 0;
  }
  else {
    pvVar1 = (void *)FUN_00a0f4e0();
    in_ECX[2] = pvVar1;
    memcpy(pvVar1,*(void **)(param_2 + 8),*(int *)(in_ECX[1] + 0x1c) << 2);
    iVar2 = in_ECX[1];
  }
  if ((iVar2 == 0) || (*(int *)(iVar2 + 0x24) == 0)) {
    in_ECX[3] = 0;
  }
  else {
    pvVar1 = (void *)FUN_00a0f4e0();
    in_ECX[3] = pvVar1;
    memcpy(pvVar1,*(void **)(param_2 + 0xc),*(int *)(in_ECX[1] + 0x24) << 2);
  }
  in_ECX[4] = *(undefined4 *)(param_2 + 0x10);
  *(undefined1 *)(in_ECX + 5) = *(undefined1 *)(param_2 + 0x14);
  in_ECX[6] = *(undefined4 *)(param_2 + 0x18);
  in_ECX[7] = *(undefined4 *)(param_2 + 0x1c);
  return;
}

