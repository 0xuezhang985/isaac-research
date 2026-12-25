/* Static decompiler output; not original source. Address 0x00a648b0 */

uint * FUN_00a648b0(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  char in_CL;
  int in_EDX;
  uint *puVar4;
  uint uVar5;
  bool bVar6;
  
  iVar2 = DAT_00c7de78;
  puVar4 = (uint *)(DAT_00c7de78 + 0x30);
  if (DAT_00c7de78 == 0) {
    puVar4 = &DAT_00c7f618;
  }
  if (in_CL != '\0') {
    if (in_CL == '\x01') {
      if (in_EDX != 0) {
        uVar1 = *(uint *)(in_EDX + -4);
        uVar5 = *puVar4;
        *puVar4 = *puVar4 - uVar1;
        puVar4[1] = puVar4[1] - (uint)(uVar5 < uVar1);
        free((void *)(in_EDX + -4));
      }
    }
    else if (in_CL == '\x02') {
      puVar4 = (uint *)(DAT_00c7de78 + 0x30);
      bVar6 = CARRY4(*puVar4,DAT_00c7f618);
      *puVar4 = *puVar4 + DAT_00c7f618;
      *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0x34) + DAT_00c7f61c + (uint)bVar6;
      return (uint *)0x0;
    }
    return (uint *)0x0;
  }
  if (param_1._4_4_ == 0) {
  }
  else {
    param_1._0_4_ = 0;
  }
  uVar5 = (uint)param_1 + 4;
  puVar3 = malloc(uVar5);
  if (puVar3 != (uint *)0x0) {
    uVar1 = *puVar4;
    *puVar4 = *puVar4 + uVar5;
    *puVar3 = uVar5;
    puVar4[1] = puVar4[1] + (uint)(0xfffffffb < (uint)param_1) + (uint)CARRY4(uVar1,uVar5);
    return puVar3 + 1;
  }
  FUN_00a23200(0x7fcb9dd6);
  return (uint *)0x0;
}

