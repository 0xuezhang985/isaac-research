/* Static decompiler output; not original source. Address 0x0092dc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0092dc30(int param_1,float param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int *in_ECX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float fVar8;
  undefined1 local_18 [8];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0abe9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c94050) &&
     (FUN_00aef29d(&DAT_00c94050,DAT_00bf93b4 ^ (uint)&stack0xfffffffc), DAT_00c94050 == -1)) {
    _DAT_00c5d2a4 = 0x1b00000005;
    DAT_00c5d2ac = 8;
    _atexit((_func_4879 *)&DAT_00b166d0);
    local_8 = 0xffffffff;
    FUN_00aef253(&DAT_00c94050);
  }
  if ((-1 < param_1) && (param_1 < (in_ECX[1] - *in_ECX) / 0x1b8)) {
    piVar7 = (int *)(param_1 * 0x1b8 + *in_ECX);
    if (piVar7[100] == 0) {
      FUN_00a112c0(1,"[warn] Sound %d has no samples.\n",param_1);
      ExceptionList = local_10;
      return;
    }
    if ((char)piVar7[0x66] == '\0') {
      FUN_0092cfb0();
      FUN_00a112c0(1,"[warn] Sound %d was not preloaded.\n",param_1);
      in_ECX[3] = in_ECX[3] + 1;
    }
    iVar5 = *(int *)(DAT_00c7169c + 0x4abbc) >> 1;
    if ((piVar7[1] <= iVar5) || (piVar7[1] < 0)) {
      uVar1 = piVar7[100];
      piVar7[0x65] = (int)param_2;
      *piVar7 = iVar5;
      piVar7[1] = param_3 + iVar5;
      if ((DAT_00c5d2a0 == 0) && (FUN_00a112c0(0x10,"RNG Seed is zero!\n"), DAT_00c5d2a0 == 0)) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      uVar4 = DAT_00c5d2a0 >> ((byte)_DAT_00c5d2a4 & 0x1f) ^ DAT_00c5d2a0;
      uVar4 = uVar4 << ((byte)((ulonglong)_DAT_00c5d2a4 >> 0x20) & 0x1f) ^ uVar4;
      DAT_00c5d2a0 = uVar4 >> ((byte)DAT_00c5d2ac & 0x1f) ^ uVar4;
      uVar4 = 0;
      if (uVar1 != 0) {
        uVar4 = DAT_00c5d2a0 % uVar1;
      }
      if ((char)piVar7[uVar4 * 0xe + 0xe] != '\0') {
        if (((int *)piVar7[uVar4 * 0xe + 8] != (int *)0x0) &&
           (cVar3 = (**(code **)(*(int *)piVar7[uVar4 * 0xe + 8] + 0x28))(), cVar3 != '\0')) {
          FUN_00a2abd0();
        }
        piVar6 = piVar7 + uVar4 * 0xe + 2;
        if (0xf < (uint)piVar7[uVar4 * 0xe + 7]) {
          piVar6 = (int *)piVar7[uVar4 * 0xe + 2];
        }
        (**(code **)(PTR_vftable_00c5aaa0 + 0x24))(local_18,piVar6,1,0);
        local_8 = 1;
        FUN_00a2add0(local_18);
        local_8 = 0xffffffff;
        FUN_007e2740();
      }
      *(char *)(piVar7 + uVar4 * 0xe + 10) = (char)param_4;
      if ((int *)piVar7[uVar4 * 0xe + 8] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[uVar4 * 0xe + 8] + 0x40))(param_4);
      }
      piVar7[uVar4 * 0xe + 0xd] = param_5;
      if ((int *)piVar7[uVar4 * 0xe + 8] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[uVar4 * 0xe + 8] + 0x58))(param_5);
      }
      fVar8 = (float)in_ECX[4];
      if (fVar8 <= 0.0) {
        fVar8 = 0.0;
      }
      fVar8 = fVar8 * param_2 * *(float *)(DAT_00c7169c + 0x2a358);
      if (1.0 <= fVar8) {
        fVar8 = 1.0;
      }
      piVar7[uVar4 * 0xe + 0xb] = (int)fVar8;
      if ((int *)piVar7[uVar4 * 0xe + 8] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[uVar4 * 0xe + 8] + 0x48))(fVar8);
        if ((int *)piVar7[uVar4 * 0xe + 8] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[uVar4 * 0xe + 8] + 0x2c))(1);
          *(undefined2 *)((int)piVar7 + uVar4 * 0x38 + 0x29) = 1;
        }
      }
      FUN_00a2ac20();
    }
  }
  ExceptionList = local_10;
  return;
}

