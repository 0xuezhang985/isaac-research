/* Static decompiler output; not original source. Address 0x007ab380 */

void FUN_007ab380(uint param_1,undefined4 param_2,byte *param_3)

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
  byte *pbStack_38;
  undefined4 *puStack_34;
  undefined4 local_20;
  undefined1 *local_1c;
  int local_18;
  byte local_14 [8];
  int local_c;
  
  puStack_34 = (undefined4 *)param_1;
  pbStack_38 = (byte *)0x7ab3a7;
  local_18 = in_ECX;
  local_1c = (undefined1 *)FUN_0072fd10();
  if (local_1c == (undefined1 *)0x0) {
    return;
  }
  puStack_34 = (undefined4 *)0x7ab3c0;
  FUN_00407f10();
  iVar4 = DAT_00c7169c;
  puStack_34 = &local_20;
  pbStack_38 = local_14;
  local_20 = 0x506400;
  _Find_lower_bound<>();
  if (((*(char *)(local_c + 0xd) == '\0') && (*(uint *)(local_c + 0x10) < 0x506401)) &&
     (local_c != *(int *)(iVar4 + 0x2a670))) {
    local_c = local_c + 0x18;
  }
  else {
    puStack_34 = (undefined4 *)0x0;
    pbStack_38 = (byte *)0x0;
    local_c = FUN_00694fb0(5);
  }
  puStack_34 = (undefined4 *)0x0;
  pbStack_38 = (byte *)(local_c + 0x74);
  FUN_0040bd50();
  if ((int)param_1 < 0) {
    puStack_34 = (undefined4 *)0x1;
    pbStack_38 = (byte *)0x7ab42e;
    FUN_0040b220();
    local_1c = (undefined1 *)&pbStack_38;
    FUN_0040c550(DAT_00c71678 + 0x67764);
    FUN_00408640();
    puStack_34 = (undefined4 *)0x1;
    pbStack_38 = (byte *)0x7ab45f;
    iVar4 = FUN_0040b220();
    puStack_34 = (undefined4 *)0x1;
    *(float *)(iVar4 + 0x90) = (float)(~param_1 & 0x1f) * 32.0;
    *(float *)(iVar4 + 0x94) = (float)(~param_1 >> 5) * 32.0;
    pbStack_38 = (byte *)0x7ab49e;
    iVar4 = FUN_0040b220();
    *(undefined1 *)(iVar4 + 0x30) = 1;
  }
  else {
    puStack_34 = (undefined4 *)(local_1c + 0x38);
    pbStack_38 = (byte *)0x1;
    FUN_0040bf30();
  }
  pbStack_38 = (byte *)0x7ab4bb;
  FUN_0040c000();
  pbVar2 = *(byte **)(in_ECX + 0x102c);
  if (pbVar2 != (byte *)0x0) {
    pbVar5 = pbVar2;
    pbVar7 = param_3;
    if (0xf < *(uint *)(pbVar2 + 0x14)) {
      pbVar5 = *(byte **)pbVar2;
    }
    do {
      bVar1 = *pbVar5;
      bVar8 = bVar1 < *pbVar7;
      if (bVar1 != *pbVar7) {
LAB_007ab4f1:
        uVar6 = -(uint)bVar8 | 1;
        goto LAB_007ab4f6;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar5[1];
      bVar8 = bVar1 < pbVar7[1];
      if (bVar1 != pbVar7[1]) goto LAB_007ab4f1;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar1 != 0);
    uVar6 = 0;
LAB_007ab4f6:
    if ((uVar6 == 0) && ((pbVar2[0x34] == 0 || (*(char *)(in_ECX + 0x103c) != '\0'))))
    goto LAB_007ab51e;
  }
  puStack_34 = (undefined4 *)0x1;
  pbStack_38 = param_3;
  cVar3 = FUN_0040a5d0();
  if (cVar3 != '\0') {
    puStack_34 = (undefined4 *)0x7ab51a;
    FUN_0040a1b0();
    *(undefined1 *)(in_ECX + 0x103c) = 1;
  }
LAB_007ab51e:
  puStack_34 = (undefined4 *)param_2;
  *(undefined4 *)(local_18 + 0x108c) = 0;
  *(undefined4 *)(local_18 + 0x1090) = 0xc0800000;
  pbStack_38 = (byte *)0x7ab540;
  FUN_007abe90();
  return;
}

