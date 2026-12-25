/* Static decompiler output; not original source. Address 0x0060d8e0 */

undefined1 FUN_0060d8e0(void)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  bool bVar3;
  
  iVar2 = *(int *)(in_ECX + 0x2c);
  if (iVar2 == 0x23) {
    return 1;
  }
  if (iVar2 == 0x2c) {
    return 1;
  }
  if (iVar2 == 0x2d) {
    return 1;
  }
  if (iVar2 == 0x21) {
    return 1;
  }
  if (iVar2 == 0x41) {
    return 1;
  }
  if (iVar2 == 0x20) {
    return 1;
  }
  if (iVar2 == 0x2a) {
    return 1;
  }
  if (iVar2 == 0x11) {
    return 1;
  }
  if (iVar2 == 0x33) {
    return 1;
  }
  if (iVar2 == 0x4b) {
    return 1;
  }
  if (iVar2 == 0x32) {
    bVar3 = *(int *)(in_ECX + 0x30) == 0;
  }
  else {
    if (iVar2 == 0x44) {
      return 1;
    }
    if (iVar2 == 0x43) {
      return 1;
    }
    if (iVar2 == 0x53) {
      return 1;
    }
    if (iVar2 == 0x5f) {
      return 1;
    }
    if (iVar2 == 0x45) {
      return 1;
    }
    if (iVar2 == 0x46) {
      return 1;
    }
    if (iVar2 == 0x67) {
      return 1;
    }
    if (iVar2 == 0x68) {
LAB_0060d954:
      if (-1 < *(int *)(in_ECX + 0xd4c)) {
        return 0;
      }
      return 1;
    }
    if (iVar2 == 0x6b) {
      bVar3 = *(int *)(in_ECX + 0x30) == 1;
    }
    else {
      if (iVar2 == 0x79) {
        return 1;
      }
      if (iVar2 == 0x80) {
        return 1;
      }
      if (iVar2 == 0x82) {
        return 1;
      }
      if (iVar2 == 900) {
        return 1;
      }
      if (iVar2 == 0x74) {
        return 1;
      }
      if (iVar2 == 0x75) {
        return 1;
      }
      if (iVar2 == 0xcf) {
        return 1;
      }
      if (iVar2 == 0xe2) {
        return 1;
      }
      if (iVar2 == 0xe4) {
        return 1;
      }
      if (iVar2 == 0xee) {
        return 1;
      }
      if (iVar2 == 0xe0) {
        return 1;
      }
      if (iVar2 == 0xc9) {
        return 1;
      }
      if (iVar2 == 0xd8) {
        return 1;
      }
      if (iVar2 == 0xd9) {
        return 1;
      }
      if (iVar2 == 0xce) {
        if (*(int *)(in_ECX + 0x30) != 0x2be) {
          return 1;
        }
        return 0;
      }
      if (iVar2 == 0xed) {
        return 1;
      }
      if (iVar2 == 0xe5) {
        return 1;
      }
      if (iVar2 == 0xcc) {
        return 1;
      }
      if (iVar2 == 0xd3) {
        return 1;
      }
      if (iVar2 == 0xe7) {
        iVar2 = FUN_006470c0();
        cVar1 = FUN_004171b0(*(uint *)(iVar2 + 8) & DAT_00c34c60,
                             *(uint *)(iVar2 + 0xc) & DAT_00c34c64,
                             *(uint *)(iVar2 + 0x10) & DAT_00c34c68,
                             *(uint *)(iVar2 + 0x14) & DAT_00c34c6c);
        if (cVar1 != '\0') {
          return 1;
        }
        return 0;
      }
      if (iVar2 == 0xe8) goto LAB_0060d954;
      if (iVar2 == 0xea) {
        return 1;
      }
      if (iVar2 == 0xef) {
        return 1;
      }
      if (iVar2 == 100) {
        return 1;
      }
      bVar3 = iVar2 == 0xf3;
    }
  }
  if (!bVar3) {
    return 0;
  }
  return 1;
}

