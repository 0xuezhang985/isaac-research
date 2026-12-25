/* Static decompiler output; not original source. Address 0x006eef60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_006eef60(void)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 local_12c [67];
  int **local_20;
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afb2ad;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (DAT_00c7ac68 != '\0') {
    uVar4 = rand();
    ExceptionList = local_10;
    return uVar4;
  }
  if (0x26f < DAT_00c34f04) {
    if (DAT_00c34f04 == 0x271) {
      FUN_006eef20(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    }
    iVar5 = 0;
    do {
      uVar4 = ((&DAT_00c7ac74)[iVar5] ^ (&DAT_00c7ac70)[iVar5]) & 0x7fffffff ^
              (&DAT_00c7ac70)[iVar5];
      (&DAT_00c7ac70)[iVar5] =
           uVar4 >> 1 ^ (uint)(&PTR_00b67f8c)[uVar4 & 1] ^ (&DAT_00c7b2a4)[iVar5];
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xe3);
    uVar4 = (&DAT_00c7ac70)[iVar5];
    puVar9 = &DAT_00c7ac70 + iVar5;
    do {
      puVar1 = puVar9 + 1;
      uVar4 = (uVar4 ^ *puVar1) & 0x7fffffff ^ uVar4;
      *puVar9 = (uint)(&PTR_00b67f8c)[uVar4 & 1] ^ puVar9[-0xe3] ^ uVar4 >> 1;
      uVar4 = *puVar1;
      puVar9 = puVar1;
    } while ((int)puVar1 < 0xc7b62c);
    _DAT_00c7b62c = (DAT_00c7ac70 ^ _DAT_00c7b62c) & 0x7fffffff ^ _DAT_00c7b62c;
    _DAT_00c7b62c = _DAT_00c7b62c >> 1 ^ (uint)(&PTR_00b67f8c)[_DAT_00c7b62c & 1] ^ _DAT_00c7b2a0;
    DAT_00c34f04 = 0;
  }
  puVar9 = &DAT_00c7ac70 + DAT_00c34f04;
  DAT_00c34f04 = DAT_00c34f04 + 1;
  local_18 = *puVar9 ^ *puVar9 >> 0xb;
  local_18 = local_18 ^ (local_18 & 0xff3a58ad) << 7;
  local_18 = local_18 ^ (local_18 & 0xffffdf8c) << 0xf;
  local_18 = local_18 ^ local_18 >> 0x12;
  memset(local_12c,0,0x10c);
  local_14 = DAT_00c79864;
  if (DAT_00c79868 != 0xed7303) {
    local_20 = &DAT_00c79864;
    local_8 = 0;
    local_1c = 0;
    puVar6 = (undefined4 *)FUN_00a0f4c0(0x114);
    puVar8 = local_12c;
    puVar10 = puVar6 + 2;
    for (iVar5 = 0x43; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    DAT_00c79868 = DAT_00c79868 + 1;
    puVar8 = (undefined4 *)local_14[1];
    *puVar6 = local_14;
    puVar6[1] = puVar8;
    local_14[1] = (int)puVar6;
    *puVar8 = puVar6;
    iVar5 = DAT_00c79864[1];
    memset((void *)(iVar5 + 0xc),0,0x108);
    uVar4 = local_18;
    iVar3 = DAT_00c7169c;
    *(uint *)(iVar5 + 8) = local_18;
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar3 + 0x4b3e4);
    uVar7 = RtlCaptureStackBackTrace(0,0x40,iVar5 + 0x10,0);
    *(uint *)(iVar5 + 0x110) = uVar7 & 0xffff;
    while ((DAT_00c79868 != 0 &&
           (piVar2 = (int *)*DAT_00c79864,
           (uint)piVar2[3] <
           (*(int *)(DAT_00c7169c + 0x4b3e4) + *(int *)(DAT_00c7169c + 0x4b3e8) * -2) - 2U))) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      DAT_00c79868 = DAT_00c79868 + -1;
      FUN_00aef15c(piVar2,0x114);
    }
    ExceptionList = local_10;
    return uVar4;
  }
                    /* WARNING: Subroutine does not return */
  std::_Xlength_error("list too long");
}

