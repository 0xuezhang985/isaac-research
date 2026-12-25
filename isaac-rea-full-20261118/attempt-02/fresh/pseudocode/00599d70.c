/* Static decompiler output; not original source. Address 0x00599d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00599d70(void)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int in_ECX;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  char *local_2c [4];
  char *local_1c;
  char *local_18;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  if (*(int *)(in_ECX + 0x2c) != 3) {
    uVar4 = 3;
    local_2c[0] = "Body1Hori";
    local_2c[1] = "Body1Vert";
    local_2c[2] = "Body2Hori";
    local_2c[3] = "Body2Vert";
    fVar6 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x33c) - *(float *)(in_ECX + 0x33c);
    fVar5 = *(float *)(*(int *)(in_ECX + 0x3bc) + 0x340) - *(float *)(in_ECX + 0x340);
    local_1c = "Body3Hori";
    local_18 = "Body3Vert";
    if (ABS(fVar6) <= ABS(fVar5)) {
      uVar3 = (uint)(0.0 <= fVar5) * 2 + 1;
    }
    else {
      uVar4 = 0;
      uVar3 = 2;
      if (fVar6 < 0.0) {
        uVar3 = 0;
      }
    }
    FUN_005999b0(local_2c[(uVar3 & 1) + (*(uint *)(in_ECX + 0x3ec) % 3) * 2],uVar4);
    *(bool *)(in_ECX + 0x148) = uVar3 == 0;
    return;
  }
  if (*(int *)(in_ECX + 0xbc4) != 0) {
    pcVar2 = "ButtIdle";
    if (*(int *)(in_ECX + 0x3c0) != 0) {
      pcVar2 = "GutsIdle";
    }
    FUN_0040a380(pcVar2,0);
    FUN_00408830(0);
    return;
  }
  cVar1 = FUN_0040a5d0("BodyRotate",1);
  if ((cVar1 != '\0') && (*(int *)(in_ECX + 0x7c) != 0)) {
    FUN_00499d60();
    FUN_00408e00();
    if (*(int *)(in_ECX + 0x7c) != 0) {
      *(undefined1 *)(in_ECX + 0x8c) = 0;
    }
  }
  FUN_0040a940("WalkBodyOverlay",0);
  return;
}

