/* Static decompiler output; not original source. Address 0x00736c30 */

/* WARNING: Removing unreachable block (ram,0x00736f16) */
/* WARNING: Removing unreachable block (ram,0x00736f25) */
/* WARNING: Removing unreachable block (ram,0x00736f35) */

undefined4 FUN_00736c30(uint param_1,uint param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  int local_44;
  int local_3c;
  uint *local_30;
  uint local_24;
  int local_20;
  uint local_1c;
  uint *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00afd76d;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined1 *)((param_1 & 0x7ff) + 0x7e0 + in_ECX) = 0;
  local_1c = 0;
  local_44 = 0;
  iVar8 = *(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2;
  local_3c = 0;
  uVar6 = iVar8 + 0x1fU >> 5;
  local_20 = in_ECX;
  if (uVar6 != 0) {
    local_44 = FUN_0040cf00(uVar3);
    local_3c = uVar6 * 4 + local_44;
    FUN_0041d1b0(local_44,uVar6,&local_1c);
  }
  local_8 = 0;
  FUN_00423290(iVar8);
  iVar8 = 0xe;
  puVar9 = (uint *)(local_20 + 0x7a8);
  do {
    uVar3 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar7 = (uint *)(local_44 + (uVar3 >> 5) * 4);
    *puVar7 = *puVar7 | 1 << ((byte)uVar3 & 0x1f);
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  puVar9 = (uint *)0x0;
  local_30 = (uint *)0x0;
  local_18 = (uint *)0x0;
  local_8 = 2;
  piVar5 = (int *)(DAT_00c7169c + 0x2a434);
  local_1c = 0;
  iVar8 = DAT_00c71678;
  if (*(int *)(DAT_00c7169c + 0x2a438) - *piVar5 >> 2 != 0) {
    do {
      if (((int)local_1c < 0) || (piVar5[1] - *piVar5 >> 2 <= (int)local_1c)) {
        puVar7 = (uint *)0x0;
      }
      else {
        puVar7 = *(uint **)(*piVar5 + local_1c * 4);
      }
      if ((((iVar8 == 0) ||
           ((((char)puVar7[0xe] != '\0' ||
             ((*(int *)(iVar8 + 0x269c8) != 2 && (*(int *)(iVar8 + 0x269c8) != 3)))) &&
            ((*(int *)(iVar8 + 0x26614) < 2 ||
             (cVar2 = (**(code **)(**(int **)(iVar8 + 0x26620) + 0x28))(*puVar7),
             iVar8 = DAT_00c71678, cVar2 == '\0')))))) &&
          ((uVar3 = puVar7[1], (int)uVar3 < 0 ||
           ((uVar3 < 0x282 &&
            (((uVar3 == 0 || (*(char *)(uVar3 + 0x4c + DAT_00c7169c) != '\0')) ||
             (((*(int *)(DAT_00c7169c + 8) == 2 && (iVar8 != 0)) &&
              ((*(int *)(iVar8 + 0x26630) != 0 || (*(char *)(iVar8 + 0x26589) != '\0')))))))))))) &&
         (((*(uint *)(local_44 + (*puVar7 >> 5) * 4) & 1 << ((byte)*puVar7 & 0x1f)) == 0 &&
          ((*(int *)(iVar8 + 0x26614) < 2 ||
           (cVar2 = (**(code **)(**(int **)(iVar8 + 0x26620) + 0x28))(*puVar7), iVar8 = DAT_00c71678
           , cVar2 == '\0')))))) {
        local_24 = *puVar7;
        if (puVar9 == local_18) {
          FUN_00428590(puVar9,&local_24);
          local_18 = (uint *)0x0;
          iVar8 = DAT_00c71678;
          puVar9 = local_30;
        }
        else {
          *puVar9 = local_24;
          local_30 = puVar9 + 1;
          puVar9 = local_30;
        }
      }
      local_1c = local_1c + 1;
      piVar5 = (int *)(DAT_00c7169c + 0x2a434);
    } while (local_1c < (uint)(*(int *)(DAT_00c7169c + 0x2a438) - *piVar5 >> 2));
  }
  if (param_2 != 0) {
    param_2 = param_2 >> 1 ^ param_2;
    param_2 = param_2 << 9 ^ param_2;
    if ((int)puVar9 >> 2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (param_2 >> 0x1d ^ param_2) % (uint)((int)puVar9 >> 2);
    }
    uVar4 = *(undefined4 *)(uVar3 * 4);
    *(undefined4 *)(local_20 + 0x7a4 + (param_1 & 0x7ff) * 4) = uVar4;
    if (local_44 != 0) {
      uVar3 = local_3c - local_44 & 0xfffffffc;
      iVar8 = local_44;
      if (0xfff < uVar3) {
        iVar8 = *(int *)(local_44 + -4);
        uVar3 = uVar3 + 0x23;
        if (0x1f < (local_44 - iVar8) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar8,uVar3);
    }
    ExceptionList = local_10;
    return uVar4;
  }
  FUN_00a112c0(0x10,"RNG Seed is zero!\n");
  pcVar1 = (code *)swi(3);
  uVar4 = (*pcVar1)();
  return uVar4;
}

