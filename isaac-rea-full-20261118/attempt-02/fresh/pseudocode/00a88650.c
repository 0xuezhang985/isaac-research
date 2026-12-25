/* Static decompiler output; not original source. Address 0x00a88650 */

int FUN_00a88650(void)

{
  bool bVar1;
  void *pvVar2;
  uint uVar3;
  int *in_ECX;
  int in_EDX;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  int local_10;
  uint local_8;
  
  local_10 = 0;
  if (((in_ECX[2] & 0x80000U) == 0) ||
     (bVar1 = true, (uint)in_ECX[9] < (uint)(in_ECX[7] - in_ECX[0x10]))) {
    bVar1 = false;
  }
  if ((*in_ECX == 0) && (0x14ccb < (uint)(*(int *)in_ECX[0x1f] - in_ECX[0x23]))) {
    pvVar2 = (void *)(in_ECX[0x1d] + in_ECX[0x23]);
  }
  else {
    pvVar2 = (void *)((int)in_ECX + 0x39272);
  }
  in_ECX[0xc] = (int)pvVar2;
  in_ECX[0xd] = (int)pvVar2 + 0x14cbc;
  if (in_ECX[0x17] != 0) {
    _wassert(L"!d->m_output_flush_remaining",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x37e);
  }
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  *(byte *)in_ECX[0xb] = *(byte *)in_ECX[0xb] >> (*(byte *)(in_ECX + 0xe) & 0x1f);
  in_ECX[10] = in_ECX[10] - (uint)(in_ECX[0xe] == 8);
  if (((in_ECX[2] & 0x1000U) != 0) && (in_ECX[0x19] == 0)) {
    uVar4 = 0x78 << ((byte)in_ECX[0x11] & 0x1f) | in_ECX[0x12];
    in_ECX[0x12] = uVar4;
    uVar3 = in_ECX[0x11] + 8;
    in_ECX[0x11] = uVar3;
    while (7 < uVar3) {
      if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
        *(undefined1 *)in_ECX[0xc] = (char)uVar4;
        in_ECX[0xc] = in_ECX[0xc] + 1;
      }
      uVar3 = in_ECX[0x11] - 8;
      uVar4 = (uint)in_ECX[0x12] >> 8;
      in_ECX[0x12] = uVar4;
      in_ECX[0x11] = uVar3;
    }
    uVar4 = uVar4 | 1 << (uVar3 & 0x1f);
    uVar3 = uVar3 + 8;
    in_ECX[0x12] = uVar4;
    in_ECX[0x11] = uVar3;
    while (7 < uVar3) {
      if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
        *(undefined1 *)in_ECX[0xc] = (char)uVar4;
        in_ECX[0xc] = in_ECX[0xc] + 1;
      }
      in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
      in_ECX[0x11] = in_ECX[0x11] + -8;
      uVar4 = (uint)*(byte *)(in_ECX + 0x12);
      uVar3 = in_ECX[0x11];
    }
  }
  local_8 = in_ECX[0x11] + 1;
  uVar3 = (uint)(in_EDX == 4) << ((byte)in_ECX[0x11] & 0x1f) | in_ECX[0x12];
  in_ECX[0x12] = uVar3;
  in_ECX[0x11] = local_8;
  if (local_8 < 8) {
    puVar6 = (undefined1 *)in_ECX[0xc];
    uVar4 = uVar3;
  }
  else {
    do {
      puVar6 = (undefined1 *)in_ECX[0xc];
      if (puVar6 < (undefined1 *)in_ECX[0xd]) {
        *puVar6 = (char)uVar3;
        in_ECX[0xc] = in_ECX[0xc] + 1;
        puVar6 = (undefined1 *)in_ECX[0xc];
      }
      local_8 = in_ECX[0x11] - 8;
      uVar4 = (uint)in_ECX[0x12] >> 8;
      in_ECX[0x12] = uVar4;
      uVar3 = uVar4 & 0xff;
      in_ECX[0x11] = local_8;
    } while (7 < local_8);
  }
  if (bVar1) {
LAB_00a88814:
    if ((uint)(in_ECX[7] - in_ECX[0x10]) <= (uint)in_ECX[9]) {
      local_8 = local_8 + 2;
      in_ECX[0xc] = (int)puVar6;
      in_ECX[0x12] = uVar4;
      in_ECX[0x11] = local_8;
      while (7 < local_8) {
        if (puVar6 < (undefined1 *)in_ECX[0xd]) {
          *puVar6 = (char)uVar4;
          in_ECX[0xc] = in_ECX[0xc] + 1;
        }
        local_8 = in_ECX[0x11] - 8;
        puVar6 = (undefined1 *)in_ECX[0xc];
        uVar4 = (uint)in_ECX[0x12] >> 8;
        in_ECX[0x12] = uVar4;
        in_ECX[0x11] = local_8;
      }
      if (local_8 != 0) {
        in_ECX[0x12] = uVar4;
        in_ECX[0x11] = 8;
        do {
          if (puVar6 < (undefined1 *)in_ECX[0xd]) {
            *puVar6 = (char)uVar4;
            in_ECX[0xc] = in_ECX[0xc] + 1;
          }
          in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
          in_ECX[0x11] = in_ECX[0x11] + -8;
          puVar6 = (undefined1 *)in_ECX[0xc];
          uVar4 = (uint)*(byte *)(in_ECX + 0x12);
        } while (7 < (uint)in_ECX[0x11]);
      }
      uVar3 = in_ECX[0xf];
      iVar7 = 2;
      do {
        uVar4 = (uVar3 & 0xffff) << ((byte)in_ECX[0x11] & 0x1f) | in_ECX[0x12];
        uVar3 = in_ECX[0x11] + 0x10;
        in_ECX[0x12] = uVar4;
        in_ECX[0x11] = uVar3;
        while (7 < uVar3) {
          if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
            *(undefined1 *)in_ECX[0xc] = (char)uVar4;
            in_ECX[0xc] = in_ECX[0xc] + 1;
          }
          in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
          in_ECX[0x11] = in_ECX[0x11] + -8;
          uVar4 = (uint)*(byte *)(in_ECX + 0x12);
          uVar3 = in_ECX[0x11];
        }
        uVar3 = in_ECX[0xf] ^ 0xffff;
        in_ECX[0xf] = uVar3;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      uVar4 = 0;
      if (uVar3 != 0) {
        do {
          uVar3 = in_ECX[0x11] + 8;
          uVar5 = (uint)*(byte *)((in_ECX[0x10] + uVar4 & 0x7fff) + 0x90 + (int)in_ECX) <<
                  ((byte)in_ECX[0x11] & 0x1f) | in_ECX[0x12];
          in_ECX[0x12] = uVar5;
          in_ECX[0x11] = uVar3;
          while (7 < uVar3) {
            if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
              *(undefined1 *)in_ECX[0xc] = (char)uVar5;
              in_ECX[0xc] = in_ECX[0xc] + 1;
            }
            in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
            in_ECX[0x11] = in_ECX[0x11] + -8;
            uVar5 = (uint)*(byte *)(in_ECX + 0x12);
            uVar3 = in_ECX[0x11];
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)in_ECX[0xf]);
      }
      goto LAB_00a88955;
    }
  }
  else {
    local_10 = FUN_00a88560();
    if ((in_ECX[0xf] != 0) && ((uint)in_ECX[0xf] <= (in_ECX[0xc] - (int)puVar6) + 1U))
    goto LAB_00a88814;
  }
  if (local_10 == 0) {
    in_ECX[0xc] = (int)puVar6;
    in_ECX[0x12] = uVar4;
    in_ECX[0x11] = local_8;
    FUN_00a88560();
  }
