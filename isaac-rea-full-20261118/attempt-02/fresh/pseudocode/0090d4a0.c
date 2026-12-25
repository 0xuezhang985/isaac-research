/* Static decompiler output; not original source. Address 0x0090d4a0 */

undefined4 FUN_0090d4a0(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int in_ECX;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  
  if (*(uint *)(in_ECX + 0x38) == 0) {
    return 1;
  }
  uVar5 = *param_1 -
          **(int **)(*(int *)(in_ECX + 0x2c) +
                    (*(int *)(in_ECX + 0x30) - 1U & *(uint *)(in_ECX + 0x34)) * 4);
  if (uVar5 < *(uint *)(in_ECX + 0x38)) {
    iVar1 = *(int *)(*(int *)(*(int *)(in_ECX + 0x2c) +
                             (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar5) * 4) +
                    4);
    iVar2 = param_1[1];
    if ((*(int *)(*(int *)(*(int *)(in_ECX + 0x2c) +
                          (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar5) * 4) + 8)
         == param_1[2]) || (iVar4 = (**(code **)(*(int *)(in_ECX + 0x1060) + 4))(), iVar4 == 0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if ((iVar1 == iVar2) && (!bVar3)) {
      return 1;
    }
    if (*(int *)(in_ECX + 0x11c8) == 0) {
      if (iVar1 == iVar2) {
        if (DAT_00c71678 != 0) {
          FUN_00693090(DAT_00c71678 + 0x68d78,
                       "[Frame: %d] Save checksum mismatch (frame %d): local %08x, remote %08x\n",
                       *(undefined4 *)(in_ECX + 0xc),*param_1,
                       *(undefined4 *)
                        (*(int *)(*(int *)(in_ECX + 0x2c) +
                                 (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar5) *
                                 4) + 8),param_1[2]);
        }
        iVar4 = param_1[2];
        uVar9 = *(undefined4 *)
                 (*(int *)(*(int *)(in_ECX + 0x2c) +
                          (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar5) * 4) + 8)
        ;
        iVar8 = *param_1;
        uVar7 = *(undefined4 *)(in_ECX + 0xc);
        pcVar6 = "[Frame: %d] Save checksum mismatch (frame %d): local %08x, remote %08x\n";
      }
      else {
        if (DAT_00c71678 != 0) {
          FUN_00693090(DAT_00c71678 + 0x68d78,
                       "[Frame: %d] Checksum mismatch (frame %d): local %08x, remote %08x\n",
                       *(undefined4 *)(in_ECX + 0xc),*param_1,
                       *(undefined4 *)
                        (*(int *)(*(int *)(in_ECX + 0x2c) +
                                 (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar5) *
                                 4) + 4),param_1[1]);
        }
        iVar4 = param_1[1];
        uVar9 = *(undefined4 *)
                 (*(int *)(*(int *)(in_ECX + 0x2c) +
                          (*(int *)(in_ECX + 0x30) - 1U & *(int *)(in_ECX + 0x34) + uVar5) * 4) + 4)
        ;
        iVar8 = *param_1;
        uVar7 = *(undefined4 *)(in_ECX + 0xc);
        pcVar6 = "[Frame: %d] Checksum mismatch (frame %d): local %08x, remote %08x\n";
      }
      FUN_00a112c0(1,pcVar6,uVar7,iVar8,uVar9,iVar4);
    }
    FUN_008fe3a0(*param_1,iVar1 == iVar2);
    return 0;
  }
  return 1;
}

