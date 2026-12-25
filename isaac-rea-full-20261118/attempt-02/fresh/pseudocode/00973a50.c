/* Static decompiler output; not original source. Address 0x00973a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00973a50(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int in_ECX;
  uint uVar5;
  float fVar6;
  undefined1 auStack_98 [4];
  int local_94;
  undefined1 local_80 [56];
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  float fStack_38;
  uint local_14;
  
  local_14 = DAT_00bf93b4 ^ (uint)auStack_98;
  if (((((*(char *)(in_ECX + 0x517) != '\0') && (*(char *)(in_ECX + 0x515) == '\0')) &&
       (*(char *)(in_ECX + 0x175) == '\0')) &&
      (((*(char *)(in_ECX + 0x45c) != '\0' || (iVar2 = FUN_006ac760(), iVar2 != 0)) &&
       (iVar2 = *(int *)(in_ECX + 0x3c8), iVar2 != 0)))) &&
     ((local_94 = iVar2, *(int *)(iVar2 + 0x28) == 1 ||
      ((((iVar2 != 0 && (*(int *)(iVar2 + 0x28) == 3)) &&
        ((iVar1 = *(int *)(iVar2 + 0x2c), iVar1 == 0x50 ||
         (((iVar1 == 0xeb || (iVar1 == 0xf0)) || (iVar1 == 0xee)))))) &&
       (local_94 = *(int *)(iVar2 + 0x410), *(int *)(iVar2 + 0x410) != 0)))))) {
    uVar3 = FUN_006eef60();
    FUN_007bf6c0(local_80,3,*(undefined4 *)(in_ECX + 0x51c),(uVar3 & 1) * 2 + -1,iVar2);
    uVar3 = ~DAT_00c34b44;
    uVar5 = ~DAT_00c34b48;
    uVar4 = ~DAT_00c34b4c;
    *(uint *)(in_ECX + 0x428) = ~DAT_00c34b40 & uStack_48;
    *(uint *)(in_ECX + 0x42c) = uVar3 & uStack_44;
    *(uint *)(in_ECX + 0x430) = uVar5 & uStack_40;
    *(uint *)(in_ECX + 0x434) = uVar4 & uStack_3c;
    uVar3 = DAT_00c34bcc;
    if (*(int *)(in_ECX + 0x458) < 0) {
      uVar5 = ~DAT_00c34bc8;
      uVar4 = ~DAT_00c34bc4;
      *(uint *)(in_ECX + 0x428) = *(uint *)(in_ECX + 0x428) & ~DAT_00c34bc0;
      *(uint *)(in_ECX + 0x42c) = *(uint *)(in_ECX + 0x42c) & uVar4;
      *(uint *)(in_ECX + 0x430) = *(uint *)(in_ECX + 0x430) & uVar5;
      *(uint *)(in_ECX + 0x434) = *(uint *)(in_ECX + 0x434) & ~uVar3;
    }
    *(uint *)(in_ECX + 0x42c) = *(uint *)(in_ECX + 0x42c) & ~*(uint *)(in_ECX + 0x44c);
    iVar2 = DAT_00c71678;
    *(uint *)(in_ECX + 0x428) = *(uint *)(in_ECX + 0x428) & ~*(uint *)(in_ECX + 0x448);
    *(uint *)(in_ECX + 0x430) = *(uint *)(in_ECX + 0x430) & ~*(uint *)(in_ECX + 0x450);
    *(uint *)(in_ECX + 0x434) = *(uint *)(in_ECX + 0x434) & ~*(uint *)(in_ECX + 0x454);
    if ((*(int *)(iVar2 + 0x26614) < 2) || (*(int *)(in_ECX + 0x30) != 2)) {
      fVar6 = 1.0;
    }
    else {
      fVar6 = 0.5;
    }
    *(float *)(in_ECX + 0x388) = fStack_38 * fVar6;
  }
  return;
}