LAB_00a88955:
  if (in_EDX != 0) {
    if (in_EDX == 4) {
      if (in_ECX[0x11] != 0) {
        uVar3 = (uint)*(byte *)(in_ECX + 0x12);
        in_ECX[0x11] = 8;
        do {
          if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
            *(undefined1 *)in_ECX[0xc] = (char)uVar3;
            in_ECX[0xc] = in_ECX[0xc] + 1;
          }
          in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
          in_ECX[0x11] = in_ECX[0x11] + -8;
          uVar3 = in_ECX[0x12];
        } while (7 < (uint)in_ECX[0x11]);
      }
      if ((in_ECX[2] & 0x1000U) != 0) {
        uVar3 = in_ECX[6];
        iVar7 = 4;
        do {
          uVar5 = (uVar3 >> 0x18) << ((byte)in_ECX[0x11] & 0x1f) | in_ECX[0x12];
          uVar4 = in_ECX[0x11] + 8;
          in_ECX[0x12] = uVar5;
          in_ECX[0x11] = uVar4;
          while (7 < uVar4) {
            if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
              *(undefined1 *)in_ECX[0xc] = (char)uVar5;
              in_ECX[0xc] = in_ECX[0xc] + 1;
            }
            in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
            in_ECX[0x11] = in_ECX[0x11] + -8;
            uVar5 = (uint)*(byte *)(in_ECX + 0x12);
            uVar4 = in_ECX[0x11];
          }
          uVar3 = uVar3 << 8;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
    }
    else {
      uVar3 = in_ECX[0x12];
      uVar4 = in_ECX[0x11] + 3;
      uVar5 = 0;
      in_ECX[0x11] = uVar4;
      while (7 < uVar4) {
        if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
          *(undefined1 *)in_ECX[0xc] = (char)uVar3;
          in_ECX[0xc] = in_ECX[0xc] + 1;
        }
        uVar4 = in_ECX[0x11] - 8;
        uVar3 = (uint)in_ECX[0x12] >> 8;
        in_ECX[0x12] = uVar3;
        in_ECX[0x11] = uVar4;
      }
      if (uVar4 != 0) {
        in_ECX[0x12] = uVar3;
        in_ECX[0x11] = 8;
        do {
          if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
            *(undefined1 *)in_ECX[0xc] = (char)uVar3;
            in_ECX[0xc] = in_ECX[0xc] + 1;
          }
          in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
          in_ECX[0x11] = in_ECX[0x11] + -8;
          uVar3 = (uint)*(byte *)(in_ECX + 0x12);
        } while (7 < (uint)in_ECX[0x11]);
      }
      iVar7 = 2;
      do {
        uVar4 = uVar5 << ((byte)in_ECX[0x11] & 0x1f) | in_ECX[0x12];
        uVar3 = in_ECX[0x11] + 0x10;
        in_ECX[0x12] = uVar4;
        in_ECX[0x11] = uVar3;
        while (7 < uVar3) {
          if ((undefined1 *)in_ECX[0xc] < (undefined1 *)in_ECX[0xd]) {
            *(undefined1 *)in_ECX[0xc] = (char)uVar4;
            in_ECX[0xc] = in_ECX[0xc] + 1;
          }
          in_ECX[0x12] = (uint)in_ECX[0x12] >> 8;
          in_ECX[0x11] = in_ECX[0x11] + -8;
          uVar4 = (uint)*(byte *)(in_ECX + 0x12);
          uVar3 = in_ECX[0x11];
        }
        uVar5 = uVar5 ^ 0xffff;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
  }
  if ((uint)in_ECX[0xd] <= (uint)in_ECX[0xc]) {
    _wassert(L"d->m_pOutput_buf < d->m_pOutput_buf_end",
             L"C:\\nicalis\\builderbob\\projects\\KAGE\\Source\\Core\\External\\miniz.cpp",0x3b5);
  }
  memset((void *)((int)in_ECX + 0x8192),0,0x280);
  in_ECX[0x19] = in_ECX[0x19] + 1;
  in_ECX[10] = (int)in_ECX + 0x9273;
  in_ECX[0xb] = (int)in_ECX + 0x9272;
  in_ECX[0x10] = in_ECX[0x10] + in_ECX[0xf];
  in_ECX[0xe] = 8;
  in_ECX[0xf] = 0;
  uVar3 = in_ECX[0xc] - (int)pvVar2;
  if (uVar3 != 0) {
    if (*in_ECX == 0) {
      if (pvVar2 == (void *)((int)in_ECX + 0x39272)) {
        uVar4 = *(int *)in_ECX[0x1f] - in_ECX[0x23];
        if (uVar3 < uVar4) {
          uVar4 = uVar3;
        }
        memcpy((void *)(in_ECX[0x1d] + in_ECX[0x23]),(void *)((int)in_ECX + 0x39272),uVar4);
        in_ECX[0x23] = in_ECX[0x23] + uVar4;
        iVar7 = uVar3 - uVar4;
        if (iVar7 != 0) {
          in_ECX[0x16] = uVar4;
          in_ECX[0x17] = iVar7;
          return iVar7;
        }
      }
      else {
        in_ECX[0x23] = in_ECX[0x23] + uVar3;
      }
    }
    else {
      *(int *)in_ECX[0x1e] = in_ECX[0x21] - in_ECX[0x1c];
      iVar7 = (*(code *)*in_ECX)((int)in_ECX + 0x39272,uVar3,in_ECX[1]);
      if (iVar7 == 0) {
        in_ECX[0x1b] = -1;
        return -1;
      }
    }
  }
  return in_ECX[0x17];
}

