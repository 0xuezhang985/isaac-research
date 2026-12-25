/* Static decompiler output; not original source. Address 0x009a36d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_009a36d0(void)

{
  char cVar1;
  wint_t _C;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  wint_t *pwVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint *puVar9;
  wint_t *pwVar10;
  wint_t *pwVar11;
  undefined4 local_154;
  wint_t *local_150;
  undefined4 *local_14c;
  int local_148;
  undefined4 *local_144;
  int local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  uint uStack_12c;
  char local_128 [260];
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00b0dc11;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  pwVar5 = (wint_t *)FUN_00a2c370();
  local_14c = (undefined4 *)0x0;
  local_148 = 0;
  local_14c = (undefined4 *)FUN_00a0f4c0(0x20);
  *local_14c = local_14c;
  local_14c[1] = local_14c;
  local_14 = 0;
  local_144 = (undefined4 *)0x0;
  local_154 = 0;
  _C = *pwVar5;
  pwVar10 = pwVar5;
  pwVar11 = pwVar5;
  local_150 = pwVar5;
  do {
    if (_C == 0) {
      FUN_00a2c250(1,local_128,0x100,0,uVar4);
      pcVar7 = local_128;
      local_130 = 0;
      uStack_12c = 0xf;
      local_140 = 0;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(local_128,(int)pcVar7 - (int)(local_128 + 1));
      local_14._0_1_ = 3;
      FUN_00693470(&local_140);
      local_14._0_1_ = 0;
      if (0xf < uStack_12c) {
        uVar4 = uStack_12c + 1;
        iVar6 = local_140;
        if (0xfff < uVar4) {
          iVar6 = *(int *)(local_140 + -4);
          uVar4 = uStack_12c + 0x24;
          if (0x1f < (local_140 - iVar6) - 4U) {
                    /* WARNING: Subroutine does not return */
            _invalid_parameter_noinfo_noreturn();
          }
        }
        FUN_00aef15c(iVar6,uVar4);
      }
      if (DAT_00c7de78 == 0) {
        puVar9 = &DAT_00c7f618;
      }
      else {
        puVar9 = (uint *)(DAT_00c7de78 + 0x30);
      }
      uVar3 = *(uint *)(pwVar5 + -2);
      uVar4 = *puVar9;
      *puVar9 = *puVar9 - uVar3;
      puVar9[1] = puVar9[1] - (uint)(uVar4 < uVar3);
      free(pwVar5 + -2);
      local_14 = (uint)local_14._1_3_ << 8;
      FUN_009a3ac0(&local_14c);
      *(undefined4 *)local_14c[1] = 0;
      puVar2 = (undefined4 *)*local_14c;
      while (puVar2 != (undefined4 *)0x0) {
        puVar8 = (undefined4 *)*puVar2;
        FUN_0040d040();
        FUN_00aef15c(puVar2,0x20);
        puVar2 = puVar8;
      }
      FUN_00aef15c(local_14c,0x20);
      ExceptionList = local_1c;
      return;
    }
    iVar6 = iswspace(_C);
    local_154 = CONCAT22(local_154._2_2_,*pwVar10);
    if (iVar6 != 0) {
      pwVar11 = pwVar10;
    }
    iVar6 = FUN_00a1ba10(&local_154,0xffffffff);
    local_144 = (undefined4 *)((int)local_144 + iVar6);
    if (0x10e < local_144) {
      FUN_00a2c250(0,local_128,0x100,1);
      pcVar7 = local_128;
      local_130 = 0;
      uStack_12c = 0xf;
      local_140 = 0;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
      FUN_0040ccd0(local_128,(int)pcVar7 - (int)(local_128 + 1));
      local_14 = CONCAT31(local_14._1_3_,1);
      local_144 = local_14c;
      if (local_148 == 0x7ffffff) {
                    /* WARNING: Subroutine does not return */
        std::_Xlength_error("list too long");
      }
      local_14._0_1_ = 2;
      puVar8 = (undefined4 *)FUN_00a0f4c0(0x20);
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[2] = local_140;
      puVar8[3] = uStack_13c;
      puVar8[4] = uStack_138;
      puVar8[5] = uStack_134;
      puVar8[6] = local_130;
      puVar8[7] = uStack_12c;
      local_148 = local_148 + 1;
      puVar2 = (undefined4 *)local_144[1];
      pwVar10 = pwVar10 + -1;
      if (pwVar11 != local_150) {
        pwVar10 = pwVar11;
      }
      *puVar8 = local_144;
      puVar8[1] = puVar2;
      local_144[1] = puVar8;
      *puVar2 = puVar8;
      pwVar11 = pwVar10 + 1;
      local_14 = (uint)local_14._1_3_ << 8;
      local_144 = (undefined4 *)0x0;
      local_150 = pwVar11;
    }
    _C = pwVar10[1];
    pwVar10 = pwVar10 + 1;
  } while( true );
}

