/* Static decompiler output; not original source. Address 0x00a91b50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a91b50(int param_1,int param_2,int param_3)

{
  byte bVar1;
  code *pcVar2;
  undefined4 uVar3;
  int in_ECX;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte local_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_3 == 3) {
    if ((0 < param_2) && (param_2 <= (int)(uint)*(ushort *)(in_ECX + 0x110))) {
      FUN_00a91030();
      return;
    }
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      return;
    }
    uVar3 = __acrt_iob_func(2,"libpng warning: %s\n",
                            "Invalid number of transparent colors specified");
    FUN_008c5d50(uVar3);
    return;
  }
  if (param_3 != 0) {
    if (param_3 != 2) {
      if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
        (**(code **)(in_ECX + 0x44))();
        return;
      }
      uVar3 = __acrt_iob_func(2,"libpng warning: %s\n","Can\'t write tRNS with an alpha channel");
      FUN_008c5d50(uVar3);
      return;
    }
    local_10[1] = (byte)*(undefined2 *)(param_1 + 2);
    local_10[0] = (byte)((ushort)*(undefined2 *)(param_1 + 2) >> 8);
    local_10[3] = (byte)*(undefined2 *)(param_1 + 4);
    local_10[2] = (byte)((ushort)*(undefined2 *)(param_1 + 4) >> 8);
    local_b = (undefined1)*(undefined2 *)(param_1 + 6);
    local_c = (undefined1)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    FUN_00a910c0(6);
    if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
      if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91d2f;
    }
    else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91d2f:
      pbVar5 = local_10;
      iVar6 = 6;
      uVar4 = ~*(uint *)(in_ECX + 0x108);
      do {
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar4) & 0xff) * 4);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(uint *)(in_ECX + 0x108) = ~uVar4;
    }
    pcVar2 = *(code **)(in_ECX + 0x4c);
    goto joined_r0x00a91d67;
  }
  local_10[1] = (byte)*(undefined2 *)(param_1 + 8);
  local_10[0] = (byte)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
  FUN_00a910c0(2);
  if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
    if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91c33;
  }
  else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91c33:
    pbVar5 = local_10;
    iVar6 = 2;
    uVar4 = ~*(uint *)(in_ECX + 0x108);
    do {
      bVar1 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      uVar4 = uVar4 >> 8 ^ *(uint *)(&DAT_00b4e460 + ((bVar1 ^ uVar4) & 0xff) * 4);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *(uint *)(in_ECX + 0x108) = ~uVar4;
  }
  pcVar2 = *(code **)(in_ECX + 0x4c);
joined_r0x00a91d67:
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)();
    if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
      (**(code **)(in_ECX + 0x4c))();
      return;
    }
  }
  FUN_00a64610();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

