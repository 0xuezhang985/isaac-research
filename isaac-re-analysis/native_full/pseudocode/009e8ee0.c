/* Static decompiler output; not original source. Address 0x009e8ee0 */

void FUN_009e8ee0(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined4 *in_ECX;
  undefined1 local_14 [12];
  undefined4 *local_8;
  
  local_8 = in_ECX;
  iVar4 = setjmp3(*in_ECX,0);
  if (iVar4 == 0) {
    FUN_00a63100(local_8[4],local_8[5],local_8[6],local_8[7],local_8[8],local_8[9],local_8[10]);
    if (local_8[7] == 3) {
      iVar4 = local_8[0xb];
      iVar1 = local_8[0xc];
      if (((iVar4 != iVar1) && (local_8[2] != 0)) && (iVar2 = local_8[3], iVar2 != 0)) {
        *(int *)(iVar2 + 0x10) = iVar4;
        lVar3 = (longlong)(iVar1 - iVar4) * 0x55555556;
        *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 8;
        *(short *)(iVar2 + 0x14) = (short)((ulonglong)lVar3 >> 0x20) - (short)(lVar3 >> 0x3f);
      }
      iVar4 = local_8[0xe];
      iVar1 = local_8[0xf];
      if (iVar4 != iVar1) {
        iVar2 = local_8[3];
        if ((local_8[2] != 0) && (iVar2 != 0)) {
          if (iVar4 != 0) {
            *(int *)(iVar2 + 0x4c) = iVar4;
          }
          *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 0x10;
          *(short *)(iVar2 + 0x16) = (short)iVar1 - (short)iVar4;
        }
      }
    }
    FUN_00a63490();
    return;
  }
  FUN_009e6bd0(local_8 + 0x14);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException(local_14,(ThrowInfo *)&DAT_00bd5cc0);
}

