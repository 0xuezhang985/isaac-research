/* Static decompiler output; not original source. Address 0x00a8bfd0 */

void FUN_00a8bfd0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int in_ECX;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined1 *puVar6;
  int local_20;
  int iStack_18;
  int iStack_14;
  undefined4 local_10;
  uint uStack_c;
  
  if ((*(int *)(in_ECX + 0x20) != 0) && (local_20 = 0, 0 < param_2)) {
    do {
      uVar1 = *(uint *)(in_ECX + 0x24);
      bVar5 = uVar1 == *(uint *)(in_ECX + 0x28);
      if (uVar1 < *(uint *)(in_ECX + 0x28)) {
        puVar6 = *(undefined1 **)(param_1 + local_20 * 4);
        if ((float)puVar6 <= -1.0) {
          puVar6 = &DAT_bf800000;
        }
        if (1.0 <= (float)puVar6) {
          puVar6 = (undefined1 *)0x3f800000;
        }
        *(short *)(*(int *)(in_ECX + 0x2c) + uVar1 * 2) = (short)(int)((float)puVar6 * 32767.0);
        *(int *)(in_ECX + 0x24) = *(int *)(in_ECX + 0x24) + 1;
        bVar5 = *(int *)(in_ECX + 0x24) == *(int *)(in_ECX + 0x28);
      }
      if (bVar5) {
        alGenBuffers(1,&local_10);
        uStack_c = *(uint *)(in_ECX + 0x24) / *(uint *)(in_ECX + 8);
        alBufferData(local_10,(uint)(*(int *)(in_ECX + 8) != 1) * 2 + 0x1101,
                     *(undefined4 *)(in_ECX + 0x2c),*(uint *)(in_ECX + 0x24) * 2,
                     *(undefined4 *)(in_ECX + 0xc));
        alSourceQueueBuffers(*(undefined4 *)(in_ECX + 0x20),1,&local_10);
        *(int *)(in_ECX + 0x34) =
             *(int *)(in_ECX + 0x34) + *(uint *)(in_ECX + 0x24) / *(uint *)(in_ECX + 8);
        iVar3 = *(int *)(in_ECX + 0x4c);
        uVar1 = *(uint *)(in_ECX + 0x48);
        if (((uVar1 + iVar3 & 1) == 0) && (*(uint *)(in_ECX + 0x44) <= iVar3 + 2U >> 1)) {
          FUN_00499410(iVar3);
          uVar1 = *(uint *)(in_ECX + 0x48);
          iVar3 = *(int *)(in_ECX + 0x4c);
        }
        uVar1 = *(int *)(in_ECX + 0x44) * 2 - 1U & uVar1;
        uVar4 = iVar3 + uVar1;
        *(uint *)(in_ECX + 0x48) = uVar1;
        uVar1 = *(int *)(in_ECX + 0x44) - 1U & uVar4 >> 1;
        iStack_18 = *(int *)(in_ECX + 0x40);
        if (*(int *)(iStack_18 + uVar1 * 4) == 0) {
          uVar2 = FUN_00a0f4c0(0x10);
          *(undefined4 *)(*(int *)(in_ECX + 0x40) + uVar1 * 4) = uVar2;
          iStack_18 = *(int *)(in_ECX + 0x40);
        }
        uVar4 = uVar4 & 1;
        iVar3 = *(int *)(iStack_18 + uVar1 * 4);
        *(undefined4 *)(iVar3 + uVar4 * 8) = local_10;
        *(uint *)(iVar3 + 4 + uVar4 * 8) = uStack_c;
        *(int *)(in_ECX + 0x4c) = *(int *)(in_ECX + 0x4c) + 1;
        *(undefined4 *)(in_ECX + 0x24) = 0;
        alGetSourcei(*(undefined4 *)(in_ECX + 0x20),0x1010,&iStack_14);
        if (iStack_14 != 0x1012) {
          alSourcePlay(*(undefined4 *)(in_ECX + 0x20));
        }
      }
      local_20 = local_20 + 1;
    } while (local_20 < param_2);
  }
  return;
}

