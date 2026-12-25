/* Static decompiler output; not original source. Address 0x00900ca0 */

void FUN_00900ca0(int param_1,int *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  float10 fVar4;
  float fVar5;
  float local_20;
  code *local_1c;
  code *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_00b081fd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((((*(int *)(DAT_00c71678 + 0x68d78) == 0) && (*(int *)(DAT_00c71678 + 0x23a74) == 0)) &&
      (*(int *)(DAT_00c71678 + 0x24ecc) == 0)) &&
     ((param_2[3] != 0 ||
      ((*(int *)(DAT_00c7169c + 0x4c610) == 0 && (*(int *)(DAT_00c7169c + 0x4c658) < 1)))))) {
    FUN_009563b0(DAT_00bf93b4 ^ (uint)&stack0xfffffffc);
    uVar3 = 0;
    do {
      uVar2 = FUN_00900f50();
      if ((((*(int *)(DAT_00c71678 + 0x2510c) == 0) || (uVar3 == 2)) ||
          ((uVar3 == 3 || ((uVar3 == 0 || (uVar3 == 1)))))) && (uVar2 != 0xff)) {
        cVar1 = (**(code **)(*param_2 + 0x30))(uVar3);
        if (cVar1 != '\0') {
          *(ushort *)(in_ECX + 4) = *(ushort *)(in_ECX + 4) | (ushort)(1 << (uVar2 & 0x1f));
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x20);
    local_1c = *(code **)(*param_2 + 0x38);
    local_18 = local_1c;
    fVar4 = (float10)(*local_1c)(1);
    local_18 = (code *)(float)fVar4;
    fVar4 = (float10)(*local_1c)(0);
    fVar5 = (float)((float10)1 + ((float10)(float)local_18 - fVar4));
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (2.0 <= fVar5) {
      fVar5 = 2.0;
    }
    *(short *)(in_ECX + 6) = (short)(int)(fVar5 * 32767.0);
    local_1c = *(code **)(*param_2 + 0x38);
    local_18 = local_1c;
    fVar4 = (float10)(*local_1c)(3);
    local_1c = (code *)(float)fVar4;
    fVar4 = (float10)(*local_18)(2);
    fVar5 = (float)((float10)1 + ((float10)(float)local_1c - fVar4));
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (2.0 <= fVar5) {
      fVar5 = 2.0;
    }
    *(short *)(in_ECX + 8) = (short)(int)(fVar5 * 32767.0);
    local_1c = *(code **)(*param_2 + 0x38);
    local_18 = local_1c;
    fVar4 = (float10)(*local_1c)(5);
    local_1c = (code *)(float)fVar4;
    fVar4 = (float10)(*local_18)(4);
    fVar5 = (float)((float10)1 + ((float10)(float)local_1c - fVar4));
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (2.0 <= fVar5) {
      fVar5 = 2.0;
    }
    *(short *)(in_ECX + 10) = (short)(int)(fVar5 * 32767.0);
    local_1c = *(code **)(*param_2 + 0x38);
    local_18 = local_1c;
    fVar4 = (float10)(*local_1c)(7);
    local_1c = (code *)(float)fVar4;
    fVar4 = (float10)(*local_18)(6);
    local_20 = 0.0;
    fVar5 = (float)((float10)1 + ((float10)(float)local_1c - fVar4));
    local_1c = (code *)0x0;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    if (2.0 <= fVar5) {
      fVar5 = 2.0;
    }
    *(short *)(in_ECX + 0xc) = (short)(int)(fVar5 * 32767.0);
    if (param_1 != 0) {
      cVar1 = FUN_007b9f60(&local_20,1);
      if (cVar1 != '\0') {
        *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) | 2;
        *(short *)(in_ECX + 10) = (short)(int)local_20;
        *(short *)(in_ECX + 0xc) = (short)(int)(float)local_1c;
      }
    }
    if (*(int *)(DAT_00c7169c + 0x2a3d4) == 1) {
      *(byte *)(in_ECX + 0xf) = *(byte *)(in_ECX + 0xf) | 1;
    }
  }
  local_8 = 1;
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*param_3 + 0xc))();
    if ((cVar1 != '\0') && (DAT_00c7e814 != (code *)0x0)) {
      (*DAT_00c7e814)(&param_2);
    }
  }
  ExceptionList = local_10;
  return;
}

