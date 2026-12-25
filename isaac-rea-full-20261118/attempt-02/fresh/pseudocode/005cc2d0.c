/* Static decompiler output; not original source. Address 0x005cc2d0 */

int FUN_005cc2d0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  uint *puVar5;
  undefined4 *puVar6;
  int local_f4;
  int local_f0;
  int local_d4;
  int local_d0;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af5f50;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (in_ECX != in_EDX) {
    puVar6 = in_ECX + 0x46;
    ExceptionList = &local_10;
    do {
      local_8 = 0xffffffff;
      FUN_00407690(puVar6 + -0x46);
      FUN_00407ae0(uVar4);
      local_8 = 0;
      FUN_00407f10();
      if (local_d4 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(local_d4 + -4);
        uVar2 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar2 < uVar3);
        free((void *)(local_d4 + -4));
        local_d4 = 0;
      }
      if (local_d0 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(local_d0 + -4);
        uVar2 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar2 < uVar3);
        free((void *)(local_d0 + -4));
        local_d0 = 0;
      }
      if (local_f4 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(local_f4 + -4);
        uVar2 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar2 < uVar3);
        free((void *)(local_f4 + -4));
        local_f4 = 0;
      }
      if (local_f0 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar5 = &DAT_00c7f618;
        }
        else {
          puVar5 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar3 = *(uint *)(local_f0 + -4);
        uVar2 = *puVar5;
        *puVar5 = *puVar5 - uVar3;
        puVar5[1] = puVar5[1] - (uint)(uVar2 < uVar3);
        free((void *)(local_f0 + -4));
        local_f0 = 0;
      }
      FUN_0040d040();
      FUN_0040d040();
      *(undefined4 *)(param_1 + 0x114) = puVar6[-1];
      *(undefined4 *)(param_1 + 0x118) = *puVar6;
      *(undefined1 *)(param_1 + 0x11c) = *(undefined1 *)(puVar6 + 1);
      *(undefined1 *)(param_1 + 0x11d) = *(undefined1 *)((int)puVar6 + 5);
      *(undefined1 *)(param_1 + 0x11e) = *(undefined1 *)((int)puVar6 + 6);
      *(undefined1 *)(param_1 + 0x11f) = *(undefined1 *)((int)puVar6 + 7);
      *(undefined4 *)(param_1 + 0x120) = puVar6[2];
      *(undefined4 *)(param_1 + 0x124) = puVar6[3];
      *(undefined1 *)(param_1 + 0x128) = *(undefined1 *)(puVar6 + 4);
      *(undefined1 *)(param_1 + 0x129) = *(undefined1 *)((int)puVar6 + 0x11);
      *(undefined4 *)(param_1 + 300) = puVar6[5];
      param_1 = param_1 + 0x130;
      puVar1 = puVar6 + 6;
      puVar6 = puVar6 + 0x4c;
    } while (puVar1 != in_EDX);
    ExceptionList = local_10;
    return param_1;
  }
  return param_1;
}

