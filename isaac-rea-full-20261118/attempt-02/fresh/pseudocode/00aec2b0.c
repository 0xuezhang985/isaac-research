/* Static decompiler output; not original source. Address 0x00aec2b0 */

void FUN_00aec2b0(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[6];
  uVar4 = (int)param_1 - 1U & 0xffc00000;
  if (0x7fffffff < uVar3) {
    uVar3 = *param_1 * 0x8000 - ((-(uint)(0x3fc < uVar3 - 4) & 0xffffff80) + 0x80);
  }
  FUN_00aedf10(*(int *)(param_2 + 0x1c0) + 0xa0,*(ushort *)((int)param_1 + 10) * uVar3);
  FUN_00aedf10(*(int *)(param_2 + 0x1c0) + 0x20,1);
  if ((*(char *)(uVar4 + 4) == '\0') && ((*(byte *)(param_1 + 2) & 1) == 0)) {
    cVar1 = FUN_00ae8090(0xb);
    if (cVar1 != '\0') {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      iVar2 = (-(uint)(0x3fc < param_1[6] - 4U) & 0xffffff80) + 0x80;
      FUN_00ae8a10(((int)((int)param_1 + (-0x6c - uVar4)) / 0x30) * 0x8000 + iVar2 + uVar4,
                   *param_1 * 0x8000 - iVar2,*(undefined4 *)(param_2 + 0x1c0));
    }
  }
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfb;
  *(undefined4 *)((int)param_1 + 10) = 0;
  *(undefined4 *)((int)param_1 + 0xe) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  *(undefined4 *)((int)param_1 + 0x16) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  *(undefined4 *)((int)param_1 + 0x1e) = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  *(undefined4 *)((int)param_1 + 0x26) = 0;
  *(undefined4 *)((int)param_1 + 0x2a) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[6] = 1;
  FUN_00aec850(param_1,param_2);
  *(int *)(uVar4 + 0x50) = *(int *)(uVar4 + 0x50) + -1;
  return;
}

