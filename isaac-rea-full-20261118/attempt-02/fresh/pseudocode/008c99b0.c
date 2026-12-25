/* Static decompiler output; not original source. Address 0x008c99b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_008c99b0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 local_158 [16];
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined1 local_114 [256];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0587b;
  local_10 = ExceptionList;
  uVar2 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar2;
  iVar3 = FUN_0040b220(2);
  *(undefined1 *)(iVar3 + 0x74) = 0;
  local_11c = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8);
  local_118 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc);
  if (*(char *)(in_ECX + 0x119) != '\0') {
    if (*(char *)(in_ECX + 0x80) == '\0') {
      FUN_0040a030(&local_11c,&DAT_00c7b640,&DAT_00c7b640);
    }
    else {
      FUN_0040a030(&local_11c,&DAT_00c7b640,&DAT_00c7b640);
    }
    FUN_0040a030(&local_11c,&DAT_00c7b640,&DAT_00c7b640);
  }
  uVar8 = 0;
  iVar3 = *(int *)(in_ECX + 0x124);
  if (*(int *)(in_ECX + 0x128) - iVar3 >> 3 != 0) {
    local_120 = *(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8) + 265.0;
    local_124 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc) + 60.0;
    do {
      pcVar7 = *(char **)(iVar3 + uVar8 * 8);
      if (pcVar7 != (char *)0x0) {
        do {
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
      }
      FUN_00a2c250(0,local_114,0x80,1,uVar2);
      local_148 = 0;
      local_144 = 0xffff;
      local_140 = 0;
      local_13c = 0x3f800000;
      local_138 = 0xffffffff;
      local_134 = 0;
      local_130 = 0;
      local_8 = 0;
      local_128 = (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) *
                  20.0 + local_124;
      local_12c = local_120 -
                  (float)((double)(int)uVar8 + (double)(&DAT_00bacb00)[-((int)uVar8 >> 0x1f)]) * 4.0
      ;
      uVar4 = FUN_00a1c480(local_158,local_114,&local_148,&DAT_00c3793c);
      local_8 = CONCAT31(local_8._1_3_,1);
      FUN_00a1c7d0(uVar4,0x3f800000,0x3f800000,0x3e58d8d9,0x3e3cbcbd,0x3e34b4b5,0x3f800000,0,
                   &local_148);
      FUN_00a55d60();
      FUN_0069dac0();
      local_8 = 0xffffffff;
      uVar8 = uVar8 + 1;
      iVar3 = *(int *)(in_ECX + 0x124);
    } while (uVar8 < (uint)(*(int *)(in_ECX + 0x128) - iVar3 >> 3));
  }
  iVar3 = FUN_0040b220(2);
  *(undefined1 *)(iVar3 + 0x74) = 1;
  local_11c = (*(float *)(DAT_00c72a20 + 0x44) + *(float *)(in_ECX + 8)) -
              (float)*(int *)(in_ECX + 4) * 4.0;
  local_118 = *(float *)(DAT_00c72a20 + 0x48) + *(float *)(in_ECX + 0xc) +
              (float)*(int *)(in_ECX + 4) * 20.0;
  if (*(char *)(in_ECX + 0x119) != '\0') {
    if (*(char *)(in_ECX + 0x80) == '\0') {
      if (((*(int *)(in_ECX + 0x44) != 0) && (2 < *(int *)(*(int *)(in_ECX + 0x40) + 0x80))) &&
         (iVar3 = *(int *)(*(int *)(in_ECX + 0x44) + 0x40), -1 < iVar3)) {
        FUN_00409120(&local_11c,*(undefined4 *)(*(int *)(in_ECX + 0x48) + iVar3 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 0x40));
      }
      if (*(int *)(in_ECX + 100) == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar3 = *(int *)(in_ECX + 0x60);
      if (*(int *)(iVar3 + 0x80) < 3) {
        ExceptionList = local_10;
        return;
      }
      iVar6 = *(int *)(*(int *)(in_ECX + 100) + 0x40);
      if (iVar6 < 0) {
        ExceptionList = local_10;
        return;
      }
      iVar5 = *(int *)(in_ECX + 0x68);
    }
    else {
      if (((*(int *)(in_ECX + 100) != 0) && (2 < *(int *)(*(int *)(in_ECX + 0x60) + 0x80))) &&
         (iVar3 = *(int *)(*(int *)(in_ECX + 100) + 0x40), -1 < iVar3)) {
        FUN_00409120(&local_11c,*(undefined4 *)(*(int *)(in_ECX + 0x68) + iVar3 * 4),&DAT_00c7b640,
                     &DAT_00c7b640,*(int *)(in_ECX + 0x60));
      }
      if (*(int *)(in_ECX + 0x44) == 0) {
        ExceptionList = local_10;
        return;
      }
      iVar3 = *(int *)(in_ECX + 0x40);
      if (*(int *)(iVar3 + 0x80) < 3) {
        ExceptionList = local_10;
        return;
      }
      iVar6 = *(int *)(*(int *)(in_ECX + 0x44) + 0x40);
      if (iVar6 < 0) {
        ExceptionList = local_10;
        return;
      }
      iVar5 = *(int *)(in_ECX + 0x48);
    }
    FUN_00409120(&local_11c,*(undefined4 *)(iVar5 + iVar6 * 4),&DAT_00c7b640,&DAT_00c7b640,iVar3);
  }
  ExceptionList = local_10;
  return;
}

