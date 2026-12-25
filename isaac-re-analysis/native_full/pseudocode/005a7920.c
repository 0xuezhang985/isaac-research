/* Static decompiler output; not original source. Address 0x005a7920 */

void FUN_005a7920(void)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  float in_XMM0_Da;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  *(undefined4 *)(in_ECX + 0x334) = *(undefined4 *)(in_ECX + 0x33c);
  *(undefined4 *)(in_ECX + 0x338) = *(undefined4 *)(in_ECX + 0x340);
  FUN_005a7590((float *)(in_ECX + 0x33c));
  iVar2 = 0x14;
  local_1c = in_XMM0_Da;
  do {
    iVar1 = FUN_006eef60();
    fVar3 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
            3.14;
    fVar3 = fVar3 + fVar3;
    iVar1 = FUN_006eef60();
    fVar4 = (float)((double)iVar1 + (double)(&DAT_00bacb00)[-(iVar1 >> 0x1f)]) * 2.3283064e-10 *
            100.0;
    fVar5 = fVar3;
    FUN_0041d540();
    fVar5 = fVar5 * fVar4 + *(float *)(in_ECX + 0x33c);
    local_18 = fVar5;
    FUN_0041d520();
    iVar1 = *(int *)(DAT_00c71678 + 0x18300);
    fVar4 = fVar3 * fVar4 + *(float *)(in_ECX + 0x340);
    local_14 = fVar4;
    if (*(int *)(*(int *)(*(int *)(iVar1 + 4) + 0x10) + 0x48) - 9U < 4) {
      FUN_00812f50(&local_10,&local_18,0x41200000,0x41200000,0x41200000);
      if ((local_10 == fVar5) && (fVar3 = local_c, local_c == fVar4)) {
LAB_005a7ace:
        FUN_005a7590(&local_18);
        if (local_1c < fVar3) {
          *(float *)(in_ECX + 0x334) = fVar5;
          *(float *)(in_ECX + 0x338) = fVar4;
          local_1c = fVar3;
        }
      }
    }
    else if ((((*(float *)(iVar1 + 0x14) + 10.0 <= fVar5) &&
              (fVar5 <= *(float *)(iVar1 + 0x1c) - 10.0)) &&
             (*(float *)(iVar1 + 0x18) + 10.0 <= fVar4)) &&
            (fVar3 = *(float *)(iVar1 + 0x20) - 10.0, fVar4 <= fVar3)) goto LAB_005a7ace;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}

