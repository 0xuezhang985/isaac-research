/* Static decompiler output; not original source. Address 0x008e2530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x008e27e2) */
/* WARNING: Removing unreachable block (ram,0x008e264a) */
/* WARNING: Removing unreachable block (ram,0x008e2659) */
/* WARNING: Removing unreachable block (ram,0x008e265d) */
/* WARNING: Removing unreachable block (ram,0x008e2663) */
/* WARNING: Removing unreachable block (ram,0x008e2666) */
/* WARNING: Removing unreachable block (ram,0x008e2677) */
/* WARNING: Removing unreachable block (ram,0x008e26d5) */
/* WARNING: Removing unreachable block (ram,0x008e26cd) */
/* WARNING: Removing unreachable block (ram,0x008e26ec) */
/* WARNING: Removing unreachable block (ram,0x008e2700) */
/* WARNING: Removing unreachable block (ram,0x008e2705) */
/* WARNING: Removing unreachable block (ram,0x008e270f) */
/* WARNING: Removing unreachable block (ram,0x008e27b2) */
/* WARNING: Removing unreachable block (ram,0x008e2714) */
/* WARNING: Removing unreachable block (ram,0x008e2729) */
/* WARNING: Removing unreachable block (ram,0x008e272f) */
/* WARNING: Removing unreachable block (ram,0x008e2787) */
/* WARNING: Removing unreachable block (ram,0x008e2798) */
/* WARNING: Removing unreachable block (ram,0x008e27ac) */
/* WARNING: Removing unreachable block (ram,0x008e292d) */
/* WARNING: Removing unreachable block (ram,0x008e2937) */
/* WARNING: Removing unreachable block (ram,0x008e294e) */
/* WARNING: Removing unreachable block (ram,0x008e2950) */
/* WARNING: Removing unreachable block (ram,0x008e2974) */
/* WARNING: Removing unreachable block (ram,0x008e27ef) */
/* WARNING: Removing unreachable block (ram,0x008e2803) */

void FUN_008e2530(int *param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  int local_a8;
  uint local_a4;
  int local_44;
  int local_34;
  uint local_30;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b066f9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined1 *)(param_2 + 0x344) = 0;
  FUN_0040cf50();
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_34 == 8) {
    puVar4 = (undefined4 *)FUN_00a0f4c0();
    *puVar4 = puVar4;
    puVar4[1] = puVar4;
    iVar8 = *param_1;
    local_a4 = 0;
    iVar3 = param_1[1] - iVar8 >> 0x1f;
    puVar6 = puVar4;
    if ((param_1[1] - iVar8) / 0xc + iVar3 != iVar3) {
      local_a8 = 0;
      do {
        local_8._0_1_ = 1;
        piVar2 = *(int **)(local_a8 + 4 + iVar8);
        if (piVar2 == (int *)0x0) {
          pcVar5 = (char *)0x0;
        }
        else {
          pcVar5 = (char *)(**(code **)(*piVar2 + 0x2c))();
        }
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        FUN_0040ccd0();
        iVar8 = *param_1;
        local_a8 = local_a8 + 0xc;
        local_a4 = local_a4 + 1;
      } while (local_a4 < (uint)((param_1[1] - iVar8) / 0xc));
      puVar6 = (undefined4 *)puVar4[1];
    }
    *puVar6 = 0;
    puVar6 = (undefined4 *)*puVar4;
    while (puVar6 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar6;
      local_8._0_1_ = 6;
      (**(code **)puVar6[2])();
      FUN_00aef15c();
      puVar6 = puVar4;
    }
    local_8._0_1_ = 0;
    FUN_00aef15c();
  }
  puVar7 = (undefined1 *)(DAT_00c7169c + 0x4b108);
  if (0xf < *(uint *)(DAT_00c7169c + 0x4b11c)) {
    puVar7 = *(undefined1 **)(DAT_00c7169c + 0x4b108);
  }
  *(undefined4 *)(DAT_00c7169c + 0x4b118) = 0;
  *puVar7 = 0;
  FUN_00956780();
  FUN_0092dc30(0xbb,0x3f800000,2);
  if (0xf < local_30) {
    if ((0xfff < local_30 + 1) && (0x1f < (local_44 - *(int *)(local_44 + -4)) - 4U)) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    FUN_00aef15c();
  }
  ExceptionList = local_10;
  return;
}

