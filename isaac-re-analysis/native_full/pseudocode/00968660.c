/* Static decompiler output; not original source. Address 0x00968660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_00968660(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_ECX;
  float local_3c [12];
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)local_3c;
  iVar2 = FUN_00966650();
  uVar3 = 0;
  if ((((iVar2 != 0) && (uVar3 = *(uint *)(in_ECX + 0x4f4), uVar3 != 0)) &&
      (*(int *)(uVar3 + 0x28) == 8)) && (*(char *)(uVar3 + 0x171) != '\0')) {
    cVar1 = FUN_00961ad0();
    if (cVar1 != '\0') {
      uVar3 = FUN_006eef60();
      if ((uVar3 & 3) != 0) goto LAB_009688aa;
    }
    iVar2 = FUN_007911c0(0x93);
    if (-1 < iVar2) {
      FUN_007915a0(-param_1,iVar2,0,0,0);
      uVar3 = FUN_00505c80(iVar2);
      if (0 < (int)uVar3) goto LAB_009688aa;
      FUN_007ac7e0(iVar2,0);
    }
    FUN_009304a0(0x93,0xffffffff);
    local_3c[0] = 6.474e-43;
    FUN_00956780();
    FUN_0092dc30(local_3c[0],0x3f800000,2,0,0x3f800000,0);
    local_3c[0] = 1.93379e-43;
    FUN_00956780();
    FUN_0092dc30(local_3c[0],0x3f800000,2,0,0x3f800000,0);
    uVar4 = FUN_00407170();
    iVar2 = FUN_006eef60();
    FUN_00703330(in_ECX + 0x33c,0x1b,2,
                 (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                 * 4.0 + 3.0,uVar4,0x47c35000,0);
    uVar4 = FUN_00407170();
    iVar2 = FUN_006eef60();
    local_3c[0] = (float)((double)iVar2 + (double)(&DAT_00bacb00)[-(iVar2 >> 0x1f)]) * 2.3283064e-10
                  * 3.0 + 2.0;
    uVar3 = FUN_006eef60();
    FUN_00703330(in_ECX + 0x33c,0x56,(uVar3 & 1) + 2,local_3c[0],uVar4,0x47c35000,0);
    iVar2 = *(int *)(in_ECX + 0x4f4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x28) == 8)) {
      *(undefined1 *)(iVar2 + 0x171) = 0;
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
LAB_009688aa:
  return uVar3 & 0xffffff00;
}

