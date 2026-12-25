/* Static decompiler output; not original source. Address 0x006c1100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c1100(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  char cVar7;
  int in_ECX;
  uint uVar8;
  undefined1 local_e0 [44];
  undefined4 local_b4 [11];
  char local_85;
  undefined1 local_84 [124];
  uint local_8;
  
  local_8 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  if (*(char *)(in_ECX + 0xc63) == '\0') {
    iVar5 = *(int *)(in_ECX + 0xc78);
    if (iVar5 < 0) {
      if ((undefined4 *)(in_ECX + 0xf0) != (undefined4 *)(in_ECX + 0x1b8)) {
        *(undefined4 *)(in_ECX + 0xf0) = *(undefined4 *)(in_ECX + 0x1b8);
        *(undefined4 *)(in_ECX + 0xf4) = *(undefined4 *)(in_ECX + 0x1bc);
        *(undefined4 *)(in_ECX + 0xf8) = *(undefined4 *)(in_ECX + 0x1c0);
        *(undefined4 *)(in_ECX + 0xfc) = *(undefined4 *)(in_ECX + 0x1c4);
        *(undefined4 *)(in_ECX + 0x100) = *(undefined4 *)(in_ECX + 0x1c8);
        *(undefined4 *)(in_ECX + 0x104) = *(undefined4 *)(in_ECX + 0x1cc);
        *(undefined4 *)(in_ECX + 0x108) = *(undefined4 *)(in_ECX + 0x1d0);
        *(undefined4 *)(in_ECX + 0x10c) = *(undefined4 *)(in_ECX + 0x1d4);
        *(undefined8 *)(in_ECX + 0x110) = *(undefined8 *)(in_ECX + 0x1d8);
        *(undefined4 *)(in_ECX + 0x118) = *(undefined4 *)(in_ECX + 0x1e0);
      }
    }
    else {
      iVar1 = *(int *)(*(int *)(in_ECX + 0x330) + 0x68);
      if (iVar5 < (*(int *)(*(int *)(in_ECX + 0x330) + 0x6c) - iVar1) / 0x7c) {
        FUN_0069f990(iVar5 * 0x7c + iVar1);
        FUN_004073d0(local_84);
        FUN_0040d040();
        FUN_0040d040();
        FUN_0040d040();
      }
    }
  }
  else {
    uVar8 = 0;
    local_85 = '\0';
    cVar7 = '\0';
    if (*(int *)(in_ECX + 200) != 0) {
      do {
        iVar5 = FUN_0040b220(uVar8);
        if ((*(byte *)(iVar5 + 0x8c) & 0x10) != 0) {
          cVar7 = '\x01';
          break;
        }
        uVar8 = uVar8 + 1;
        cVar7 = local_85;
      } while (uVar8 < *(uint *)(in_ECX + 200));
    }
    if (*(uint *)(in_ECX + 0xc64) < 0x1a) {
      if (cVar7 == '\0') {
        puVar6 = (undefined4 *)FUN_00505b80(local_e0);
      }
      else {
        puVar6 = (undefined4 *)(&DAT_00c354d4 + *(uint *)(in_ECX + 0xc64) * 0x40);
      }
      if ((undefined4 *)(in_ECX + 0xf0) != puVar6) {
        uVar2 = puVar6[1];
        uVar3 = puVar6[2];
        uVar4 = puVar6[3];
        *(undefined4 *)(in_ECX + 0xf0) = *puVar6;
        *(undefined4 *)(in_ECX + 0xf4) = uVar2;
        *(undefined4 *)(in_ECX + 0xf8) = uVar3;
        *(undefined4 *)(in_ECX + 0xfc) = uVar4;
        uVar2 = puVar6[5];
        uVar3 = puVar6[6];
        uVar4 = puVar6[7];
        *(undefined4 *)(in_ECX + 0x100) = puVar6[4];
        *(undefined4 *)(in_ECX + 0x104) = uVar2;
        *(undefined4 *)(in_ECX + 0x108) = uVar3;
        *(undefined4 *)(in_ECX + 0x10c) = uVar4;
        *(undefined8 *)(in_ECX + 0x110) = *(undefined8 *)(puVar6 + 8);
        *(undefined4 *)(in_ECX + 0x118) = puVar6[10];
      }
    }
  }
  if ((((*(uint *)(in_ECX + 0x168) & 0x20000000) != 0) &&
      (((*(int *)(in_ECX + 0x28) != 0x17 || (*(int *)(in_ECX + 0x2c) != 0)) ||
       (*(int *)(in_ECX + 0x30) != 1)))) && ((undefined4 *)(in_ECX + 0xf0) != local_b4)) {
    *(undefined4 *)(in_ECX + 0xf0) = 0x3f4ccccd;
    *(undefined4 *)(in_ECX + 0xf4) = 0x3f4ccccd;
    *(undefined4 *)(in_ECX + 0xf8) = 0x3f4ccccd;
    *(undefined4 *)(in_ECX + 0xfc) = 0x3f800000;
    *(undefined8 *)(in_ECX + 0x110) = 0x3dcccccd3dcccccd;
    *(undefined4 *)(in_ECX + 0x100) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x104) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x108) = 0x3f800000;
    *(undefined4 *)(in_ECX + 0x10c) = 0xbf000000;
    *(undefined4 *)(in_ECX + 0x118) = 0x3dcccccd;
  }
  uVar4 = uRam00c34218;
  uVar3 = uRam00c34214;
  uVar2 = uRam00c34210;
  if ((*(int *)(in_ECX + 0x28) == 0x3c3) &&
     ((undefined4 *)(in_ECX + 0xf0) != (undefined4 *)&DAT_00c3420c)) {
    *(undefined4 *)(in_ECX + 0xf0) = _DAT_00c3420c;
    *(undefined4 *)(in_ECX + 0xf4) = uVar2;
    *(undefined4 *)(in_ECX + 0xf8) = uVar3;
    *(undefined4 *)(in_ECX + 0xfc) = uVar4;
    uVar4 = uRam00c34228;
    uVar3 = uRam00c34224;
    uVar2 = uRam00c34220;
    *(undefined4 *)(in_ECX + 0x100) = _DAT_00c3421c;
    *(undefined4 *)(in_ECX + 0x104) = uVar2;
    *(undefined4 *)(in_ECX + 0x108) = uVar3;
    *(undefined4 *)(in_ECX + 0x10c) = uVar4;
    *(undefined8 *)(in_ECX + 0x110) = DAT_00c3422c;
    *(undefined4 *)(in_ECX + 0x118) = DAT_00c34234;
  }
  return;
}

