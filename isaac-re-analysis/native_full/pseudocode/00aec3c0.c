/* Static decompiler output; not original source. Address 0x00aec3c0 */

int FUN_00aec3c0(int param_1,int param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  LOCK();
  *(void ***)(param_1 + 100) = &ExceptionList;
  UNLOCK();
  *(undefined4 *)(param_1 + 0x4c) = 0;
  FUN_00aecd30(*(int *)(param_1 + 0x58) << 0xf,param_5);
  FUN_00aedf10(*(int *)(param_5 + 0x1c0) + 0xc0,1);
  iVar1 = *(int *)(param_1 + 0x68);
  for (piVar2 = (int *)(param_1 + 0x6c) + *(int *)(param_1 + 0x6c) * 0xc;
      piVar2 < (int *)(param_1 + 0x6c + iVar1 * 0x30); piVar2 = piVar2 + *piVar2 * 0xc) {
    if (piVar2[6] == 0) {
      piVar2 = (int *)FUN_00aec850(piVar2,param_5);
    }
    else {
      FUN_00aedf10(*(int *)(param_5 + 0x1c0) + 0xe0,1);
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
      piVar2[9] = param_2;
      FUN_00aed5c0(piVar2,0,1);
      FUN_00aed1f0(piVar2,0);
      if (piVar2[5] == 0) {
        piVar2 = (int *)FUN_00aec2b0(piVar2,param_5);
      }
      else {
        FUN_00aed380(param_2,piVar2);
        if ((param_3 == piVar2[6]) &&
           ((((uint)piVar2[5] < (uint)*(ushort *)(piVar2 + 3) || ((piVar2[8] & 0xfffffffcU) != 0))
            && (param_4 != (undefined1 *)0x0)))) {
          *param_4 = 1;
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00aebc90(param_1,0,param_5);
    param_1 = 0;
  }
  return param_1;
}

