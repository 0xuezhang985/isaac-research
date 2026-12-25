/* Static decompiler output; not original source. Address 0x00a5ad50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00a5ad50(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  int in_EDX;
  DWORD dwStyle;
  float fVar3;
  DWORD local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  fVar3 = (float)*(int *)(in_ECX + 0x5c) / (float)*(int *)(in_ECX + 0x60);
  if (*(int *)(in_ECX + 0x40) == 0) {
    if (*(int *)(in_ECX + 8) == 0) {
      dwStyle = 0x860a0000;
    }
    else {
      dwStyle = 0x6cf0000;
      if (*(int *)(in_ECX + 4) == 0) {
        dwStyle = 0x6ca0000;
      }
    }
    local_20 = 0x40000;
    if (*(int *)(in_ECX + 0x10) == 0) goto LAB_00a5adcc;
  }
  else {
    dwStyle = 0x86000000;
  }
  local_20 = 0x40008;
LAB_00a5adcc:
  iVar1 = FUN_00a80fb0();
  if (iVar1 == 0) {
    AdjustWindowRectEx(&local_1c,dwStyle,0,local_20);
  }
  else {
    uVar2 = (*DAT_00c75aac)(*(undefined4 *)(in_ECX + 0x2b4));
    (*DAT_00c75ab0)(&local_1c,dwStyle,0,local_20,uVar2);
  }
  if ((((in_EDX == 1) || (in_EDX == 7)) || (in_EDX == 2)) || (in_EDX == 8)) {
    param_1[3] = (((int)((float)(((param_1[2] - *param_1) - local_1c.right) + local_1c.left) / fVar3
                        ) + param_1[1]) - local_1c.top) + local_1c.bottom;
  }
  else {
    if ((in_EDX == 4) || (in_EDX == 5)) {
      param_1[1] = ((param_1[3] -
                    (int)((float)(((param_1[2] - *param_1) - local_1c.right) + local_1c.left) /
                         fVar3)) - local_1c.bottom) + local_1c.top;
      return;
    }
    if ((in_EDX == 3) || (in_EDX == 6)) {
      param_1[2] = ((int)((float)(((param_1[3] - param_1[1]) - local_1c.bottom) + local_1c.top) *
                         fVar3) - local_1c.left) + *param_1 + local_1c.right;
      return;
    }
  }
  return;
}

