/* Static decompiler output; not original source. Address 0x00682b90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00682e44) */

void FUN_00682b90(undefined4 *param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6)

{
  byte *pbVar1;
  undefined1 uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *in_ECX;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  int local_40;
  uint local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  int local_14;
  
  puStack_20 = &stack0xfffffffc;
  puStack_18 = &LAB_00af8138;
  local_1c = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_14 = 0;
  uVar10 = 0x811c9dc5;
  puVar6 = &param_1;
  if (0xf < param_6) {
    puVar6 = param_1;
  }
  uVar7 = 0;
  if (param_5 != 0) {
    do {
      pbVar1 = (byte *)(uVar7 + (int)puVar6);
      uVar7 = uVar7 + 1;
      uVar10 = (*pbVar1 ^ uVar10) * 0x1000193;
    } while (uVar7 < param_5);
  }
  uVar7 = 0;
  if (0 < (int)param_5) {
    local_40 = 1;
    local_24 = uVar4;
    do {
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      uVar10 = uVar10 >> 5 ^ uVar10;
      uVar10 = uVar10 << 9 ^ uVar10;
      uVar10 = uVar10 >> 7 ^ uVar10;
      uVar8 = uVar10 % 0xf;
      if (uVar8 < 2) {
        puVar6 = &param_1;
        if (0xf < param_6) {
          puVar6 = param_1;
        }
        uVar2 = *(undefined1 *)((int)puVar6 + uVar7);
        if ((local_40 < (int)param_5) && (uVar8 == 0)) {
          puVar6 = &param_1;
          if (0xf < param_6) {
            puVar6 = param_1;
          }
          puVar5 = &param_1;
          if (0xf < param_6) {
            puVar5 = param_1;
          }
          *(undefined1 *)((int)puVar5 + uVar7) = *(undefined1 *)((int)puVar6 + uVar7 + 1);
          puVar6 = &param_1;
          if (0xf < param_6) {
            puVar6 = param_1;
          }
          *(undefined1 *)((int)puVar6 + uVar7 + 1) = uVar2;
        }
        else if ((0 < (int)uVar7) && (uVar8 == 1)) {
          puVar6 = &param_1;
          if (0xf < param_6) {
            puVar6 = param_1;
          }
          puVar5 = &param_1;
          if (0xf < param_6) {
            puVar5 = param_1;
          }
          *(undefined1 *)((int)puVar5 + uVar7) = *(undefined1 *)((int)puVar6 + (uVar7 - 1));
          puVar6 = &param_1;
          if (0xf < param_6) {
            puVar6 = param_1;
          }
          *(undefined1 *)((int)puVar6 + (uVar7 - 1)) = uVar2;
        }
      }
      else if (uVar8 < 4) {
        bVar11 = param_5 != uVar7;
        puVar6 = &param_1;
        if (0xf < param_6) {
          puVar6 = param_1;
        }
        param_5 = param_5 - bVar11;
        memmove((void *)(uVar7 + (int)puVar6),(void *)((int)(uVar7 + (int)puVar6) + (uint)bVar11),
                (param_5 - uVar7) + 1);
        uVar7 = uVar7 - 1;
        local_40 = local_40 + -1;
      }
      else if (uVar8 < 5) {
        local_28 = 0xf;
        local_2c = 1;
        local_3c[0] = 0x61;
        local_14._0_1_ = 1;
        if (uVar10 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n",uVar4);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        uVar10 = uVar10 >> 5 ^ uVar10;
        uVar10 = uVar10 << 9 ^ uVar10;
        uVar10 = uVar10 >> 7 ^ uVar10;
        local_3c[0] = (uint)(byte)((char)uVar10 + (char)(uVar10 / 0x1a) * -0x1a + 0x61);
        FUN_00651b10(uVar7,local_3c,1);
        local_40 = local_40 + 1;
        uVar7 = uVar7 + 1;
        local_14 = (uint)local_14._1_3_ << 8;
        if (0xf < local_28) {
          uVar9 = local_28 + 1;
          uVar8 = local_3c[0];
          if (0xfff < uVar9) {
            uVar8 = *(uint *)(local_3c[0] - 4);
            uVar9 = local_28 + 0x24;
            if (0x1f < (local_3c[0] - uVar8) - 4) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
          }
          FUN_00aef15c(uVar8,uVar9);
        }
        local_2c = 0;
        local_28 = 0xf;
        local_3c[0] = local_3c[0] & 0xffffff00;
      }
      else if (uVar8 < 6) {
        FUN_00651b10(uVar7,&DAT_00b656ec,1);
        uVar7 = uVar7 + 1;
        local_40 = local_40 + 1;
      }
      uVar7 = uVar7 + 1;
      local_40 = local_40 + 1;
    } while ((int)uVar7 < (int)param_5);
  }
  *in_ECX = 0;
  in_ECX[4] = 0;
  in_ECX[5] = 0;
  *in_ECX = (int)param_1;
  in_ECX[1] = param_2;
  in_ECX[2] = param_3;
  in_ECX[3] = param_4;
  *(ulonglong *)(in_ECX + 4) = CONCAT44(param_6,param_5);
  ExceptionList = local_1c;
  return;
}

