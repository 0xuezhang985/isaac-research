/* Static decompiler output; not original source. Address 0x00a1ba10 */

int FUN_00a1ba10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *in_ECX;
  ushort *puVar3;
  uint uVar4;
  int local_34;
  uint local_2c;
  uint local_28;
  int local_24;
  ushort *local_1c;
  ushort *local_18;
  undefined1 local_14 [8];
  int local_c;
  
  if ((*in_ECX != '\0') && (param_1 != 0)) {
    FUN_00a55b00(param_1,param_2);
    iVar2 = 0;
    if (local_1c < local_18) {
      uVar4 = (uint)*local_1c;
      local_2c = 0;
      local_34 = 0;
      if (uVar4 != 0) {
        local_24 = *(int *)(in_ECX + 0x40);
        puVar3 = local_1c;
        do {
          puVar3 = puVar3 + 1;
          local_28 = uVar4;
          _Find_lower_bound<>(local_14,&local_28);
          if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) <= uVar4)) &&
             (local_c != local_24)) {
            iVar2 = *(int *)(local_c + 0x14);
          }
          else {
            iVar2 = *(int *)(in_ECX + 0x48);
          }
          if (iVar2 != -1) {
            iVar1 = FUN_00a1b4a0(local_2c,uVar4);
            local_34 = local_34 +
                       (*(short *)(*(int *)(in_ECX + 0x28) + 0x10 + iVar2 * 0x14) - iVar1);
            local_2c = uVar4;
          }
          iVar2 = local_34;
        } while ((puVar3 < local_18) && (uVar4 = (uint)*puVar3, uVar4 != 0));
      }
    }
    if (iVar2 < 0) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 0;
}

