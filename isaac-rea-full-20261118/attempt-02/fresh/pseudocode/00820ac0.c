/* Static decompiler output; not original source. Address 0x00820ac0 */

void FUN_00820ac0(void)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  int *piVar3;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_9c [8];
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70 [12];
  undefined4 local_40 [15];
  
  local_b0 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  local_7c = 0;
  uStack_78 = 0;
  local_74 = 0;
  if ((undefined4 *)(in_ECX + 0x72a4) != local_70) {
    *(undefined8 *)(in_ECX + 0x72c4) = 0;
    *(undefined4 *)(in_ECX + 0x72a4) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72a8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72ac) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72b0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72cc) = 0;
    *(undefined4 *)(in_ECX + 0x72b4) = 0x40a00000;
    *(undefined4 *)(in_ECX + 0x72b8) = 0x40400000;
    *(undefined4 *)(in_ECX + 0x72bc) = 0;
    *(undefined4 *)(in_ECX + 0x72c0) = 0x3f4ccccd;
  }
  if ((undefined4 *)(in_ECX + 0x72d0) != local_40) {
    *(undefined8 *)(in_ECX + 0x72f0) = 0;
    *(undefined4 *)(in_ECX + 0x72d0) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72d4) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72d8) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72dc) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x72f8) = 0;
    *(undefined4 *)(in_ECX + 0x72e0) = 0x40a00000;
    *(undefined4 *)(in_ECX + 0x72e4) = 0x40400000;
    *(undefined4 *)(in_ECX + 0x72e8) = 0;
    *(undefined4 *)(in_ECX + 0x72ec) = 0x3f4ccccd;
  }
  uVar2 = 0;
  piVar3 = (int *)(in_ECX + 0x24);
  do {
    if ((uVar2 < 0x1c0) && (iVar1 = *piVar3, iVar1 != 0)) {
      if (*(int *)(iVar1 + 4) == 0xe) {
        if (*(int *)(iVar1 + 8) != 3) {
          local_d0 = *(undefined4 *)(iVar1 + 4);
          uStack_c8 = *(undefined4 *)(iVar1 + 0xc);
          uStack_c4 = *(undefined4 *)(iVar1 + 0x10);
          uStack_cc = 3;
          local_c0 = *(undefined4 *)(iVar1 + 0x14);
          uStack_bc = *(undefined4 *)(iVar1 + 0x18);
          uStack_b8 = *(undefined4 *)(iVar1 + 0x1c);
          uStack_b4 = *(undefined4 *)(iVar1 + 0x20);
          FUN_007ebd50(uVar2,&local_d0);
        }
      }
      else if ((undefined4 *)(iVar1 + 0xe8) != local_9c) {
        *(undefined4 *)(iVar1 + 0x108) = local_7c;
        *(undefined4 *)(iVar1 + 0x10c) = uStack_78;
        *(undefined4 *)(iVar1 + 0xe8) = 0x3f800000;
        *(undefined4 *)(iVar1 + 0xec) = 0x3f800000;
        *(undefined4 *)(iVar1 + 0xf0) = 0x3f800000;
        *(undefined4 *)(iVar1 + 0xf4) = 0x3f800000;
        *(undefined4 *)(iVar1 + 0x110) = local_74;
        *(undefined4 *)(iVar1 + 0xf8) = 0x40400000;
        *(undefined4 *)(iVar1 + 0xfc) = 0x3fe66666;
        *(undefined4 *)(iVar1 + 0x100) = 0;
        *(undefined4 *)(iVar1 + 0x104) = 0x3f4ccccd;
      }
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while ((int)uVar2 < 0x1c0);
  return;
}

