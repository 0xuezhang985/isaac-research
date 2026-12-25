/* Static decompiler output; not original source. Address 0x006401d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_006401d0(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int in_ECX;
  byte *pbVar7;
  bool bVar8;
  byte *local_2c;
  char *local_28 [7];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_2c;
  local_28[0] = "Idle0";
  local_28[1] = "Idle1";
  local_28[2] = "Idle2";
  local_28[3] = "Idle3";
  iVar4 = *(int *)(in_ECX + 0xd80);
  local_28[4] = "Idle4";
  local_28[5] = "Idle5";
  local_28[6] = "Idle6";
  if (iVar4 == 0) {
    *(undefined4 *)(in_ECX + 0xd80) = 2;
    FUN_006402f0();
    iVar4 = *(int *)(in_ECX + 0xd80);
  }
  pbVar2 = *(byte **)(in_ECX + 0x7c);
  iVar4 = iVar4 + -1;
  if (6 < iVar4) {
    iVar4 = 6;
  }
  if (iVar4 < 0) {
    iVar4 = 0;
  }
  local_2c = (byte *)local_28[iVar4];
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    pbVar7 = local_2c;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_00640290:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_00640295;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_00640290;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_00640295:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x8c) != '\0'))))
    goto LAB_006402c8;
  }
  cVar3 = FUN_0040a5d0(local_2c,1);
  if (cVar3 != '\0') {
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x8c) = 1;
  }
LAB_006402c8:
  FUN_00612bb0();
  return;
}

