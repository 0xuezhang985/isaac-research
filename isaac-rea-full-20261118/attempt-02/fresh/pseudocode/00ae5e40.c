/* Static decompiler output; not original source. Address 0x00ae5e40 */

uint FUN_00ae5e40(int param_1,uint param_2,byte param_3,char param_4,undefined1 param_5,int param_6,
                 undefined1 param_7,int *param_8)

{
  int *_Dst;
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  pvVar4 = ExceptionList;
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00b15150;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_8 != (int *)0x0) {
    ExceptionList = &local_10;
    *param_8 = 0;
  }
  if (0x3fffff < param_2) {
    uVar6 = 1;
    if (param_4 == '\0') {
      uVar6 = (uint)param_3;
    }
    param_2 = param_2 >> 0x16;
    uVar7 = param_2 + 0x1f >> 5;
    piVar3 = (int *)FUN_00ae8110(((uVar6 ^ 1) + 2) * uVar7 * 4 + 0x2c,&DAT_00c69e00);
    pvVar4 = (void *)0x0;
    if (piVar3 != (int *)0x0) {
      *(undefined1 *)(piVar3 + 1) = param_7;
      piVar3[3] = param_2;
      *piVar3 = 0;
      piVar3[4] = uVar7;
      LOCK();
      piVar3[2] = param_1;
      UNLOCK();
      piVar3[5] = param_6;
      *(char *)((int)piVar3 + 0x1a) = param_4;
      *(undefined1 *)(piVar3 + 6) = param_5;
      if ((param_4 == '\0') && ((char)uVar6 == '\0')) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)((int)piVar3 + 0x19) = uVar2;
      LOCK();
      piVar3[7] = 0;
      UNLOCK();
      piVar3[8] = (int)(piVar3 + uVar7 + 10);
      if (*(char *)((int)piVar3 + 0x19) == '\0') {
        piVar3[9] = 0;
      }
      else {
        _Dst = piVar3 + (uVar7 + 5) * 2;
        piVar3[9] = (int)_Dst;
        if ((_Dst != (int *)0x0) && ((char)uVar6 != '\0')) {
          memset(_Dst,0xff,uVar7 * 4);
        }
      }
      iVar5 = uVar7 * 0x20 - param_2;
      if (0 < iVar5) {
        FUN_00ae8f50(piVar3 + 10,uVar7,iVar5,uVar7 * 0x20 - iVar5,0);
      }
      if (param_8 != (int *)0x0) {
        *param_8 = -1;
      }
      uVar6 = (uint)DAT_00c61d80;
      LOCK();
      pvVar4 = (void *)((int)DAT_00c61d80 + 1);
      UNLOCK();
      if (DAT_00c61d80 < 0x40) {
        puVar1 = &DAT_00c61c80 + (int)DAT_00c61d80;
        DAT_00c61d80 = pvVar4;
        *puVar1 = piVar3;
        iVar5 = uVar6 + 1;
        *piVar3 = iVar5;
        if (param_8 != (int *)0x0) {
          *param_8 = iVar5;
        }
        ExceptionList = local_10;
        return CONCAT31((int3)((uint)iVar5 >> 8),1);
      }
      LOCK();
      UNLOCK();
    }
  }
  ExceptionList = local_10;
  return (uint)pvVar4 & 0xffffff00;
}

