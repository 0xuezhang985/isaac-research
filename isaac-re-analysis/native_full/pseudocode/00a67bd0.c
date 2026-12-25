/* Static decompiler output; not original source. Address 0x00a67bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00a67bd0(void)

{
  short sVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  short *psVar9;
  int in_ECX;
  uint uVar10;
  int iVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int *local_24;
  code *local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  
  uVar10 = *(int *)(*(int *)(in_ECX + 0x38) + 0xc + *(int *)(in_ECX + 0x3c) * 0x14) -
           *(int *)(*(int *)(in_ECX + 0x38) + 0x10 + *(int *)(in_ECX + 0x3c) * 0x14);
  if (uVar10 != 0) {
    local_18 = in_ECX;
    if (*(int **)(in_ECX + 8) != (int *)0x0) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x54))(0);
    }
    puVar2 = epoxy_glBlendEquation;
    switch(*(undefined4 *)(in_ECX + 0x10)) {
    case 0:
      uVar4 = 0x8006;
      break;
    case 1:
      uVar4 = 0x800a;
      break;
    case 2:
      uVar4 = 0x800b;
      break;
    case 3:
      uVar4 = 0x8007;
      break;
    case 4:
      uVar4 = 0x8008;
      break;
    default:
      FUN_00a112c0(0x10,"Unknwon blend function specified\n");
      uVar4 = 0xffffffff;
    }
    (*(code *)puVar2)(uVar4);
    local_20 = (code *)epoxy_glBlendFuncSeparate;
    local_24 = (int *)FUN_00a18a20();
    uVar4 = FUN_00a18a20();
    uVar5 = FUN_00a18a20();
    uVar6 = FUN_00a18a20();
    (*local_20)(uVar6,uVar5,uVar4,local_24);
    in_ECX = local_18;
    DAT_00c379b8 = *(int **)(local_18 + 0x24);
    local_24 = DAT_00c379b8;
    (**(code **)(*DAT_00c379b8 + 0xc))(local_18 + 0x28);
    puVar7 = (undefined1 *)FUN_00a14250(&local_24);
    piVar3 = DAT_00c7367c;
    *puVar7 = 1;
    (**(code **)(*piVar3 + 4))();
    (**(code **)(*(int *)(in_ECX + 0x34) + 4))();
    local_24 = *(int **)(*(int *)(in_ECX + 0x38) + 0x10 + *(int *)(in_ECX + 0x3c) * 0x14);
    local_20 = (code *)FUN_00a24e10();
    local_1c = uVar10 / (uint)local_20;
    if (uVar10 % (uint)local_20 != 0) {
      FUN_00a112c0(0x10,"Misaligned vertex data");
    }
    iVar11 = DAT_00c7367c[2];
    iVar14 = DAT_00c7367c[1];
    local_14 = *(uint *)(iVar14 + 8 + iVar11 * 0x14) >> 1;
    iVar8 = ((int)(local_1c + ((int)local_1c >> 0x1f & 3U)) >> 2) * 6 - local_14;
    if (0 < iVar8) {
      uVar13 = (uint)((ulonglong)local_14 * 0xaaaaaaab >> 0x20) & 0xfffffffc;
      (**(code **)(*DAT_00c7367c + 8))((iVar8 + local_14) * 2);
      iVar11 = DAT_00c7367c[2];
      iVar14 = DAT_00c7367c[1];
      iVar8 = *(int *)(iVar14 + 4 + iVar11 * 0x14);
      psVar12 = (short *)(*(int *)(iVar14 + 8 + iVar11 * 0x14) + iVar8);
      psVar9 = (short *)(iVar8 + local_14 * 2);
      in_ECX = local_18;
      if (psVar9 < psVar12) {
        do {
          sVar1 = (short)uVar13;
          uVar13 = uVar13 + 4;
          *psVar9 = sVar1;
          psVar9[2] = sVar1 + 1;
          psVar9[3] = sVar1 + 1;
          psVar9[1] = sVar1 + 2;
          psVar9[4] = sVar1 + 2;
          psVar9[5] = sVar1 + 3;
          psVar9 = psVar9 + 6;
        } while (psVar9 < psVar12);
        iVar11 = DAT_00c7367c[2];
        iVar14 = DAT_00c7367c[1];
      }
    }
    uVar4 = *(undefined4 *)(iVar14 + 4 + iVar11 * 0x14);
    if (DAT_00c379b8 == (int *)0x0) {
      FUN_00a112c0(0x10,"No shader set\n");
    }
    uVar13 = local_1c;
    (**(code **)(*DAT_00c379b8 + 0x20))(local_24,local_1c,local_20);
    (*(code *)epoxy_glDrawElements)(4,(uVar13 >> 2) * 6,0x1403,uVar4);
    (**(code **)(*DAT_00c379b8 + 0x24))(local_24,uVar13,local_20);
    iVar11 = *(int *)(in_ECX + 0x38) + *(int *)(in_ECX + 0x3c) * 0x14;
    *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)(iVar11 + 0xc);
    (**(code **)(*DAT_00c7367c + 0xc))();
    DAT_00c79928 = 0;
    DAT_00c7992c = 0;
    uRam00c79930 = 0;
    uRam00c79934 = 0;
    _DAT_00c79938 = 0;
    uRam00c7993c = 0;
    uRam00c79940 = 0;
    uRam00c79944 = 0;
  }
  *(byte *)(in_ECX + 4) = *(byte *)(in_ECX + 4) & 0xfc;
  return uVar10;
}

