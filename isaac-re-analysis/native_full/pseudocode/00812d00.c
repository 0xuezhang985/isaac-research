/* Static decompiler output; not original source. Address 0x00812d00 */

void FUN_00812d00(float *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)(DAT_00c71678 + 0x18300);
  if ((*(int *)(iVar1 + 4) != 0) && (iVar2 = *(int *)(*(int *)(iVar1 + 4) + 0x10), iVar2 != 0)) {
    switch(*(undefined4 *)(iVar2 + 0x48)) {
    case 9:
      uVar3 = 0x148;
      break;
    case 10:
      uVar3 = 0x13b;
      break;
    case 0xb:
      uVar3 = 0x84;
      break;
    case 0xc:
      uVar3 = 0x77;
      break;
    default:
      goto switchD_00812d27_default;
    }
    iVar1 = *(int *)(iVar1 + 0xc);
    *param_1 = (float)(int)((longlong)(ulonglong)uVar3 % (longlong)iVar1) * 40.0 + 40.0;
    param_1[1] = (float)(int)((longlong)(ulonglong)uVar3 / (longlong)iVar1) * 40.0 + 120.0;
    return;
  }
switchD_00812d27_default:
  *param_1 = (*(float *)(iVar1 + 0x1c) - *(float *)(iVar1 + 0x14)) * 0.5 + *(float *)(iVar1 + 0x14);
  param_1[1] = (*(float *)(iVar1 + 0x20) - *(float *)(iVar1 + 0x18)) * 0.5 +
               *(float *)(iVar1 + 0x18);
  return;
}

