/* Static decompiler output; not original source. Address 0x006e7be0 */

void FUN_006e7be0(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  int extraout_ECX;
  int extraout_EDX;
  undefined4 local_8;
  
  iVar1 = *(int *)(in_ECX + 0x2c);
  if (iVar1 == 10) {
    if (*(int *)(in_ECX + 0x30) == 7) {
      local_8 = 0x1d2;
    }
    else if (*(int *)(in_ECX + 0x30) == 0xb) {
      local_8 = 0x1d3;
    }
    else {
      local_8 = 0x44;
    }
  }
  else if (iVar1 == 0x14) {
    iVar1 = *(int *)(in_ECX + 0x30);
    if (((iVar1 == 1) || (iVar1 == 5)) || (iVar1 == 4)) {
      local_8 = 0xe9;
    }
    else if ((iVar1 == 2) || (iVar1 == 6)) {
      local_8 = 0xe7;
    }
    else {
      if ((iVar1 != 3) && (iVar1 != 7)) {
        return;
      }
      local_8 = 0xc6;
    }
  }
  else if (iVar1 == 0x1e) {
    local_8 = 0x3b;
  }
  else {
    if (iVar1 == 0x28) {
      if (*(int *)(in_ECX + 0x30) != 4) {
        local_8 = 0x28;
        goto LAB_006e7d6b;
      }
    }
    else {
      if (iVar1 != 0x46) {
        if (iVar1 == 0x45) {
          local_8 = 0x26;
        }
        else {
          cVar2 = FUN_006ee340();
          if (cVar2 == '\0') {
            if (extraout_ECX == 300) {
              local_8 = 0xf9;
            }
            else if (extraout_ECX == 0x15e) {
              if (*(int *)(extraout_EDX + 0x30) == 0x7a) {
                local_8 = 0x386;
              }
              else {
                local_8 = 0xf9;
              }
            }
            else if (extraout_ECX == 0x6e) {
              local_8 = 0x1cf;
            }
            else if (extraout_ECX == 0x29) {
              local_8 = 0x28;
            }
            else {
              if (extraout_ECX != 0x2a) {
                return;
              }
              local_8 = 0x102;
            }
          }
          else {
            local_8 = 0x15;
          }
        }
        goto LAB_006e7d6b;
      }
      if ((*(uint *)(in_ECX + 0x30) & 0x7ff) != 0xe) {
        local_8 = 0x26;
        goto LAB_006e7d6b;
      }
    }
    local_8 = 0x1d2;
  }
LAB_006e7d6b:
  FUN_00956780();
  FUN_0092dc30(local_8,0x3f800000,2,0,0x3f800000,0);
  return;
}

