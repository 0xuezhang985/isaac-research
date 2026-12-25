/* Static decompiler output; not original source. Address 0x007a3430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007a3430(int param_1)

{
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  int local_30;
  int local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00aff10d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (-1 < *(int *)(in_ECX + 0x161c)) {
    FUN_007a2220(local_14);
  }
  piVar1 = *(int **)(*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 4) + 0x10);
  if (((piVar1 == (int *)0x0) || (piVar1[2] != 0x10)) || (*piVar1 != 0x23)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (param_1 == 0x17) {
    FUN_007c3620();
    *(undefined4 *)(in_ECX + 0x1340) = 0;
    *(undefined4 *)(in_ECX + 0x1344) = 0;
    *(undefined4 *)(in_ECX + 0x134c) = 1;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    *(undefined4 *)(in_ECX + 0x1da4) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    if (*(int *)(in_ECX + 0x13c0) != 0x1f) {
      *(undefined4 *)(in_ECX + 0x13c0) = 10;
    }
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    FUN_00763570();
    FUN_007bebb0();
    if (*(int *)(in_ECX + 0x3bc) == 0) {
      if (!bVar2) {
        uVar9 = 0xe;
LAB_007a3769:
        iVar5 = DAT_00c71678;
        uVar6 = *(uint *)(DAT_00c71678 + 0x1831c);
        if ((int)uVar6 < 0) {
          uVar7 = 0xffffffff;
        }
        else {
          uVar7 = uVar6;
          if (6 < (int)uVar6) {
            uVar7 = 7;
          }
        }
        *(uint *)(DAT_00c71678 + 0x18318) = uVar7;
        uVar6 = uVar6 & 0x80000003;
        if ((int)uVar6 < 0) {
          uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
        }
        FUN_006fd7c0(*(undefined4 *)(iVar5 + 0x18308),uVar6,uVar9,in_ECX,0xffffffff);
        goto LAB_007a3558;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x171) = 1;
      *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
      FUN_007ab550(0x17,"Pickup","PlayerPickupSparkle");
    }
  }
  else if (param_1 == 0x1c) {
    FUN_007c3620();
    *(undefined4 *)(in_ECX + 0x134c) = 6;
    *(undefined4 *)(in_ECX + 0x1350) = 0;
    *(undefined4 *)(in_ECX + 0x1d8c) = 0;
    *(undefined4 *)(in_ECX + 0x1d88) = 0;
    *(undefined4 *)(in_ECX + 0x1da4) = 0;
    *(undefined4 *)(in_ECX + 0x1348) = 0;
    *(undefined4 *)(in_ECX + 0x1340) = 0;
    *(undefined4 *)(in_ECX + 0x1344) = 0;
    if (*(int *)(in_ECX + 0x13c0) != 0x19) {
      *(undefined4 *)(in_ECX + 0x13c0) = 4;
    }
    *(uint *)(in_ECX + 0x1574) = *(uint *)(in_ECX + 0x1574) | 0xffff;
    FUN_00763570();
    FUN_007bebb0();
    if (*(int *)(in_ECX + 0x3bc) == 0) {
      if (!bVar2) {
        uVar9 = 5;
        goto LAB_007a3769;
      }
    }
    else {
      *(undefined1 *)(in_ECX + 0x171) = 1;
      *(undefined4 *)(in_ECX + 0x13bc) = 0x78;
      FUN_007ab380(0xa1,"Pickup","PlayerPickupSparkle");
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_0072ff10(local_2c,0);
    local_8 = 0;
    if (0xf < (uint)puVar3[5]) {
      puVar3 = (undefined4 *)*puVar3;
    }
    FUN_00a112c0(4,"No revival effect associated with trinket %d (%s)\n",param_1,puVar3);
    local_8 = 0xffffffff;
    if (0xf < local_18) {
      uVar6 = local_18 + 1;
      iVar5 = local_2c[0];
      if (0xfff < uVar6) {
        iVar5 = *(int *)(local_2c[0] + -4);
        uVar6 = local_18 + 0x24;
        if (0x1f < (local_2c[0] - iVar5) - 4U) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
      }
      FUN_00aef15c(iVar5,uVar6);
    }
  }
  piVar1 = (int *)(in_ECX + 0x13bc);
  *(undefined1 *)(in_ECX + 0x171) = 1;
  local_30 = 0x5a;
  piVar4 = &local_30;
  if (0x59 < *piVar1) {
    piVar4 = piVar1;
  }
  *piVar1 = *piVar4;
LAB_007a3558:
  FUN_007c9ea0();
  if (((*(int *)(DAT_00c71678 + 0x26614) < 2) && (*(char *)(in_ECX + 0x173) == '\0')) &&
     (iVar5 = *(int *)(in_ECX + 0x194c), 0 < iVar5)) {
    iVar8 = *(int *)(in_ECX + 0x1344);
    if (*(int *)(in_ECX + 0x1340) < *(int *)(in_ECX + 0x1344)) {
      iVar8 = *(int *)(in_ECX + 0x1340);
    }
    iVar8 = (iVar8 + 1) / 2 + (*(int *)(in_ECX + 0x134c) + 1) / 2 + *(int *)(in_ECX + 0x1d88);
    if (iVar8 < iVar5) {
      FUN_007ca2d0(iVar5 - iVar8);
      *(int *)(in_ECX + 0x194c) = iVar8;
    }
  }
  ExceptionList = local_10;
  return;
}

