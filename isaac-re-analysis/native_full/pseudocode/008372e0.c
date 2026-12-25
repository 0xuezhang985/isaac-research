/* Static decompiler output; not original source. Address 0x008372e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008372e0(void)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int in_ECX;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0245d;
  local_10 = ExceptionList;
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((*(int *)(in_ECX + 0x34) != 0) && (*(char *)(in_ECX + 0x44) != '\0')) {
    local_24 = DAT_00c7169c + 0x4ae74;
    local_1c = (DAT_00c78dc4 - 480.0) * 0.5;
    local_18 = (DAT_00c78edc - 270.0) * 0.5;
    if (*(char *)(in_ECX + 0x109) != '\0') {
      if (*(char *)(in_ECX + 0x70) == '\0') {
        FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
      }
      else {
        FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
      }
      FUN_0040a030(&local_1c,&DAT_00c7b640,&DAT_00c7b640);
    }
    pbVar2 = *(byte **)(in_ECX + 0x34);
    if ((pbVar2 != (byte *)0x0) && (*(char *)(in_ECX + 0x44) != '\0')) {
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar2 = *(byte **)pbVar2;
      }
      pbVar4 = &DAT_00b1bc54;
      do {
        bVar1 = *pbVar2;
        bVar7 = bVar1 < *pbVar4;
        if (bVar1 != *pbVar4) {
LAB_00837400:
          uVar3 = -(uint)bVar7 | 1;
          goto LAB_00837405;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar7 = bVar1 < pbVar4[1];
        if (bVar1 != pbVar4[1]) goto LAB_00837400;
        pbVar2 = pbVar2 + 2;
        pbVar4 = pbVar4 + 2;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_00837405:
      if (uVar3 == 0) {
        local_20 = 0xc2000000;
        piVar6 = (int *)(in_ECX + 0x128);
        iVar5 = 0;
        local_18 = 18.0;
        local_1c = 0.0;
        do {
          if (*piVar6 != 0) {
            local_40 = 0;
            local_3c = 0xffff;
            local_38 = 0;
            local_34 = 0x3f800000;
            local_30 = 0xffffffff;
            local_2c = 0;
            local_28 = 0;
            local_8 = 0;
            FUN_00a1ba10(*piVar6,0xffffffff);
            FUN_00a1b210(*piVar6,in_ECX + 0x114,&local_40);
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar5 < 3);
      }
    }
  }
  ExceptionList = local_10;
  return;
}

