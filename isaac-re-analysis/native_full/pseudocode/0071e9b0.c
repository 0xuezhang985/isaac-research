/* Static decompiler output; not original source. Address 0x0071e9b0 */

void FUN_0071e9b0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int in_ECX;
  undefined4 uVar5;
  int extraout_EDX;
  char *pcVar6;
  
  if (*(int *)(in_ECX + 0xc) != 0) {
    if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
      *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 500
      ;
    }
    goto LAB_0071ea6f;
  }
  uVar5 = 0x80;
  uVar2 = *(uint *)(*(int *)(DAT_00c71678 + 0x18300) + 8);
  if ((((uVar2 == 0xd) || (99 < *(uint *)(in_ECX + 8))) || (*(int *)(in_ECX + 4) == 0x1c)) &&
     (uVar5 = 0x10000080, uVar2 == 0xd)) {
LAB_0071ea00:
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  else {
    uVar2 = *(uint *)(in_ECX + 4);
    if (uVar2 != 8) {
      if (uVar2 != 0x1c) goto LAB_0071ea4a;
      goto LAB_0071ea00;
    }
    if (99 < *(uint *)(in_ECX + 8)) goto LAB_0071ea00;
LAB_0071ea4a:
    uVar2 = uVar2 & 0xffffff00;
  }
  FUN_0070b170(2,uVar5,0,uVar2);
  if (*(uint *)(in_ECX + 0x24) < 0x1c0) {
    *(undefined4 *)(*(int *)(DAT_00c71678 + 0x18300) + 0x76c + *(uint *)(in_ECX + 0x24) * 4) = 999;
  }
LAB_0071ea6f:
  cVar1 = FUN_0071e920();
  if (cVar1 == '\0') {
    if ((*(int *)(in_ECX + 4) == 9) && (0 < *(int *)(in_ECX + 0x154))) {
      iVar3 = *(int *)(in_ECX + 0x154) + -1;
      *(int *)(in_ECX + 0x154) = iVar3;
      if (iVar3 < 1) {
        *(undefined4 *)(in_ECX + 0x154) = 0x3c;
        *(uint *)(in_ECX + 0xc) = (uint)(*(int *)(in_ECX + 0xc) == 0);
      }
      else if (iVar3 == 5) {
        cVar1 = FUN_0071df80();
        if (cVar1 == '\0') {
          pcVar4 = "Unsummon";
          pcVar6 = "Summon";
        }
        else {
          pcVar4 = "UnsummonWomb";
          pcVar6 = "SummonWomb";
        }
        if (extraout_EDX != 0) {
          pcVar4 = pcVar6;
        }
        FUN_0040a380(pcVar4,0);
      }
    }
  }
  else if ((*(int *)(in_ECX + 0xc) == 0) ||
          ((*(int *)(in_ECX + 0x74) != 0 && (*(char *)(in_ECX + 0x84) != '\0')))) {
    FUN_0071eb30(0);
  }
  if (*(char *)(in_ECX + 0x149) != '\0') {
    FUN_00409030();
    FUN_00409030();
  }
  return;
}

