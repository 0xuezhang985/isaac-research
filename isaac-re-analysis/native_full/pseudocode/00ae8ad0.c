/* Static decompiler output; not original source. Address 0x00ae8ad0 */

/* WARNING: Removing unreachable block (ram,0x00ae8b53) */

int FUN_00ae8ad0(uint param_1,uint param_2,byte param_3,byte param_4,undefined1 *param_5,int param_6
                )

{
  ulonglong uVar1;
  char cVar2;
  uint uVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_8;
  
  if (param_1 == 0) {
    return 0;
  }
  uVar5 = 1;
  if (param_2 != 0) {
    uVar5 = param_2;
  }
  uVar6 = (param_3 + 2) * 0x1000;
  if ((((DAT_00c69dac != 0) && (cVar2 = FUN_00ae8090(6), cVar2 != '\0')) &&
      ((int)((ulonglong)param_1 % (ulonglong)DAT_00c69dac) == 0)) &&
     (((uVar1 = ((ulonglong)param_1 % (ulonglong)DAT_00c69dac << 0x20 | (ulonglong)uVar5) %
                (ulonglong)DAT_00c69dac, (int)uVar1 == 0 && ((param_3 & param_4) != (byte)uVar1)) &&
      ((uVar6 & 0x1000) != 0)))) {
    if (DAT_00c69dc4 == 0) {
      *param_5 = 1;
      local_8 = FUN_00ae8e90(0,param_1,uVar5,uVar6 | 0x20000000);
      if (local_8 != 0) goto LAB_00ae8bcd;
      DAT_00c69dc4 = 10;
    }
    else {
      DAT_00c69dc4 = DAT_00c69dc4 + -1;
      LOCK();
      UNLOCK();
    }
  }
  *param_5 = 0;
  local_8 = FUN_00ae8e90(0,param_1,uVar5,uVar6);
  if (local_8 == 0) {
    uVar3 = (uint)(param_3 & param_4);
    uVar8 = 0;
    uVar7 = 0;
    DVar4 = GetLastError();
    FUN_00ae79e0("unable to allocate OS memory (%zu bytes, error code: 0x%x, address: %p, alignment: %zu, flags: 0x%x, large only: %d, allow large: %d)\n"
                 ,param_1,DVar4,uVar7,uVar5,uVar6,uVar8,uVar3);
    return 0;
  }
LAB_00ae8bcd:
  FUN_00aedf30(param_6 + 0x40,param_1);
  if (param_3 != 0) {
    FUN_00aedf30(param_6 + 0x60,param_1);
  }
  return local_8;
}

