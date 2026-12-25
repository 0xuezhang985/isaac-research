/* Static decompiler output; not original source. Address 0x009e0700 */

int FUN_009e0700(uint *param_1)

{
  code *pcVar1;
  uint3 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *in_ECX;
  int iVar7;
  float *in_EDX;
  int iVar8;
  uint uVar9;
  ushort uVar10;
  int local_40;
  int local_3c;
  int local_34;
  int local_30;
  int local_2c;
  float *local_28;
  uint *local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar3 = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f765;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar9 = 0;
  uVar10 = 0xffff;
  param_1 = (uint *)0x0;
  uVar5 = *puVar3;
  local_28 = in_EDX;
  local_24 = in_ECX;
  if (uVar5 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    uVar5 = *puVar3;
    if (uVar5 == 0) {
      pcVar1 = (code *)swi(3);
      iVar4 = (*pcVar1)();
      return iVar4;
    }
  }
  uVar5 = uVar5 >> ((byte)puVar3[1] & 0x1f) ^ uVar5;
  uVar5 = uVar5 << ((byte)puVar3[2] & 0x1f) ^ uVar5;
  uVar5 = uVar5 >> ((byte)puVar3[3] & 0x1f) ^ uVar5;
  *puVar3 = uVar5;
  switch(uVar5 % 6) {
  case 0:
    uVar9 = 2;
    param_1 = (uint *)0x3c23d70a;
    iVar4 = FUN_007e9020(3);
    if (iVar4 != 0) {
LAB_009e0a8b:
      param_1 = (uint *)0x3c23d70a;
      break;
    }
    FUN_00694f00(&local_34,2);
    local_8 = 0;
    iVar4 = (int)((ulonglong)((longlong)(local_30 - local_34) * 0xb60b60b7) >> 0x20);
    goto LAB_009e07dd;
  case 1:
    uVar9 = 9;
    param_1 = (uint *)0x3c23d70a;
    iVar4 = FUN_007e9020(3);
    if (iVar4 != 0) goto LAB_009e0a8b;
    FUN_00694f00(&local_34,9);
    local_8 = 1;
    iVar4 = (int)((ulonglong)((longlong)(local_30 - local_34) * 0xb60b60b7) >> 0x20);
    goto LAB_009e07dd;
  case 2:
    uVar9 = 5;
    param_1 = (uint *)0x3f800000;
    iVar4 = FUN_007e9020(4);
    if (iVar4 == 0) {
      param_1 = (uint *)0x3f800000;
      break;
    }
    FUN_00694f00(&local_34,5);
    local_8 = 2;
    iVar4 = (int)((ulonglong)((longlong)(local_30 - local_34) * 0xb60b60b7) >> 0x20);
LAB_009e07dd:
    iVar4 = FUN_007e9020((iVar4 >> 8) - (iVar4 >> 0x1f));
    uVar10 = *(ushort *)(iVar4 * 0x168 + 4 + local_34);
    FUN_0069d5a0();
    break;
  case 3:
    param_1 = (uint *)0x3ca3d70a;
    uVar9 = 4;
    break;
  case 4:
    local_20 = 999;
    iVar4 = FUN_007e9020(4);
    if (iVar4 == 0) {
      uVar5 = *puVar3;
      uVar9 = 0;
      do {
        if (uVar5 == 0) {
          FUN_00a112c0(0x10,"RNG Seed is zero!\n");
          uVar5 = *puVar3;
          if (uVar5 == 0) {
            pcVar1 = (code *)swi(3);
            iVar4 = (*pcVar1)();
            return iVar4;
          }
        }
        uVar5 = uVar5 >> ((byte)puVar3[1] & 0x1f) ^ uVar5;
        uVar5 = uVar5 << ((byte)puVar3[2] & 0x1f) ^ uVar5;
        uVar5 = uVar5 >> ((byte)puVar3[3] & 0x1f) ^ uVar5;
        *puVar3 = uVar5;
        piVar6 = (int *)(DAT_00c7169c + 0x2a670);
        local_1c = uVar5 % 0x3de + 10;
        local_18 = local_1c * 0x100000;
        local_14 = local_18;
        _Find_lower_bound<>(&local_34,&local_14);
        if ((*(char *)(local_2c + 0xd) == '\0') && (*(uint *)(local_2c + 0x10) <= local_18)) {
          iVar4 = local_2c;
          iVar8 = *piVar6;
        }
        else {
          iVar4 = *piVar6;
          iVar8 = iVar4;
        }
        iVar7 = iVar4 + 0x18;
        if (iVar4 == iVar8) {
          iVar7 = 0;
        }
        if ((iVar7 != 0) && (*(char *)(iVar7 + 0x2c) == '\0')) {
          uVar10 = 0xffff;
          param_1 = (uint *)0x3ca3d70a;
          uVar9 = local_1c & 0xffff;
          goto switchD_009e0787_default;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < 100);
      uVar10 = 0xffff;
      param_1 = (uint *)0x3ca3d70a;
      uVar9 = local_20;
    }
    else {
      param_1 = (uint *)0x3ca3d70a;
      uVar9 = 999;
      uVar10 = 0xffff;
    }
    break;
  case 5:
    FUN_00694f00(&local_40,1000);
    local_8 = 3;
    iVar4 = FUN_007e9020((local_3c - local_40) / 0x168);
    uVar10 = *(ushort *)(iVar4 * 0x168 + 4 + local_40);
    FUN_0069d5a0();
    param_1 = (uint *)0x3ca3d70a;
    uVar9 = 1000;
  }
switchD_009e0787_default:
  *local_24 = uVar9 << 0x10 | (uint)uVar10;
  *local_28 = (float)param_1;
  uVar2 = CONCAT21((short)((uint)local_28 >> 0x10),
                   ((float)param_1 == 0.0) << 6 | NAN((float)param_1) << 2 | 2U |
                   (float)param_1 < 0.0);
  if ((float)param_1 == 0.0) {
    ExceptionList = local_10;
    return (uint)uVar2 << 8;
  }
  ExceptionList = local_10;
  return CONCAT31(uVar2,1);
}

