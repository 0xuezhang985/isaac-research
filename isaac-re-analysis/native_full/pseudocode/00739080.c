/* Static decompiler output; not original source. Address 0x00739080 */

int FUN_00739080(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 extraout_ECX;
  uint in_EDX;
  uint uVar5;
  int iVar6;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  int local_14 [4];
  
  local_14[3] = DAT_00c71678 + 0x18910;
  iVar2 = 0;
  if (in_ECX < 0) {
    iVar2 = -in_ECX;
  }
  iVar6 = 0;
  local_14[1] = 0x11;
  if (iVar2 == 0) {
    if ((in_ECX == 0x59) && ((*(uint *)(DAT_00c71678 + 0x2654c) & 0x8000) != 0)) {
      local_14[0] = 0;
      uVar3 = FUN_00738470(DAT_00c71678);
      uVar4 = FUN_007e90f0();
      iVar2 = FUN_0082cdd0(uVar4,1,uVar3,0x1f,5,0xd,in_stack_ffffffb0,in_stack_ffffffb4,1,10,
                           local_14,0x59,extraout_ECX);
      return iVar2;
    }
    iVar2 = 0x32;
    local_14[0] = in_ECX;
    do {
      local_14[2] = 0;
      if (in_EDX == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        iVar2 = (*pcVar1)();
        return iVar2;
      }
      uVar5 = in_EDX >> 5 ^ in_EDX;
      uVar5 = uVar5 << 0xf ^ uVar5;
      in_EDX = uVar5 >> ((byte)local_14[1] & 0x1f) ^ uVar5;
      iVar6 = FUN_0082c7d0(in_EDX,1,0,5,0xd,0,0xffffffff,1,10,local_14 + 2,local_14[0],0xffffffff);
    } while ((((0 < iVar2) && (iVar6 != 0)) && (*(int *)(iVar6 + 8) == 5)) &&
            (iVar2 = iVar2 + -1, *(int *)(iVar6 + 0xc) - 0xe74U < 0x96));
  }
  else {
    local_14[2] = 0x32;
    while ((((iVar6 == 0 ||
             ((*(char *)(DAT_00c7169c + 0x5c) == '\0' &&
              ((((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
                ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                 (*(char *)(DAT_00c71678 + 0x26589) == '\0')))) && (*(int *)(iVar6 + 0x10) == 0x14))
              )))) || ((((*(char *)(DAT_00c7169c + 0x5d) == '\0' &&
                         (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
                          ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                           (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) &&
                        (*(int *)(iVar6 + 0x10) == 0x15)) ||
                       ((((*(char *)(DAT_00c7169c + 0x5e) == '\0' &&
                          (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
                           ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                            (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) &&
                         (*(int *)(iVar6 + 0x10) == 0x13)) ||
                        ((*(char *)(DAT_00c7169c + 0x90) == '\0' &&
                         ((((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
                           ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                            (*(char *)(DAT_00c71678 + 0x26589) == '\0')))) &&
                          (*(int *)(iVar6 + 0x10) == 0x2a)))))))))) ||
           ((((*(char *)(DAT_00c7169c + 0x1a6) == '\0' &&
              (((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
               ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                (*(char *)(DAT_00c71678 + 0x26589) == '\0')))))) &&
             ((0x38 < *(uint *)(iVar6 + 0x10) && (*(uint *)(iVar6 + 0x10) < 0x43)))) ||
            ((*(char *)(DAT_00c7169c + 0x1a7) == '\0' &&
             ((((*(int *)(DAT_00c7169c + 8) != 2 || (DAT_00c71678 == 0)) ||
               ((*(int *)(DAT_00c71678 + 0x26630) == 0 &&
                (*(char *)(DAT_00c71678 + 0x26589) == '\0')))) &&
              (*(int *)(iVar6 + 0x10) - 0x43U < 6))))))))) {
      local_14[0] = 0;
      if (in_EDX == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        pcVar1 = (code *)swi(3);
        iVar2 = (*pcVar1)();
        return iVar2;
      }
      uVar5 = in_EDX >> 5 ^ in_EDX;
      uVar5 = uVar5 << 0xf ^ uVar5;
      in_EDX = uVar5 >> ((byte)local_14[1] & 0x1f) ^ uVar5;
      iVar6 = FUN_0082c7d0(in_EDX,1,0,5,0xd,iVar2,iVar2 + 0x31,1,10,local_14,0xffffffff,0xffffffff);
      if (local_14[2] < 1) {
        return iVar6;
      }
      local_14[2] = local_14[2] + -1;
      if (iVar6 == 0) {
        return 0;
      }
    }
  }
  return iVar6;
}

