/* Static decompiler output; not original source. Address 0x007dbba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007dbba0(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  uint *puVar4;
  int local_28 [9];
  
  local_28[8] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_28[0] = 0xd;
  local_28[1] = 0xe;
  local_28[2] = 0xf0;
  local_28[3] = 0x46;
  iVar1 = *(int *)(in_ECX + 0x177c);
  puVar4 = (uint *)(iVar1 + 0x840);
  local_28[4] = 0x8f;
  local_28[5] = 0x159;
  local_28[6] = 0x1ed;
  local_28[7] = 0x1f0;
  uVar3 = *puVar4;
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar3 = *puVar4;
    if (uVar3 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar1 + 0x844) & 0x1f) ^ uVar3;
  uVar3 = uVar3 << ((byte)*(undefined4 *)(iVar1 + 0x848) & 0x1f) ^ uVar3;
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar1 + 0x84c) & 0x1f) ^ uVar3;
  *puVar4 = uVar3;
  iVar1 = local_28[uVar3 & 7];
  local_28[4] = FUN_0072fd10(iVar1);
  local_28[6] = *(undefined4 *)(local_28[4] + 0x78);
  local_28[5] = 0;
  local_28[7] = 0;
  FUN_00930220(local_28 + 4,1,1);
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    *(int *)(in_ECX + 0x2edc) = iVar1;
  }
  return;
}

