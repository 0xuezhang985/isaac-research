/* Static decompiler output; not original source. Address 0x005c96f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_005c96f0(undefined4 param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  int local_2c [10];
  
  local_2c[9] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  FUN_007706e0(0x248,0);
  iVar4 = FUN_004362a0();
  uVar10 = (uint)*(short *)(iVar4 + 0x18c);
  if (-1 < *(short *)(iVar4 + 0x18c)) {
    uVar8 = 0;
    local_2c[6] = 0;
    local_2c[7] = 0;
    local_2c[8] = 0;
    iVar4 = *(int *)(DAT_00c71678 + 0x18300);
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_2c[3] = 9999;
    local_2c[4] = 9999;
    local_2c[5] = 9999;
    if (*(int *)(iVar4 + 0x1264) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar4 + 0x125c) + uVar8 * 4);
        if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x28) == 3)) &&
            ((*(int *)(iVar1 + 0x2c) == 0xce || (*(int *)(iVar1 + 0x2c) == 0xed)))) &&
           (*(int *)(iVar1 + 0x410) == in_ECX)) {
          iVar5 = FUN_004362a0();
          iVar2 = *(int *)(iVar1 + 0xd70);
          uVar7 = iVar2 - 7;
          if ((uVar7 < 3) && (-1 < (int)uVar7)) {
            if ((*(int *)(iVar1 + 0x2c) == 0xce) ||
               ((int)*(short *)(iVar5 + 0x18e) < local_2c[iVar2 + -4])) {
              local_2c[iVar2 + -4] = (int)*(short *)(iVar5 + 0x18e);
              local_2c[uVar7] = iVar1;
            }
            local_2c[iVar2 + -1] = local_2c[iVar2 + -1] + 1;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(iVar4 + 0x1264));
    }
    if (param_3 != '\0') {
      uVar8 = 0;
      do {
        if (local_2c[uVar10 + 6] < *(int *)(&DAT_00b62c90 + uVar10 * 4)) break;
        uVar10 = (uVar10 + 1) % 3;
        uVar8 = uVar8 + 1;
      } while (uVar8 < 3);
    }
    if ((*(int *)(&DAT_00b62c90 + uVar10 * 4) <= local_2c[uVar10 + 6]) &&
       ((int *)local_2c[uVar10] != (int *)0x0)) {
      (**(code **)(*(int *)local_2c[uVar10] + 0x28))();
    }
  }
  iVar4 = *(int *)(in_ECX + 6000);
  puVar9 = (uint *)(iVar4 + 0x2c80);
  uVar8 = *puVar9;
  if (uVar8 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar8 = *puVar9;
    if (uVar8 == 0) {
      pcVar3 = (code *)swi(3);
      piVar6 = (int *)(*pcVar3)();
      return piVar6;
    }
  }
  uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar4 + 0x2c84) & 0x1f) ^ uVar8;
  uVar8 = uVar8 << ((byte)*(undefined4 *)(iVar4 + 0x2c88) & 0x1f) ^ uVar8;
  uVar8 = uVar8 >> ((byte)*(undefined4 *)(iVar4 + 0x2c8c) & 0x1f) ^ uVar8;
  *puVar9 = uVar8;
  piVar6 = (int *)FUN_00428b20(3,0xed,param_2,&DAT_00c7b640,in_ECX,param_1,uVar8);
  if ((param_3 != '\0') && (-1 < (int)uVar10)) {
    FUN_006127b0(uVar10 + 7);
  }
  (**(code **)(*piVar6 + 0xc))();
  return piVar6;
}

