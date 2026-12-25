/* Static decompiler output; not original source. Address 0x005ae490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_005ae490(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int in_ECX;
  byte *pbVar6;
  undefined4 extraout_ECX;
  byte *pbVar7;
  char *pcVar8;
  bool bVar9;
  float fVar10;
  undefined8 uVar11;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 *puStack_b8;
  undefined1 auStack_b4 [148];
  int iStack_20;
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  switch(*(undefined4 *)(in_ECX + 0x30)) {
  case 0:
    iVar3 = 0;
    if (*(float *)(in_ECX + 0x364) < 0.0) {
      iVar3 = 4;
    }
    if (*(int *)(in_ECX + 0xbc0) != 1) {
      if (*(int *)(in_ECX + 0xbc0) != 2) {
        FUN_0040a380(*(undefined4 *)((int)&PTR_s_HeadFrontWiggleClosed_00b6299c + iVar3),0);
        return;
      }
      FUN_0040a380(*(undefined4 *)((int)&PTR_s_HeadFrontWiggleOpen_00b62994 + iVar3),0);
      return;
    }
    uStack_bc = *(undefined4 *)((int)&PTR_s_HeadFrontWiggleTransition_00b6298c + iVar3);
    uVar11 = FUN_00407380();
    pbVar6 = (byte *)uVar11;
    do {
      pbVar7 = (byte *)((ulonglong)uVar11 >> 0x20);
      pbVar5 = (byte *)uVar11;
      bVar1 = *pbVar5;
      bVar9 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_005ae518:
        uVar4 = -(uint)bVar9 | 1;
        goto LAB_005ae51d;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar9 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_005ae518;
      uVar11 = CONCAT44(pbVar7 + 2,pbVar5 + 2);
    } while (bVar1 != 0);
    uVar4 = 0;
LAB_005ae51d:
    if (uVar4 == 0) {
LAB_005ae551:
      pcVar8 = "HeadBackWiggleTransition";
      do {
        bVar1 = *pbVar6;
        bVar9 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_005ae576:
          uVar4 = -(uint)bVar9 | 1;
          goto LAB_005ae57b;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar9 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_005ae576;
        pbVar6 = pbVar6 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_005ae57b:
      if (uVar4 == 0) goto LAB_005ae57f;
      FUN_0040a380(uStack_bc,0);
    }
    else {
      pcVar8 = "HeadFrontWiggleTransition";
      pbVar5 = pbVar6;
      do {
        bVar1 = *pbVar5;
        bVar9 = bVar1 < (byte)*pcVar8;
        if (bVar1 != *pcVar8) {
LAB_005ae548:
          uVar4 = -(uint)bVar9 | 1;
          goto LAB_005ae54d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar9 = bVar1 < (byte)pcVar8[1];
        if (bVar1 != pcVar8[1]) goto LAB_005ae548;
        pbVar5 = pbVar5 + 2;
        pcVar8 = pcVar8 + 2;
      } while (bVar1 != 0);
      uVar4 = 0;
LAB_005ae54d:
      if (uVar4 != 0) goto LAB_005ae551;
LAB_005ae57f:
      if (*(int *)(in_ECX + 0x7c) == 0) {
        puStack_b8 = &DAT_bf800000;
      }
      else {
        puStack_b8 = *(undefined1 **)(in_ECX + 0x88);
      }
      FUN_0040a380(uStack_bc,0);
      if (*(int *)(in_ECX + 0x7c) != 0) {
        FUN_00408e00();
      }
    }
    cVar2 = FUN_0040b030("Shoot");
    if (cVar2 != '\0') {
      FUN_006d6ba0(0xe2,0x3f800000,2,0,0x3f800000);
      FUN_0043ef30();
      cVar2 = FUN_005ae1d0();
      if (cVar2 == '\0') {
        iVar3 = FUN_00738470(extraout_ECX);
        iStack_20 = (iVar3 != 0x1c) + 3;
      }
      uStack_c0 = 0x41200000;
      uStack_bc = 0;
      FUN_006cb2e0(in_ECX + 0x33c,&uStack_c0,6,auStack_b4);
    }
    if ((*(int *)(in_ECX + 0x7c) == 0) || (*(char *)(in_ECX + 0x8c) == '\0')) {
      *(undefined4 *)(in_ECX + 0xbc0) = 2;
      return;
    }
    break;
  case 1:
    FUN_0040a380("Body1Wiggle",0);
    return;
  case 2:
    FUN_0040a380("Body2Wiggle",0);
    return;
  case 3:
    FUN_0040a380("Body3Wiggle",0);
    return;
  case 4:
    FUN_0040a380("Body4Wiggle",0);
    return;
  case 5:
    FUN_0040a380("Body5Wiggle",0);
    return;
  case 6:
    FUN_0040a380("Body6Wiggle",0);
    fVar10 = ((*(float *)(*(int *)(in_ECX + 0x3bc) + 0x340) +
              *(float *)(*(int *)(in_ECX + 0x3bc) + 0x350)) - *(float *)(in_ECX + 0x340)) -
             *(float *)(in_ECX + 0x350);
    FUN_00499d60();
    fVar10 = fVar10 * 57.295776 - *(float *)(in_ECX + 0xec);
    FUN_00682740();
    fVar10 = fVar10 * 0.3 + *(float *)(in_ECX + 0xec);
    FUN_00682740();
    *(float *)(in_ECX + 0xec) = fVar10;
  }
  return;
}

