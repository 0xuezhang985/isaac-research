/* Static decompiler output; not original source. Address 0x0065b500 */

void FUN_0065b500(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  float fVar5;
  
  iVar3 = DAT_00c71678;
  fVar1 = *(float *)(in_ECX + 0x410);
  if (*(int *)(*(int *)(DAT_00c71678 + 0x18300) + 8) == 0x10) {
    *(undefined4 *)(in_ECX + 0x350) = 0xc1700000;
    if (-5.1 < fVar1) {
      *(undefined4 *)(in_ECX + 0x410) = 0xc0a33333;
    }
    *(undefined4 *)(in_ECX + 0x188) = 4;
    if (((*(uint *)(in_ECX + 0x438) & 0x40003810) == 0 && (*(uint *)(in_ECX + 0x43c) & 0x400) == 0)
       || ((*(uint *)(in_ECX + 0x438) & 2) != 0)) {
      uVar4 = 4;
    }
    else {
      uVar4 = 0;
    }
    *(undefined4 *)(in_ECX + 0x184) = uVar4;
    piVar2 = *(int **)(*(int *)(*(int *)(iVar3 + 0x18300) + 4) + 0x10);
    if (((piVar2 != (int *)0x0) && (piVar2[2] == 0x10)) && (*piVar2 == 0x23)) {
      *(undefined4 *)(in_ECX + 0x184) = 0;
    }
  }
  else {
    fVar5 = fVar1;
    if (*(float *)(in_ECX + 0x418) <= 0.0 && *(float *)(in_ECX + 0x418) != 0.0) {
      fVar5 = fVar1 + 8.5;
      if (fVar5 <= 0.0) {
        fVar5 = 0.0;
      }
      fVar5 = (fVar1 * 0.5 - 15.0) + fVar5 * fVar5;
    }
    *(float *)(in_ECX + 0x350) = fVar5;
    if (-50.0 <= fVar1) {
      *(undefined4 *)(in_ECX + 0x188) = 4;
      if ((*(uint *)(in_ECX + 0x438) & 0x40003810) == 0 && (*(uint *)(in_ECX + 0x43c) & 0x400) == 0)
      {
        *(undefined4 *)(in_ECX + 0x184) = 4;
      }
      else {
        *(undefined4 *)(in_ECX + 0x184) = 0;
      }
    }
    else if ((*(uint *)(in_ECX + 0x438) & 0x20000) == 0) {
      *(undefined4 *)(in_ECX + 0x188) = 0;
    }
  }
  if ((*(uint *)(in_ECX + 0x168) & 0x20) != 0) {
    *(undefined4 *)(in_ECX + 0x188) = 0;
  }
  return;
}

