/* Static decompiler output; not original source. Address 0x006edfa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_006edfa0(char param_1)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int in_ECX;
  double dVar4;
  int local_48;
  undefined4 local_44 [4];
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)&local_48;
  uVar1 = *(uint *)(in_ECX + 0x5c0);
  if (uVar1 == 0) {
    return;
  }
  cVar3 = (-(uVar1 < 4) & 0x18U) + 6;
  if (7 < uVar1) {
    cVar3 = '\x01';
  }
  if (*(int *)(in_ECX + 0x30) != 0) {
    if ((param_1 == '\0') &&
       (((*(int *)(DAT_00c71678 + 0x264f8) == *(int *)(in_ECX + 0x328) ||
          *(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) < 0 ||
         (cVar3 = FUN_006ac710(cVar3,0), cVar3 == '\0')) && (cVar3 = FUN_006fd350(), cVar3 == '\0'))
       )) {
      return;
    }
    memcpy(local_44 + 1,(void *)(in_ECX + 0x5a4),uVar1 * 4 - 4);
    iVar2 = *(int *)(in_ECX + 0x7c);
    local_44[uVar1] = *(undefined4 *)(in_ECX + 0x30);
    local_44[0] = *(undefined4 *)(in_ECX + 0x544);
    if (iVar2 == 0) {
      local_48 = -1;
    }
    else {
      dVar4 = floor((double)*(float *)(in_ECX + 0x88));
      local_48 = (int)dVar4;
    }
    FUN_006e30a0(*(undefined4 *)(in_ECX + 0x28),*(undefined4 *)(in_ECX + 0x2c),
                 *(undefined4 *)(in_ECX + 0x5a0),1,1,1);
    if (*(int *)(in_ECX + 0x7c) != 0) {
      FUN_00408e00();
    }
    *(undefined4 *)(in_ECX + 0x544) = local_44[0];
    *(undefined4 *)(in_ECX + 0x5a0) = local_44[1];
    *(undefined4 *)(in_ECX + 0x5a4) = local_44[2];
    *(undefined4 *)(in_ECX + 0x5a8) = local_44[3];
    *(undefined4 *)(in_ECX + 0x5ac) = uStack_34;
    *(uint *)(in_ECX + 0x5c0) = uVar1;
    *(undefined4 *)(in_ECX + 0x5b0) = local_30;
    *(undefined4 *)(in_ECX + 0x5b4) = uStack_2c;
    *(undefined4 *)(in_ECX + 0x5b8) = uStack_28;
    *(undefined4 *)(in_ECX + 0x5bc) = uStack_24;
    return;
  }
  *(undefined4 *)(in_ECX + 0x5c0) = 0;
  return;
}

