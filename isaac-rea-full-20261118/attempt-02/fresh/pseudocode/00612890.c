/* Static decompiler output; not original source. Address 0x00612890 */

uint FUN_00612890(void)

{
  uint in_EAX;
  int in_ECX;
  bool bVar1;
  
  if (*(char *)(in_ECX + 0xd74) == '\0') goto LAB_006128f0;
  in_EAX = *(uint *)(in_ECX + 0x2c);
  if (in_EAX == 3) {
    bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
  }
  else if (in_EAX == 0x3b) {
    bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
  }
  else if (in_EAX == 0x19) {
    bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
  }
  else if (in_EAX == 0x5d) {
    bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
  }
  else {
    if (in_EAX == 100) {
      in_EAX = *(uint *)(in_ECX + 0x30);
      if (in_EAX == *(uint *)(in_ECX + 0xf38)) goto LAB_006128f0;
      goto LAB_00612965;
    }
    if (in_EAX == 0x68) {
      bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
    }
    else {
      if ((in_EAX == 0x7c) || (in_EAX == 0x81)) {
        if (*(char *)(in_ECX + 0x171) != '\0') {
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
        goto LAB_006128f0;
      }
      if (in_EAX == 0x82) {
        if (-1 < *(int *)(in_ECX + 0xd4c)) {
          return 1;
        }
        goto LAB_006128f0;
      }
      if (in_EAX == 0xe8) {
        bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
      }
      else if (in_EAX == 0xdf) {
        bVar1 = *(int *)(in_ECX + 0xd4c) == 0;
      }
      else {
        if (in_EAX != 0xf2) goto LAB_00612965;
        if (*(char *)(in_ECX + 0x171) == '\0') goto LAB_006128f0;
        bVar1 = *(int *)(in_ECX + 0xd7c) == 0;
      }
    }
  }
  if (!bVar1) {
LAB_006128f0:
    return in_EAX & 0xffffff00;
  }
LAB_00612965:
  return CONCAT31((int3)(in_EAX >> 8),1);
}

