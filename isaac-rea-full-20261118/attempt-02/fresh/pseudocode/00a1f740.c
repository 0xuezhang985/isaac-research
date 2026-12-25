/* Static decompiler output; not original source. Address 0x00a1f740 */

void FUN_00a1f740(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b11411;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c947d8) {
    FUN_00aef29d(&DAT_00c947d8,DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    if (DAT_00c947d8 == -1) {
      local_8 = 0;
      FUN_00a2c980();
      FUN_00aef253(&DAT_00c947d8);
    }
  }
  puVar7 = (undefined4 *)(in_ECX + 0xe8);
  puVar8 = &DAT_00c947e0;
  for (iVar5 = 0xa1; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  memset((undefined4 *)(in_ECX + 0xe8),0,0x284);
  if (param_2 != 0) {
    iVar5 = 0;
    do {
      iVar1 = param_1[1];
      iVar2 = param_1[2];
      iVar3 = param_1[3];
      uVar6 = 0;
      piVar4 = (int *)(in_ECX + 0xe8 + iVar5 * 0x28);
      *piVar4 = *param_1;
      piVar4[1] = iVar1;
      piVar4[2] = iVar2;
      piVar4[3] = iVar3;
      iVar1 = param_1[5];
      iVar2 = param_1[6];
      iVar3 = param_1[7];
      piVar4 = (int *)(in_ECX + 0xf8 + iVar5 * 0x28);
      *piVar4 = param_1[4];
      piVar4[1] = iVar1;
      piVar4[2] = iVar2;
      piVar4[3] = iVar3;
      *(undefined8 *)(in_ECX + 0x108 + iVar5 * 0x28) = *(undefined8 *)(param_1 + 8);
      if (DAT_00c94a60 != 0) {
        piVar4 = &DAT_00c947e0;
        do {
          if (*param_1 == *piVar4) {
            *(undefined4 *)(in_ECX + 0xec + iVar5 * 0x28) = (&DAT_00c947e4)[uVar6 * 10];
            *(undefined4 *)(in_ECX + 0xf0 + iVar5 * 0x28) = (&DAT_00c947e8)[uVar6 * 10];
            *(undefined4 *)(in_ECX + 0x108 + iVar5 * 0x28) = 2;
            *(undefined4 *)(in_ECX + 0xfc + iVar5 * 0x28) = (&DAT_00c947ec)[uVar6 * 10];
            iVar1 = (&DAT_00c947f0)[uVar6 * 10];
            goto LAB_00a1f83a;
          }
          uVar6 = uVar6 + 1;
          piVar4 = piVar4 + 10;
        } while (uVar6 < DAT_00c94a60);
      }
      *(undefined4 *)(in_ECX + 0x108 + iVar5 * 0x28) = 1;
      *(int *)(in_ECX + 0xec + iVar5 * 0x28) = param_1[3];
      *(int *)(in_ECX + 0xf0 + iVar5 * 0x28) = param_1[4];
      *(int *)(in_ECX + 0xfc + iVar5 * 0x28) = param_1[3];
      iVar1 = param_1[4];
LAB_00a1f83a:
      *(int *)(in_ECX + 0x100 + iVar5 * 0x28) = iVar1;
      param_1 = param_1 + 10;
      *(int *)(in_ECX + 0x368) = *(int *)(in_ECX + 0x368) + 1;
      param_2 = param_2 + -1;
      iVar5 = *(int *)(in_ECX + 0x368);
    } while (param_2 != 0);
  }
  ExceptionList = local_10;
  return;
}

