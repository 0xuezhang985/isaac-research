/* Static decompiler output; not original source. Address 0x00414730 */

void FUN_00414730(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void **ppvVar6;
  uint uVar7;
  int *in_ECX;
  uint *puVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00af12f0;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  piVar1 = in_ECX + 3;
  ppvVar6 = &local_10;
  iVar5 = *in_ECX;
  local_10 = ExceptionList;
  while (ExceptionList = ppvVar6, (int *)iVar5 != piVar1) {
    iVar3 = *(int *)(iVar5 + (-iVar5 & 3U));
    if ((code *)in_ECX[0x4004] == (code *)0x0) {
      if (DAT_00c7de78 == 0) {
        puVar8 = &DAT_00c7f618;
      }
      else {
        puVar8 = (uint *)(DAT_00c7de78 + 0x30);
      }
      if (iVar5 != 0) {
        uVar4 = *(uint *)(iVar5 + -4);
        uVar2 = *puVar8;
        *puVar8 = *puVar8 - uVar4;
        puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar4);
        free((void *)(iVar5 + -4));
      }
      local_8 = 0xffffffff;
    }
    else {
      (*(code *)in_ECX[0x4004])(iVar5,uVar7);
    }
    *in_ECX = iVar3;
    ppvVar6 = ExceptionList;
    iVar5 = iVar3;
  }
  *in_ECX = (int)piVar1;
  in_ECX[1] = (-(int)piVar1 & 3U) + (int)piVar1;
  in_ECX[2] = (int)(in_ECX + 0x4003);
  ExceptionList = local_10;
  return;
}

