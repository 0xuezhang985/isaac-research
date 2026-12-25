/* Static decompiler output; not original source. Address 0x0092ffc0 */

void FUN_0092ffc0(void)

{
  int iVar1;
  int *in_ECX;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined1 *local_80;
  undefined4 local_7c;
  undefined1 local_78 [116];
  
  iVar1 = *in_ECX;
  if (iVar1 == 3) {
    local_80 = (undefined1 *)
               (1.0 - (float)((double)in_ECX[1] + (double)(&DAT_00bacb00)[-(in_ECX[1] >> 0x1f)]) /
                      (float)((double)in_ECX[2] + (double)(&DAT_00bacb00)[-(in_ECX[2] >> 0x1f)]));
  }
  else if (iVar1 == 2) {
    local_80 = (undefined1 *)
               ((float)((double)in_ECX[1] + (double)(&DAT_00bacb00)[-(in_ECX[1] >> 0x1f)]) /
               (float)((double)in_ECX[2] + (double)(&DAT_00bacb00)[-(in_ECX[2] >> 0x1f)]));
  }
  else {
    local_80 = &DAT_bf800000;
  }
  local_7c = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  if (in_ECX[4] != 5) {
    if ((((*DAT_00c71678 < 1) || (6 < *DAT_00c71678)) || ((DAT_00c71678[0x9953] & 0x10000U) == 0))
       || (iVar1 == 2)) goto LAB_009300d4;
  }
  local_84 = 0x3f800000;
  local_88 = 0x3f800000;
  local_8c = 0x3f800000;
LAB_009300d4:
  DAT_00c79904 = 1;
  if (((byte)DAT_00c798e4 & 4) == 0) {
    DAT_00c79904 = 6;
  }
  DAT_00c79900 = 0;
  DAT_00c79908 = 7;
  DAT_00c7990c = 1;
  DAT_00c79910 = 7;
  FUN_00a10d00(DAT_00c78edc,&local_8c);
  if ((*in_ECX == 2) || (*in_ECX == 3)) {
    FUN_00a1dfd0(local_78);
  }
  return;
}

