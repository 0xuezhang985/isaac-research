/* Static decompiler output; not original source. Address 0x007dbc80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_007dbc80(void)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int in_ECX;
  uint *puVar4;
  int local_4c [3];
  undefined4 local_40;
  uint local_3c [14];
  
  local_3c[0xd] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  local_3c[0xc] = 0x2dc;
  local_3c[0] = 0x1d;
  local_3c[1] = 0x1e;
  local_3c[2] = 0x1f;
  local_3c[3] = 0x37;
  iVar1 = *(int *)(in_ECX + 0x177c);
  puVar4 = (uint *)(iVar1 + 0x990);
  local_3c[4] = 0x6e;
  local_3c[5] = 0x72;
  local_3c[6] = 199;
  local_3c[7] = 200;
  uVar3 = *puVar4;
  local_3c[8] = 0xd9;
  local_3c[9] = 0xe4;
  local_3c[10] = 0x163;
  local_3c[0xb] = 0x1fc;
  if (uVar3 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar3 = *puVar4;
    if (uVar3 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar1 + 0x994) & 0x1f) ^ uVar3;
  uVar3 = uVar3 << ((byte)*(undefined4 *)(iVar1 + 0x998) & 0x1f) ^ uVar3;
  uVar3 = uVar3 >> ((byte)*(undefined4 *)(iVar1 + 0x99c) & 0x1f) ^ uVar3;
  *puVar4 = uVar3;
  uVar3 = local_3c[uVar3 % 0xd];
  local_4c[0] = FUN_0072fd10(uVar3);
  local_4c[2] = *(undefined4 *)(local_4c[0] + 0x78);
  local_4c[1] = 0;
  local_40 = 0;
  FUN_00930220(local_4c,1,1);
  if (1 < *(int *)(DAT_00c71678 + 0x26614)) {
    *(uint *)(in_ECX + 12000) = uVar3;
  }
  return;
}

