/* Static decompiler output; not original source. Address 0x00a91dd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a91dd0(uint param_1)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  int in_ECX;
  uint uVar4;
  byte *in_EDX;
  byte *pbVar5;
  int iVar6;
  byte local_10 [4];
  undefined1 local_c;
  undefined1 local_b;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (param_1 != 3) {
    if ((param_1 & 2) == 0) {
      local_10[1] = (byte)*(undefined2 *)(in_EDX + 8);
      local_10[0] = (byte)((ushort)*(undefined2 *)(in_EDX + 8) >> 8);
      FUN_00a910c0(2);
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91fd5;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91fd5:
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
      pcVar3 = *(code **)(in_ECX + 0x4c);
    }
    else {
      local_10[1] = (byte)*(undefined2 *)(in_EDX + 2);
      local_10[0] = (byte)((ushort)*(undefined2 *)(in_EDX + 2) >> 8);
      local_10[3] = (byte)*(undefined2 *)(in_EDX + 4);
      local_10[2] = (byte)((ushort)*(undefined2 *)(in_EDX + 4) >> 8);
      local_b = (undefined1)*(undefined2 *)(in_EDX + 6);
      local_c = (undefined1)((ushort)*(undefined2 *)(in_EDX + 6) >> 8);
      FUN_00a910c0(6);
      if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
        if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91f50;
      }
      else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91f50:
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
      pcVar3 = *(code **)(in_ECX + 0x4c);
    }
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)();
      pcVar3 = *(code **)(in_ECX + 0x4c);
      if (pcVar3 == (code *)0x0) goto LAB_00a9205e;
      goto LAB_00a92042;
    }
    goto LAB_00a9205e;
  }
  local_10[0] = *in_EDX;
  if (*(ushort *)(in_ECX + 0x110) < (ushort)local_10[0]) {
    if (*(code **)(in_ECX + 0x44) != (code *)0x0) {
      (**(code **)(in_ECX + 0x44))();
      return;
    }
    uVar2 = __acrt_iob_func(2,"libpng warning: %s\n","Invalid background palette index");
    FUN_008c5d50(uVar2);
    return;
  }
  FUN_00a910c0(1);
  if ((*(byte *)(in_ECX + 0x114) & 0x20) == 0) {
    if ((*(uint *)(in_ECX + 100) & 0x800) == 0) goto LAB_00a91e7e;
  }
  else if ((*(uint *)(in_ECX + 100) & 0x300) != 0x300) {
LAB_00a91e7e:
    *(uint *)(in_ECX + 0x108) =
         ~(~*(uint *)(in_ECX + 0x108) >> 8 ^
          *(uint *)(&DAT_00b4e460 + (((uint)local_10[0] ^ ~*(uint *)(in_ECX + 0x108)) & 0xff) * 4));
  }
  if (*(code **)(in_ECX + 0x4c) != (code *)0x0) {
    (**(code **)(in_ECX + 0x4c))();
    pcVar3 = *(code **)(in_ECX + 0x4c);
    if (pcVar3 != (code *)0x0) {
LAB_00a92042:
      (*pcVar3)();
      return;
    }
  }
LAB_00a9205e:
  FUN_00a64610();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

