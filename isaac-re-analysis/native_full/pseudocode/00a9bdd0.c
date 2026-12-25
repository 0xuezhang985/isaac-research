/* Static decompiler output; not original source. Address 0x00a9bdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a9bdd0(void)

{
  byte bVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  uint *puVar5;
  int *in_ECX;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  byte *local_134;
  int local_12c;
  int local_128;
  int local_124;
  byte local_11c [256];
  uint local_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  byte local_c;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  puVar3 = (undefined4 *)in_ECX[6];
  iVar9 = puVar3[1];
  pbVar10 = (byte *)*puVar3;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])();
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  bVar1 = *pbVar10;
  pbVar10 = pbVar10 + 1;
  iVar9 = iVar9 + -1;
  if (iVar9 == 0) {
    cVar4 = (*(code *)puVar3[3])(in_ECX);
    if (cVar4 == '\0') {
      return 0;
    }
    pbVar10 = (byte *)*puVar3;
    iVar9 = puVar3[1];
  }
  iVar9 = iVar9 + -1;
  local_134 = pbVar10 + 1;
  local_124 = (uint)bVar1 * 0x100 + -2 + (uint)*pbVar10;
  do {
    if (local_124 < 0x11) {
      if (local_124 != 0) {
        *(undefined4 *)(*in_ECX + 0x14) = 0xc;
        (**(code **)*in_ECX)(in_ECX);
      }
      *puVar3 = local_134;
      puVar3[1] = iVar9;
      return 1;
    }
    if (iVar9 == 0) {
      cVar4 = (*(code *)puVar3[3])(in_ECX);
      if (cVar4 == '\0') {
        return 0;
      }
      local_134 = (byte *)*puVar3;
      iVar9 = puVar3[1];
    }
    iVar9 = iVar9 + -1;
    bVar1 = *local_134;
    uVar8 = (uint)bVar1;
    local_134 = local_134 + 1;
    *(undefined4 *)(*in_ECX + 0x14) = 0x52;
    *(uint *)(*in_ECX + 0x18) = uVar8;
    (**(code **)(*in_ECX + 4))(in_ECX,1);
    local_1c = local_1c & 0xffffff00;
    local_128 = 0;
    local_12c = 1;
    do {
      if (iVar9 == 0) {
        cVar4 = (*(code *)puVar3[3])(in_ECX);
        if (cVar4 == '\0') {
          return 0;
        }
        local_134 = (byte *)*puVar3;
        iVar9 = puVar3[1];
      }
      bVar2 = *local_134;
      iVar9 = iVar9 + -1;
      *(byte *)((int)&local_1c + local_12c) = bVar2;
      local_134 = local_134 + 1;
      local_12c = local_12c + 1;
      local_128 = local_128 + (uint)bVar2;
    } while (local_12c < 0x11);
    iVar6 = *in_ECX;
    *(uint *)(iVar6 + 0x18) = local_1c >> 8 & 0xff;
    *(uint *)(iVar6 + 0x1c) = local_1c >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x20) = local_1c >> 0x18;
    *(uint *)(iVar6 + 0x24) = uStack_18 & 0xff;
    *(uint *)(iVar6 + 0x28) = uStack_18 >> 8 & 0xff;
    *(uint *)(iVar6 + 0x2c) = uStack_18 >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x30) = uStack_18 >> 0x18;
    *(uint *)(iVar6 + 0x34) = uStack_14 & 0xff;
    *(undefined4 *)(*in_ECX + 0x14) = 0x58;
    (**(code **)(*in_ECX + 4))(in_ECX,2);
    iVar6 = *in_ECX;
    *(uint *)(iVar6 + 0x18) = uStack_14 >> 8 & 0xff;
    *(uint *)(iVar6 + 0x1c) = uStack_14 >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x20) = uStack_14 >> 0x18;
    *(uint *)(iVar6 + 0x24) = uStack_10 & 0xff;
    *(uint *)(iVar6 + 0x28) = uStack_10 >> 8 & 0xff;
    *(uint *)(iVar6 + 0x2c) = uStack_10 >> 0x10 & 0xff;
    *(uint *)(iVar6 + 0x30) = uStack_10 >> 0x18;
    *(uint *)(iVar6 + 0x34) = (uint)local_c;
    *(undefined4 *)(*in_ECX + 0x14) = 0x58;
    (**(code **)(*in_ECX + 4))(in_ECX,2);
    if ((0x100 < local_128) || (local_124 + -0x11 < local_128)) {
      *(undefined4 *)(*in_ECX + 0x14) = 9;
      (**(code **)*in_ECX)(in_ECX);
    }
    local_12c = 0;
    if (0 < local_128) {
      do {
        if (iVar9 == 0) {
          cVar4 = (*(code *)puVar3[3])(in_ECX);
          if (cVar4 == '\0') {
            return 0;
          }
          local_134 = (byte *)*puVar3;
          iVar9 = puVar3[1];
        }
        iVar9 = iVar9 + -1;
        local_11c[local_12c] = *local_134;
        local_134 = local_134 + 1;
        local_12c = local_12c + 1;
      } while (local_12c < local_128);
    }
    memset(local_11c + local_128,0,0x100 - local_128);
    local_124 = (local_124 + -0x11) - local_128;
    if ((bVar1 & 0x10) == 0) {
      if (3 < uVar8) {
        *(undefined4 *)(*in_ECX + 0x14) = 0x1f;
        *(uint *)(*in_ECX + 0x18) = uVar8;
        (**(code **)*in_ECX)(in_ECX);
      }
      iVar6 = uVar8 + 0x28;
    }
    else {
      iVar6 = uVar8 - 0x10;
      if ((iVar6 < 0) || (3 < iVar6)) {
        *(undefined4 *)(*in_ECX + 0x14) = 0x1f;
        *(int *)(*in_ECX + 0x18) = iVar6;
        (**(code **)*in_ECX)(in_ECX);
        iVar6 = uVar8 + 0x1c;
      }
      else {
        iVar6 = uVar8 + 0x1c;
      }
    }
    puVar5 = (uint *)in_ECX[iVar6];
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)(**(code **)in_ECX[1])(in_ECX,0,0x112);
      *(undefined1 *)((int)puVar5 + 0x111) = 0;
      in_ECX[iVar6] = (int)puVar5;
    }
    *puVar5 = local_1c;
    puVar5[1] = uStack_18;
    puVar5[2] = uStack_14;
    puVar5[3] = uStack_10;
    *(byte *)(puVar5 + 4) = local_c;
    pbVar10 = local_11c;
    puVar11 = (undefined4 *)(in_ECX[iVar6] + 0x11);
    for (iVar7 = 0x40; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *(undefined4 *)pbVar10;
      pbVar10 = pbVar10 + 4;
      puVar11 = puVar11 + 1;
    }
  } while( true );
}

