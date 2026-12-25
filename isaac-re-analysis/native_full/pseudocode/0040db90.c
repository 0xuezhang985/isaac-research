/* Static decompiler output; not original source. Address 0x0040db90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040db90(char *param_1,char *param_2)

{
  void *pvVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 **ppuVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 local_160 [8];
  int local_158;
  uint local_154;
  undefined4 local_150 [2];
  undefined4 *local_148;
  uint local_13c;
  undefined4 local_138;
  undefined4 *local_134;
  char *local_130;
  char *local_12c;
  char local_128 [260];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af0e48;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_130 = param_1;
  local_12c = param_2;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar14 = FUN_00a68490(local_24);
    puVar11 = (undefined4 *)DAT_00c78ee0;
    uVar8 = (uint)(uVar14 >> 0x20);
    uVar15 = (uVar14 & 0xffffffff) * 0xd7b634db;
    local_150[0] = (undefined4)uVar15;
    lVar2 = (uVar14 & 0xffffffff) * 0x431bde82;
    local_148 = (undefined4 *)((ulonglong)lVar2 >> 0x20);
    uVar15 = (ulonglong)uVar8 * 0xd7b634db + (uVar15 >> 0x20);
    uVar9 = (uint)(uVar15 >> 0x20);
    lVar2 = lVar2 + (uVar15 & 0xffffffff);
    local_138 = (undefined4)lVar2;
    uVar7 = (uint)((ulonglong)lVar2 >> 0x20);
    local_134 = (undefined4 *)0x0;
    lVar2 = (ulonglong)uVar8 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
    local_13c = (uint)((ulonglong)lVar2 >> 0x20);
    local_154 = (uint)lVar2 >> 0x12 | local_13c * 0x4000;
    local_13c = local_13c >> 0x12;
    if ((uint)((int)DAT_00c798bc - (int)DAT_00c798b8) < 4) {
      ppuVar4 = (undefined4 **)FUN_00a16060(local_150);
      if (ppuVar4 != &DAT_00c798b8) {
        FID_conflict__Tidy();
        DAT_00c798b8 = *ppuVar4;
        DAT_00c798bc = ppuVar4[1];
        _DAT_00c798c0 = ppuVar4[2];
        *ppuVar4 = (undefined4 *)0x0;
        ppuVar4[1] = (undefined4 *)0x0;
        ppuVar4[2] = (undefined4 *)0x0;
      }
      FID_conflict__Tidy();
    }
    puVar6 = DAT_00c798b8;
    if (DAT_00c798b8 != DAT_00c798bc) {
      do {
        strncpy_s(local_128,0x100,(char *)*puVar6,0x100);
        pcVar5 = local_130;
        if (0xf < *(uint *)(local_130 + 0x14)) {
          pcVar5 = *(char **)local_130;
        }
        strcat_s(local_128,0x100,pcVar5);
        local_134 = (undefined4 *)FUN_00a159d0();
        FUN_00416490(local_150,&local_134);
        if ((*(char *)((int)local_148 + 0xd) != '\0') ||
           (puVar11 = local_148, local_134 < *(undefined4 **)((int)local_148 + 0x10))) {
          puVar11 = (undefined4 *)DAT_00c78ee0;
        }
      } while ((puVar11 == (undefined4 *)DAT_00c78ee0) &&
              (puVar6 = puVar6 + 1, puVar6 != DAT_00c798bc));
    }
    pcVar12 = local_130;
    pcVar5 = local_130;
    if (0xf < *(uint *)(local_130 + 0x14)) {
      pcVar5 = *(char **)local_130;
    }
    local_148 = (undefined4 *)FUN_00a17180(pcVar5);
    if ((puVar11 == (undefined4 *)DAT_00c78ee0) ||
       ((*(char *)((int)puVar11 + 0x14) != '\0' && (local_148 != (undefined4 *)0x0)))) {
      FUN_0040ed50(pcVar12,local_134);
      FUN_00416490(local_160,&local_134);
      if ((*(char *)(local_158 + 0xd) != '\0') ||
         (puVar11 = (undefined4 *)local_158, local_134 < *(undefined4 **)(local_158 + 0x10))) {
        puVar11 = (undefined4 *)DAT_00c78ee0;
      }
    }
    if (DAT_00c7de78 == 0) {
      puVar10 = &DAT_00c7f618;
    }
    else {
      puVar10 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_148 != (undefined4 *)0x0) {
      uVar8 = local_148[-1];
      uVar7 = *puVar10;
      *puVar10 = *puVar10 - uVar8;
      puVar10[1] = puVar10[1] - (uint)(uVar7 < uVar8);
      free(local_148 + -1);
    }
    local_14 = 0xffffffff;
    if (puVar11 == (undefined4 *)DAT_00c78ee0) {
      if (0xf < *(uint *)(pcVar12 + 0x14)) {
        pcVar12 = *(char **)pcVar12;
      }
      FUN_00a112c0(1,"AnmCache failed to load %s\n",pcVar12);
    }
    else {
      pvVar1 = *(void **)(local_12c + 0x7c);
      pcVar5 = local_12c;
      if (pvVar1 != (void *)0x0) {
        puVar10 = (uint *)((int)pvVar1 + -4);
        local_14 = 1;
        _eh_vector_destructor_iterator_(pvVar1,0xa0,*puVar10,FUN_00407a60);
        FUN_00aef15c(puVar10,*puVar10 * 0xa0 + 4);
        pcVar5 = local_12c;
      }
      local_14 = 0xffffffff;
      local_12c = *(char **)((int)puVar11 + 0x1c);
      pcVar12 = (char *)0x0;
      if (local_12c != (char *)0x0) {
        local_148 = (undefined4 *)0x0;
        local_130 = local_12c;
        local_134 = (undefined4 *)FUN_00a0f4e0();
        local_14 = 3;
        if (local_134 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          *local_134 = local_12c;
          local_148 = local_134 + 1;
          _eh_vector_constructor_iterator_(local_148,0xa0,(uint)local_12c,FUN_004081d0,FUN_00407a60)
          ;
          puVar6 = local_148;
        }
        local_14 = 0xffffffff;
        *(undefined4 **)(pcVar5 + 0x7c) = puVar6;
        local_12c = (char *)0x0;
        pcVar12 = (char *)0x0;
        if (*(int *)((int)puVar11 + 0x1c) != 0) {
          local_130 = (char *)0x0;
          local_134 = (undefined4 *)0x0;
          do {
            FUN_00408310(*(int *)((int)puVar11 + 0x18) + (int)local_134);
            local_134 = local_134 + 0xe;
            *(char **)(local_130 + *(int *)(pcVar5 + 0x7c) + 4) = pcVar5;
            local_130 = local_130 + 0xa0;
            pcVar12 = *(char **)((int)puVar11 + 0x1c);
            local_12c = local_12c + 1;
          } while (local_12c < pcVar12);
        }
      }
      *(char **)(pcVar5 + 0x80) = pcVar12;
      *(undefined4 *)(pcVar5 + 0x74) = *(undefined4 *)((int)puVar11 + 0x20);
      *(undefined4 *)(pcVar5 + 0x78) = *(undefined4 *)((int)puVar11 + 0x24);
      *(undefined4 *)(pcVar5 + 0x84) = *(undefined4 *)((int)puVar11 + 0x28);
      *(undefined4 *)(pcVar5 + 0x88) = *(undefined4 *)((int)puVar11 + 0x2c);
      *(undefined4 *)(pcVar5 + 0x8c) = *(undefined4 *)((int)puVar11 + 0x30);
      pcVar12 = (char *)((int)puVar11 + 0x38);
      *(undefined4 *)(pcVar5 + 0x90) = *(undefined4 *)((int)puVar11 + 0x34);
      if (pcVar5 + 0x18 != pcVar12) {
        if (0xf < *(uint *)((int)puVar11 + 0x4c)) {
          pcVar12 = *(char **)pcVar12;
        }
        FUN_0040ccd0(pcVar12,*(undefined4 *)((int)puVar11 + 0x48));
      }
    }
    uVar15 = FUN_00a68490();
    uVar8 = (uint)(uVar15 >> 0x20);
    lVar2 = (uVar15 & 0xffffffff) * 0x431bde82;
    lVar3 = (ulonglong)uVar8 * 0xd7b634db + ((uVar15 & 0xffffffff) * 0xd7b634db >> 0x20);
    uVar9 = (uint)((ulonglong)lVar3 >> 0x20);
    uVar7 = (int)((ulonglong)lVar2 >> 0x20) + (uint)CARRY4((uint)lVar2,(uint)lVar3);
    lVar2 = (ulonglong)uVar8 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar9,uVar7),uVar9 + uVar7);
    uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = (uint)lVar2 >> 0x12 | uVar9 * 0x4000;
    uVar8 = uVar7 - local_154;
    bVar13 = CARRY4(DAT_00c79c40,uVar8);
    DAT_00c79c40 = DAT_00c79c40 + uVar8;
    DAT_00c79c44 = DAT_00c79c44 + (((uVar9 >> 0x12) - local_13c) - (uint)(uVar7 < local_154)) +
                   (uint)bVar13;
  }
  ExceptionList = local_1c;
  return;
}

