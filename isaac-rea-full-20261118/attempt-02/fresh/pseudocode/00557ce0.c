/* Static decompiler output; not original source. Address 0x00557ce0 */

void FUN_00557ce0(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  float fVar7;
  float fVar8;
  char local_4c [4];
  int local_48;
  uint local_40;
  uint *local_3c;
  uint *local_38;
  uint *local_34;
  float local_30;
  uint local_2c;
  uint *local_28;
  float local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af4c95;
  local_1c = ExceptionList;
  uVar1 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_3c = (uint *)0x0;
  puVar3 = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_38 = (uint *)0x0;
  local_34 = (uint *)0x0;
  local_14 = 0;
  local_24 = 360.0;
  FUN_0041af60(local_4c,0x328,0xffffffff,0xffffffff,0,0);
  local_14 = CONCAT31(local_14._1_3_,1);
  uVar5 = 0;
  iVar2 = local_48;
  uVar4 = local_40;
  if (local_40 == 0) {
    puVar6 = (uint *)0x0;
  }
  else {
    do {
      local_2c = *(uint *)(iVar2 + uVar5 * 4);
      fVar8 = local_24;
      if (((*(int *)(local_2c + 0x30) == 0) && (*(char *)(local_2c + 0x173) == '\0')) &&
         (iVar2 = local_48, uVar4 = local_40,
         *(int *)(local_2c + 0x3bc) == *(int *)((int)local_30 + 0x3bc))) {
        if (puVar3 == local_28) {
          FUN_0042c920(puVar3,&local_2c);
          local_28 = local_34;
        }
        else {
          *puVar3 = local_2c;
          local_38 = puVar3 + 1;
        }
        iVar2 = local_48;
        uVar4 = local_40;
        puVar3 = local_38;
        fVar8 = *(float *)(local_2c + 3000);
        if (local_24 <= *(float *)(local_2c + 3000)) {
          fVar8 = local_24;
        }
      }
      local_24 = fVar8;
      puVar6 = local_3c;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar4);
    if (local_3c != puVar3) {
      uVar4 = (int)puVar3 - (int)local_3c >> 2;
      fVar8 = 6.2831855 /
              (float)((double)(int)uVar4 +
                     (double)(&DAT_00bacb00)[-((int)puVar3 - (int)local_3c >> 0x1f)]);
      local_30 = fVar8;
      if (1 < uVar4) {
        local_2c = 0;
        do {
          fVar7 = (float)((double)(int)local_2c + (double)(&DAT_00bacb00)[-((int)local_2c >> 0x1f)])
                  * fVar8 + local_24;
          if (360.0 < ABS(fVar7)) {
            FUN_00499d20(uVar1);
            fVar8 = local_30;
          }
          if (fVar7 <= 180.0) {
            if (fVar7 < -180.0) {
              fVar7 = fVar7 + 360.0;
            }
          }
          else {
            fVar7 = fVar7 - 360.0;
          }
          puVar3 = puVar6 + local_2c;
          local_2c = local_2c + 1;
          *(float *)(*puVar3 + 3000) = fVar7;
        } while (local_2c < uVar4);
      }
    }
  }
  if (local_4c[0] == '\0') {
    if (DAT_00c7de78 == 0) {
      puVar3 = &DAT_00c7f618;
    }
    else {
      puVar3 = (uint *)(DAT_00c7de78 + 0x30);
    }
    if (local_48 != 0) {
      uVar1 = *(uint *)(local_48 + -4);
      uVar4 = *puVar3;
      *puVar3 = *puVar3 - uVar1;
      puVar3[1] = puVar3[1] - (uint)(uVar4 < uVar1);
      free((uint *)(local_48 + -4));
    }
  }
  if (puVar6 != (uint *)0x0) {
    uVar4 = (int)local_28 - (int)puVar6 & 0xfffffffc;
    puVar3 = puVar6;
    if (0xfff < uVar4) {
      puVar3 = (uint *)puVar6[-1];
      uVar4 = uVar4 + 0x23;
      if (0x1f < (uint)((int)puVar6 + (-4 - (int)puVar3))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    FUN_00aef15c(puVar3,uVar4);
  }
  ExceptionList = local_1c;
  return;
}

