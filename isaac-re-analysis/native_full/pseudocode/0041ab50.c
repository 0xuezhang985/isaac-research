/* Static decompiler output; not original source. Address 0x0041ab50 */

int FUN_0041ab50(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  char cVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar15;
  undefined1 local_58 [40];
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  uint local_1c;
  uint local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00af15fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_28 = 0;
  uVar15 = FUN_00a68490(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
  fVar4 = local_20;
  uVar8 = (uint)(uVar15 >> 0x20);
  local_2c = 0.0;
  local_24 = 0.0;
  lVar2 = (uVar15 & 0xffffffff) * 0x431bde82;
  lVar3 = (ulonglong)uVar8 * 0xd7b634db + ((uVar15 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar7 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
  local_30 = 0.0;
  lVar2 = (ulonglong)uVar8 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
  local_1c = (uint)((ulonglong)lVar2 >> 0x20);
  local_20 = 0.0;
  local_18 = (uint)lVar2 >> 0x12 | local_1c * 0x4000;
  local_1c = local_1c >> 0x12;
  *(undefined4 *)((int)fVar4 + 0x7c) = 0;
  FUN_00945400(&local_30,&local_24);
  iVar11 = (int)fVar4 + 0x70;
  fVar14 = local_24 - local_30;
  fVar13 = local_20 - local_2c;
  local_2c = (local_2c + local_20) * 0.5;
  local_30 = (local_24 + local_30) * 0.5;
  local_24 = fVar14 * 0.5;
  local_20 = fVar13 * 0.5;
  if ((param_3 & 1) != 0) {
    FUN_0041c490(iVar11,&local_30,&local_24);
  }
  if ((param_3 & 4) != 0) {
    FUN_0041c490(iVar11,&local_30,&local_24);
  }
  if ((param_3 & 8) != 0) {
    FUN_0041c490(iVar11,&local_30,&local_24);
  }
  if ((param_3 & 2) != 0) {
    FUN_0041c490(iVar11,&local_30,&local_24);
  }
  if ((param_3 & 0x10) != 0) {
    FUN_0041c490(iVar11,&local_30,&local_24);
  }
  if ((param_3 & 0x20) != 0) {
    uVar7 = 0;
    piVar10 = (int *)(DAT_00c71678 + 0x1baa8);
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar10 >> 2 != 0) {
      do {
        iVar11 = piVar10[1];
        if (iVar11 - *piVar10 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar11 = piVar10[1];
        }
        puVar6 = (undefined4 *)*piVar10;
        if (uVar7 < (uint)(iVar11 - (int)puVar6 >> 2)) {
          puVar6 = puVar6 + uVar7;
        }
        iVar11 = *(int *)((int)fVar4 + 0x7c);
        uVar1 = *puVar6;
        if (*(uint *)((int)fVar4 + 0x78) < iVar11 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar11 = *(int *)((int)fVar4 + 0x7c);
        }
        uVar7 = uVar7 + 1;
        *(undefined4 *)(*(int *)((int)fVar4 + 0x74) + iVar11 * 4) = uVar1;
        iVar11 = DAT_00c71678;
        *(int *)((int)fVar4 + 0x7c) = *(int *)((int)fVar4 + 0x7c) + 1;
        piVar10 = (int *)(iVar11 + 0x1baa8);
      } while (uVar7 < (uint)(*(int *)(iVar11 + 0x1baac) - *piVar10 >> 2));
    }
  }
  uVar7 = 0;
  iVar11 = 0;
  if (*(int *)((int)fVar4 + 0x7c) != 0) {
    do {
      FUN_006a9ba0(local_58,&DAT_00c7b640);
      if (((*(uint *)(*(int *)(*(int *)((int)fVar4 + 0x74) + uVar7 * 4) + 0x16c) & 0x4000) == 0) &&
         (cVar5 = FUN_00945470(0), cVar5 != '\0')) {
        *(undefined4 *)(*(int *)((int)fVar4 + 0x74) + iVar11 * 4) =
             *(undefined4 *)(*(int *)((int)fVar4 + 0x74) + uVar7 * 4);
        iVar11 = iVar11 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)fVar4 + 0x7c));
  }
  *(int *)((int)fVar4 + 0x7c) = iVar11;
  if (((param_3 & 0x40) != 0) && (uVar7 = 0, *(int *)((int)fVar4 + 0x6c) != 0)) {
    do {
      FUN_006a9ba0(local_58,&DAT_00c7b640);
      if (((*(uint *)(*(int *)(*(int *)((int)fVar4 + 100) + uVar7 * 4) + 0x16c) & 0x4000) == 0) &&
         (cVar5 = FUN_00945470(0), cVar5 != '\0')) {
        iVar11 = *(int *)((int)fVar4 + 0x7c);
        uVar1 = *(undefined4 *)(*(int *)((int)fVar4 + 100) + uVar7 * 4);
        if (*(uint *)((int)fVar4 + 0x78) < iVar11 + 1U) {
          FUN_00a112c0(0x10,"EL: not enough space for push_back\n");
          iVar11 = *(int *)((int)fVar4 + 0x7c);
        }
        *(undefined4 *)(*(int *)((int)fVar4 + 0x74) + iVar11 * 4) = uVar1;
        *(int *)((int)fVar4 + 0x7c) = *(int *)((int)fVar4 + 0x7c) + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)fVar4 + 0x6c));
    iVar11 = *(int *)((int)fVar4 + 0x7c);
  }
  FUN_00417540((int)fVar4 + 0x80,iVar11);
  local_8 = 0;
  uVar7 = *(uint *)((int)fVar4 + 0x7c);
  local_28 = 1;
  if (*(uint *)(param_1 + 8) < uVar7) {
    FUN_00a112c0(0x10,"EL: not enough space for copy\n");
    uVar7 = *(uint *)((int)fVar4 + 0x7c);
  }
  memcpy(*(void **)(param_1 + 4),*(void **)((int)fVar4 + 0x74),uVar7 << 2);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)fVar4 + 0x7c);
  uVar15 = FUN_00a68490();
  uVar8 = (uint)(uVar15 >> 0x20);
  lVar2 = (uVar15 & 0xffffffff) * 0x431bde82;
  lVar3 = (ulonglong)uVar8 * 0xd7b634db + ((uVar15 & 0xffffffff) * 0xd7b634db >> 0x20);
  uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
  uVar7 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
  lVar2 = (ulonglong)uVar8 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  uVar7 = (uint)lVar2 >> 0x12 | uVar9 * 0x4000;
  uVar8 = uVar7 - local_18;
  bVar12 = CARRY4(DAT_00c79c48,uVar8);
  DAT_00c79c48 = DAT_00c79c48 + uVar8;
  DAT_00c79c4c = DAT_00c79c4c + (((uVar9 >> 0x12) - local_1c) - (uint)(uVar7 < local_18)) +
                 (uint)bVar12;
  ExceptionList = local_10;
  return param_1;
}

