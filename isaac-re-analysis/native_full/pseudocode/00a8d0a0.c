/* Static decompiler output; not original source. Address 0x00a8d0a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00a8d0a0(void)

{
  code *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  byte bVar7;
  undefined4 *puVar8;
  float10 fVar9;
  undefined1 auVar10 [16];
  double dVar11;
  longlong lVar12;
  float local_38;
  float local_30;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b1252d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  auVar10 = ZEXT816(0);
  local_38 = 0.0;
  bVar7 = 0;
  fVar9 = (float10)(**(code **)(**(int **)(in_ECX + 0x28) + 4))(local_14);
  local_30 = (float)fVar9;
  if (*(char *)(in_ECX + 0x91) == '\0') {
    auVar10 = ZEXT416((uint)local_30);
  }
  else {
    local_30 = 0.0;
  }
  do {
    uVar3 = FUN_00aac1a0();
    iVar4 = (**(code **)(**(int **)(in_ECX + 0x24) + 0x10))(uVar3,0x1000);
    if ((-1 < *(int *)(in_ECX + 0xb4)) &&
       (iVar5 = *(int *)(in_ECX + 0xb8) + iVar4, iVar5 <= *(int *)(in_ECX + 0xb4))) {
      *(int *)(in_ECX + 0xb8) = iVar5;
    }
    if (iVar4 == 0) {
      if (*(char *)(in_ECX + 0x4c) == '\0') {
        *(undefined1 *)(in_ECX + 0x74) = 1;
        iVar4 = *(int *)(in_ECX + 0x14);
        puVar8 = (undefined4 *)(in_ECX + 4);
        if (0x7fffffffU - iVar4 < 0x11) {
          FUN_0040ccc0();
          pcVar1 = (code *)swi(3);
          uVar3 = (*pcVar1)();
          return uVar3;
        }
        if (0xf < *(uint *)(in_ECX + 0x18)) {
          puVar8 = (undefined4 *)*puVar8;
        }
        FUN_00421680(local_38,iVar4,puVar8,iVar4," finished playing",0x11);
        local_8 = 0;
        (*(code *)PTR_FUN_00c5aa7c)(local_2c);
        if (0xf < local_18) {
          uVar6 = local_18 + 1;
          iVar4 = local_2c[0];
          if (0xfff < uVar6) {
            iVar4 = *(int *)(local_2c[0] + -4);
            uVar6 = local_18 + 0x24;
            if (0x1f < (local_2c[0] - iVar4) - 4U) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(iVar4,uVar6);
        }
      }
      ExceptionList = local_10;
      return 0;
    }
    iVar4 = FUN_00aac3e0();
    bVar2 = 0;
    while (0 < iVar4) {
      iVar4 = *(int *)(*(int *)(in_ECX + 0xcc) + 0xe);
      if (iVar4 == *(int *)(in_ECX + 0x398)) {
        FUN_00aac5c0();
      }
      if ((*(int *)(in_ECX + 0x20) != 0) && (iVar4 == *(int *)(in_ECX + 0x230))) {
        lVar12 = FUN_00aabed0();
        if (lVar12 == -1) {
          dVar11 = -1.0;
        }
        else {
          FUN_00aefe80();
          dVar11 = auVar10._0_8_;
          if (lVar12 < 0) {
            dVar11 = dVar11 + 2.0 + 9.223372036854776e+18 + 9.223372036854776e+18;
          }
          dVar11 = dVar11 / (double)*(int *)(*(int *)(in_ECX + 0x42c) + 8);
        }
        local_38 = (float)dVar11;
        auVar10 = ZEXT416((uint)local_38);
        bVar7 = *(byte *)(*(int *)(in_ECX + 0xcc) + 5) & 4;
        FUN_00aac5c0();
      }
      iVar4 = FUN_00aac3e0();
      bVar2 = bVar7;
    }
  } while (((*(int *)(in_ECX + 0x20) != 0) && (bVar2 == 0)) &&
          (auVar10 = ZEXT416((uint)(local_30 + 1.0)), local_38 < local_30 + 1.0));
  ExceptionList = local_10;
  return 1;
}

