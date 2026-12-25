/* Static decompiler output; not original source. Address 0x00599b80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00599b80(void)

{
  byte bVar1;
  byte *pbVar2;
  char cVar3;
  byte *pbVar4;
  uint uVar5;
  int in_ECX;
  char *pcVar6;
  bool bVar7;
  char *local_24 [4];
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0x2c) == 3) {
    if (360.0 < ABS(*(float *)(in_ECX + 0xbb4))) {
      FUN_00499d20();
    }
    if (*(int *)(in_ECX + 0x9c) != 0) {
      FUN_0040ace0("Bounce");
    }
    cVar3 = FUN_0040a5d0("HeadRotate",1);
    if (((cVar3 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0x7c) != 0)) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
    pbVar2 = *(byte **)(in_ECX + 0x9c);
    if (pbVar2 != (byte *)0x0) {
      pbVar4 = pbVar2;
      if (0xf < *(uint *)(pbVar2 + 0x14)) {
        pbVar4 = *(byte **)pbVar2;
      }
      pcVar6 = "WalkHeadOverlay";
      do {
        bVar1 = *pbVar4;
        bVar7 = bVar1 < (byte)*pcVar6;
        if (bVar1 != *pcVar6) {
LAB_00599cd0:
          uVar5 = -(uint)bVar7 | 1;
          goto LAB_00599cd5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar7 = bVar1 < (byte)pcVar6[1];
        if (bVar1 != pcVar6[1]) goto LAB_00599cd0;
        pbVar4 = pbVar4 + 2;
        pcVar6 = pcVar6 + 2;
      } while (bVar1 != 0);
      uVar5 = 0;
LAB_00599cd5:
      if (uVar5 == 0) {
        if (pbVar2[0x34] == 0) {
          return;
        }
        if (*(char *)(in_ECX + 0xac) != '\0') {
          return;
        }
      }
    }
    cVar3 = FUN_0040aaf0("WalkHeadOverlay",1);
    if (cVar3 != '\0') {
      FUN_0040a1b0();
      *(undefined1 *)(in_ECX + 0xac) = 1;
      return;
    }
  }
  else {
    local_24[0] = "WalkHeadHori";
    local_24[1] = "WalkHeadUp";
    local_24[2] = "WalkHeadHori";
    local_24[3] = "WalkHeadDown";
    FUN_005999b0(local_24[*(int *)(in_ECX + 0xbc0)],in_ECX);
    *(bool *)(in_ECX + 0x148) = *(int *)(in_ECX + 0xbc0) == 0;
  }
  return;
}

