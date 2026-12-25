/* Static decompiler output; not original source. Address 0x00ae5ff0 */

undefined4 FUN_00ae5ff0(int param_1,uint param_2,undefined4 param_3,undefined1 param_4,int *param_5)

{
  int *_Dst;
  undefined4 *puVar1;
  bool bVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar4 = param_5;
  iVar8 = param_1;
  pvVar3 = ExceptionList;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b15160;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_5 != (int *)0x0) {
    ExceptionList = &local_10;
    *param_5 = -1;
  }
  if (param_1 == 0) {
    ExceptionList = pvVar3;
    return 0;
  }
  uVar9 = 0xffffffff;
  if (-2 < (int)param_2) {
    uVar9 = param_2;
  }
  if (-1 < (int)uVar9) {
    uVar5 = DAT_00c69da8;
    if (DAT_00c69da8 == 0) {
      uVar5 = FUN_00ae8820();
    }
    uVar9 = uVar9 % uVar5;
  }
  param_5 = (int *)0x0;
  param_1 = 0;
  iVar6 = FUN_00ae8300(iVar8,uVar9,param_3,0,&param_1,&param_5);
  if ((iVar6 == 0) || (param_1 == 0)) {
    FUN_00ae79e0("failed to reserve %zu GiB huge pages\n",iVar8);
  }
  else {
    FUN_00ae7930("numa node %i: reserved %zu GiB huge pages (of the %zu GiB requested)\n",uVar9,
                 param_1,iVar8);
    local_8 = 0;
    if (piVar4 != (int *)0x0) {
      *piVar4 = 0;
    }
    if (param_5 < 0x400000) {
      bVar2 = false;
    }
    else {
      uVar10 = (uint)param_5 >> 0x16;
      uVar5 = uVar10 + 0x1f >> 5;
      piVar7 = (int *)FUN_00ae8110(uVar5 * 8 + 0x2c,&DAT_00c69e00);
      if (piVar7 == (int *)0x0) {
        bVar2 = false;
      }
      else {
        *(undefined1 *)(piVar7 + 1) = param_4;
        *piVar7 = 0;
        piVar7[3] = uVar10;
        piVar7[4] = uVar5;
        LOCK();
        piVar7[2] = iVar6;
        UNLOCK();
        piVar7[5] = uVar9;
        *(undefined2 *)((int)piVar7 + 0x19) = 0x100;
        *(undefined1 *)(piVar7 + 6) = 1;
        LOCK();
        piVar7[7] = 0;
        UNLOCK();
        piVar7[8] = (int)(piVar7 + uVar5 + 10);
        if (*(char *)((int)piVar7 + 0x19) == '\0') {
          piVar7[9] = 0;
        }
        else {
          _Dst = piVar7 + (uVar5 + 5) * 2;
          piVar7[9] = (int)_Dst;
          if (_Dst != (int *)0x0) {
            memset(_Dst,0xff,uVar5 * 4);
          }
        }
        iVar8 = uVar5 * 0x20 - uVar10;
        if (0 < iVar8) {
          FUN_00ae8f50(piVar7 + 10,uVar5,iVar8,uVar5 * 0x20 - iVar8,0);
        }
        if (piVar4 != (int *)0x0) {
          *piVar4 = -1;
        }
        uVar9 = DAT_00c61d80;
        LOCK();
        UNLOCK();
        if (DAT_00c61d80 < 0x40) {
          puVar1 = &DAT_00c61c80 + DAT_00c61d80;
          DAT_00c61d80 = DAT_00c61d80 + 1;
          *puVar1 = piVar7;
          *piVar7 = uVar9 + 1;
          if (piVar4 != (int *)0x0) {
            *piVar4 = uVar9 + 1;
          }
          bVar2 = true;
        }
        else {
          LOCK();
          UNLOCK();
          bVar2 = false;
        }
      }
    }
    local_8 = 0xffffffff;
    if (bVar2) {
      ExceptionList = local_10;
      return 0;
    }
    FUN_00ae8580(iVar6,param_5,&DAT_00c69e00);
  }
  ExceptionList = local_10;
  return 0xc;
}

