/* Static decompiler output; not original source. Address 0x00759400 */

void FUN_00759400(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  int local_14 [4];
  
  iVar4 = param_1;
  if (0 < param_1) {
    uVar5 = FUN_007cafe0();
    iVar4 = (int)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 == 3) {
      iVar1 = *(int *)(in_ECX + 0x1344);
      FUN_00758a70(iVar4 * 2,0,0);
      param_1 = param_1 - (*(int *)(in_ECX + 0x1344) - iVar1) / 2;
      iVar4 = 0;
      if (0 < param_1) {
        iVar4 = param_1;
      }
      if (iVar1 < *(int *)(in_ECX + 0x1344)) {
        FUN_007c8050(1);
      }
    }
  }
  iVar4 = *(int *)(in_ECX + 0x1368) + iVar4;
  local_14[0] = iVar4;
  iVar1 = FUN_009be080(0x1a0,DAT_00c71678 + 0x1baa8,1);
  local_14[2] = 0;
  local_14[1] = (-(uint)(iVar1 != 0) & 900) + 99;
  piVar3 = local_14;
  if (local_14[1] <= iVar4) {
    piVar3 = local_14 + 1;
  }
  piVar2 = local_14 + 2;
  if (0 < *piVar3) {
    piVar2 = piVar3;
  }
  *(int *)(in_ECX + 0x1368) = *piVar2;
  FUN_007597e0(1);
  iVar4 = DAT_00c71678;
  if (*(int *)(DAT_00c71678 + 0x22ed4) != 2) {
    *(undefined4 *)(DAT_00c71678 + 0x22ed4) = 1;
    *(undefined4 *)(iVar4 + 0x22edc) = 2;
  }
  return;
}

