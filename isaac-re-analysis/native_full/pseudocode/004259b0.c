/* Static decompiler output; not original source. Address 0x004259b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004259b0(uint param_1,uint param_2)

{
  int *in_ECX;
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint local_74 [27];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  puVar1 = (uint *)*in_ECX;
  iVar2 = in_ECX[1] - (int)puVar1 >> 0x1f;
  iVar3 = (in_ECX[1] - (int)puVar1) / 0x68 + iVar2;
  if (iVar3 != iVar2) {
    do {
      if ((*puVar1 == param_1) && (puVar1[1] == param_2)) {
        return;
      }
      uVar4 = uVar4 + 1;
      puVar1 = puVar1 + 0x1a;
    } while (uVar4 < (uint)(iVar3 - iVar2));
  }
  if ((param_1 & param_2) != 0xffffffff) {
    puVar1 = (uint *)in_ECX[1];
    local_74[0] = param_1;
    local_74[1] = param_2;
    local_74[2] = 1;
    if (puVar1 == (uint *)in_ECX[2]) {
      FUN_00426640(puVar1,local_74);
    }
    else {
      puVar5 = local_74;
      for (iVar2 = 0x1a; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
      in_ECX[1] = in_ECX[1] + 0x68;
    }
    iVar2 = in_ECX[1];
    memset((void *)(iVar2 + -0x5c),0,0x58);
    *(undefined4 *)(iVar2 + -0x60) = 1;
  }
  return;
}

