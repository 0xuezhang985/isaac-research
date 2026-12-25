/* Static decompiler output; not original source. Address 0x007067c0 */

void FUN_007067c0(undefined4 *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  float in_XMM3_Da;
  
  iVar4 = DAT_00c71678;
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *(undefined4 *)(DAT_00c71678 + 0x676d0) = *param_1;
  *(undefined4 *)(iVar4 + 0x676d4) = uVar1;
  *(undefined4 *)(iVar4 + 0x676d8) = uVar2;
  *(undefined4 *)(iVar4 + 0x676dc) = uVar3;
  *(undefined8 *)(iVar4 + 0x676e0) = *(undefined8 *)(param_1 + 4);
  if (param_2 != '\0') {
    *(float *)(iVar4 + 0x676ec) =
         ABS(*(float *)(iVar4 + 0x676d4) - *(float *)(iVar4 + 0x676bc)) * in_XMM3_Da;
    *(float *)(iVar4 + 0x676f0) =
         ABS(*(float *)(iVar4 + 0x676d8) - *(float *)(iVar4 + 0x676c0)) * in_XMM3_Da;
    *(float *)(iVar4 + 0x676e8) =
         ABS(*(float *)(iVar4 + 0x676d0) - *(float *)(iVar4 + 0x676b8)) * in_XMM3_Da;
    *(float *)(iVar4 + 0x676f4) =
         ABS(*(float *)(iVar4 + 0x676dc) - *(float *)(iVar4 + 0x676c4)) * in_XMM3_Da;
    *(float *)(iVar4 + 0x676f8) =
         ABS(*(float *)(iVar4 + 0x676e0) - *(float *)(iVar4 + 0x676c8)) * in_XMM3_Da;
    *(float *)(iVar4 + 0x676fc) =
         ABS(*(float *)(iVar4 + 0x676e4) - *(float *)(iVar4 + 0x676cc)) * in_XMM3_Da;
    *(undefined1 *)(iVar4 + 0x676b4) = 1;
    return;
  }
  *(undefined4 *)(iVar4 + 0x676b8) = *(undefined4 *)(iVar4 + 0x676d0);
  *(undefined4 *)(iVar4 + 0x676bc) = *(undefined4 *)(iVar4 + 0x676d4);
  *(undefined4 *)(iVar4 + 0x676c0) = *(undefined4 *)(iVar4 + 0x676d8);
  *(undefined4 *)(iVar4 + 0x676c4) = *(undefined4 *)(iVar4 + 0x676dc);
  *(undefined8 *)(iVar4 + 0x676c8) = *(undefined8 *)(iVar4 + 0x676e0);
  *(undefined1 *)(iVar4 + 0x676b4) = 0;
  return;
}

