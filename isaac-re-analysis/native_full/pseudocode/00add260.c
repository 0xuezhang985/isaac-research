/* Static decompiler output; not original source. Address 0x00add260 */

int FUN_00add260(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *pvVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int local_18;
  int *local_10;
  int local_c;
  
  iVar7 = FUN_00ae19b0(param_1,param_2,3);
  if (-1 < iVar7) {
    iVar7 = FUN_00ae2b00(param_1 + 0xc9f8,param_3);
    if (iVar7 < 0) {
      FUN_00ae1100(param_1);
      return iVar7;
    }
    pvVar8 = malloc(*(int *)(param_1 + 0xdc) * 0x81);
    *(void **)(param_1 + 0xd138) = pvVar8;
    if (pvVar8 == (void *)0x0) {
      FUN_00ae2ad0(param_1 + 0xc9f8);
      FUN_00ae1100(param_1);
      return -1;
    }
    iVar11 = 0x40;
    iVar7 = param_1 + 0xa20;
    piVar9 = (int *)(param_1 + 0x39c);
    do {
      *piVar9 = iVar7;
      piVar9[-1] = iVar7 + -0x80;
      piVar9[1] = iVar7 + 0x80;
      piVar9[2] = iVar7 + 0x100;
      piVar9[3] = iVar7 + 0x180;
      iVar1 = iVar7 + 0x200;
      iVar7 = iVar7 + 0x300;
      piVar9[4] = iVar1;
      iVar11 = iVar11 + -1;
      piVar9 = piVar9 + 6;
    } while (iVar11 != 0);
    FUN_00ae2200(param_1 + 0x398,param_1 + 0xd148,param_3 + 0x140);
    local_10 = (int *)(param_1 + 0xd248);
    local_18 = 0x40;
    piVar9 = (int *)(param_1 + 0x3a0);
    do {
      iVar7 = 0;
      local_c = 2;
      piVar10 = piVar9;
      do {
        iVar11 = piVar10[-2];
        iVar1 = *piVar10;
        iVar2 = piVar10[2];
        piVar10 = piVar10 + 1;
        iVar7 = iVar7 + (uint)*(ushort *)(iVar1 + 0x18) +
                (uint)*(ushort *)(iVar2 + 0x30) +
                ((uint)*(ushort *)(iVar11 + 0x30) + (uint)*(ushort *)(iVar11 + 0x24) +
                 (uint)*(ushort *)(iVar11 + 0x22) + (uint)*(ushort *)(iVar11 + 0x18)) * 2 +
                (uint)*(ushort *)(iVar2 + 0x24) + (uint)*(ushort *)(iVar2 + 0x22) +
                (uint)*(ushort *)(iVar2 + 0x18) + (uint)*(ushort *)(iVar1 + 0x30) +
                (uint)*(ushort *)(iVar1 + 0x24) + (uint)*(ushort *)(iVar1 + 0x22);
        local_c = local_c + -1;
      } while (local_c != 0);
      piVar9 = piVar9 + 6;
      *local_10 = -(iVar7 >> 0xb);
      local_10 = local_10 + 1;
      local_18 = local_18 + -1;
    } while (local_18 != 0);
    uVar3 = *(undefined4 *)(param_3 + 0x244);
    uVar4 = *(undefined4 *)(param_3 + 0x248);
    uVar5 = *(undefined4 *)(param_3 + 0x24c);
    *(undefined4 *)(param_1 + 0xc9a0) = *(undefined4 *)(param_3 + 0x240);
    *(undefined4 *)(param_1 + 0xc9a4) = uVar3;
    *(undefined4 *)(param_1 + 0xc9a8) = uVar4;
    *(undefined4 *)(param_1 + 0xc9ac) = uVar5;
    uVar3 = *(undefined4 *)(param_3 + 0x254);
    uVar4 = *(undefined4 *)(param_3 + 600);
    uVar5 = *(undefined4 *)(param_3 + 0x25c);
    *(undefined4 *)(param_1 + 0xc9b0) = *(undefined4 *)(param_3 + 0x250);
    *(undefined4 *)(param_1 + 0xc9b4) = uVar3;
    *(undefined4 *)(param_1 + 0xc9b8) = uVar4;
    *(undefined4 *)(param_1 + 0xc9bc) = uVar5;
    uVar3 = *(undefined4 *)(param_3 + 0x264);
    uVar4 = *(undefined4 *)(param_3 + 0x268);
    uVar5 = *(undefined4 *)(param_3 + 0x26c);
    *(undefined4 *)(param_1 + 0xc9c0) = *(undefined4 *)(param_3 + 0x260);
    *(undefined4 *)(param_1 + 0xc9c4) = uVar3;
    *(undefined4 *)(param_1 + 0xc9c8) = uVar4;
    *(undefined4 *)(param_1 + 0xc9cc) = uVar5;
    uVar3 = *(undefined4 *)(param_3 + 0x270);
    uVar4 = *(undefined4 *)(param_3 + 0x274);
    uVar5 = *(undefined4 *)(param_3 + 0x278);
    uVar6 = *(undefined4 *)(param_3 + 0x27c);
    *(undefined4 *)(param_1 + 0xd144) = 0;
    *(undefined4 *)(param_1 + 0xd348) = 0;
    *(undefined4 *)(param_1 + 0xc9d0) = uVar3;
    *(undefined4 *)(param_1 + 0xc9d4) = uVar4;
    *(undefined4 *)(param_1 + 0xc9d8) = uVar5;
    *(undefined4 *)(param_1 + 0xc9dc) = uVar6;
    *(undefined4 *)(param_1 + 0xd34c) = 0;
    *(undefined4 *)(param_1 + 0xd350) = 0;
    *(undefined4 *)(param_1 + 0xd388) = 0;
    *(undefined4 *)(param_1 + 0xd38c) = 0;
    iVar7 = 0;
  }
  return iVar7;
}

