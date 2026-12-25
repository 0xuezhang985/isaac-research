/* Static decompiler output; not original source. Address 0x00ae8e90 */

void FUN_00ae8e90(LPVOID param_1,SIZE_T param_2,uint param_3,DWORD param_4)

{
  HANDLE pvVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  LPVOID pvVar5;
  SIZE_T SVar6;
  DWORD DVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 local_30;
  uint local_2c;
  ulonglong local_28;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  if (((1 < param_3) && (uVar4 = param_3 % DAT_00bf8228, uVar4 == 0)) &&
     (DAT_00c69db0 != (code *)0x0)) {
    uVar10 = 1;
    local_28 = ZEXT48(&local_1c);
    puVar9 = &local_30;
    uVar8 = 4;
    local_14 = param_3;
    local_30 = 1;
    pvVar5 = param_1;
    SVar6 = param_2;
    DVar7 = param_4;
    local_2c = uVar4;
    local_1c = uVar4;
    local_18 = uVar4;
    pvVar1 = GetCurrentProcess();
    iVar2 = (*DAT_00c69db0)(pvVar1,pvVar5,SVar6,DVar7,uVar8,puVar9,uVar10);
    if (iVar2 != 0) {
      return;
    }
    pvVar5 = param_1;
    DVar7 = param_4;
    DVar3 = GetLastError();
    FUN_00ae79e0("unable to allocate aligned OS memory (%zu bytes, error code: 0x%x, address: %p, alignment: %zu, flags: 0x%x)\n"
                 ,param_2,DVar3,pvVar5,param_3,DVar7);
  }
  VirtualAlloc(param_1,param_2,param_4,4);
  return;
}

