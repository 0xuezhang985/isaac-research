/* Static decompiler output; not original source. Address 0x00633990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00633990(uint *param_1,undefined4 *param_2,uint *param_3)

{
  double dVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  
  iVar3 = *(int *)ThreadLocalStoragePointer;
  if (*(int *)(iVar3 + 0xc) < DAT_00c7fd1c) {
    FUN_00aef29d(&DAT_00c7fd1c);
    if (DAT_00c7fd1c == -1) {
      _DAT_00c7fd20 = DAT_00c79100;
      uRam00c7fd24 = DAT_00c79104;
      uRam00c7fd28 = DAT_00c79108;
      uRam00c7fd2c = DAT_00c7910c;
      _DAT_00c7fd30 = DAT_00c34bb0;
      uRam00c7fd34 = DAT_00c34bb4;
      uRam00c7fd38 = DAT_00c34bb8;
      uRam00c7fd3c = DAT_00c34bbc;
      _DAT_00c7fd40 = DAT_00c34b50;
      uRam00c7fd44 = DAT_00c34b54;
      uRam00c7fd48 = DAT_00c34b58;
      uRam00c7fd4c = DAT_00c34b5c;
      _DAT_00c7fd50 = DAT_00c34ba0;
      uRam00c7fd54 = DAT_00c34ba4;
      uRam00c7fd58 = DAT_00c34ba8;
      uRam00c7fd5c = DAT_00c34bac;
      _DAT_00c7fd60 = DAT_00c34b30;
      uRam00c7fd64 = DAT_00c34b34;
      uRam00c7fd68 = DAT_00c34b38;
      uRam00c7fd6c = DAT_00c34b3c;
      _DAT_00c7fd70 = DAT_00c34850;
      uRam00c7fd74 = DAT_00c34854;
      uRam00c7fd78 = DAT_00c34858;
      uRam00c7fd7c = DAT_00c3485c;
      _DAT_00c7fd80 = DAT_00c34860;
      uRam00c7fd84 = DAT_00c34864;
      uRam00c7fd88 = DAT_00c34868;
      uRam00c7fd8c = DAT_00c3486c;
      _DAT_00c7fd90 = DAT_00c34870;
      uRam00c7fd94 = DAT_00c34874;
      uRam00c7fd98 = DAT_00c34878;
      uRam00c7fd9c = DAT_00c3487c;
      _DAT_00c7fda0 = DAT_00c34b60;
      uRam00c7fda4 = DAT_00c34b64;
      uRam00c7fda8 = DAT_00c34b68;
      uRam00c7fdac = DAT_00c34b6c;
      _DAT_00c7fdb0 = DAT_00c34b40;
      uRam00c7fdb4 = DAT_00c34b44;
      uRam00c7fdb8 = DAT_00c34b48;
      uRam00c7fdbc = DAT_00c34b4c;
      _DAT_00c7fdc0 = DAT_00c34880;
      uRam00c7fdc4 = DAT_00c34884;
      uRam00c7fdc8 = DAT_00c34888;
      uRam00c7fdcc = DAT_00c3488c;
      _DAT_00c7fdd0 = DAT_00c34b80;
      uRam00c7fdd4 = DAT_00c34b84;
      uRam00c7fdd8 = DAT_00c34b88;
      uRam00c7fddc = DAT_00c34b8c;
      _DAT_00c7fde0 = DAT_00c34c40;
      uRam00c7fde4 = DAT_00c34c44;
      uRam00c7fde8 = DAT_00c34c48;
      uRam00c7fdec = DAT_00c34c4c;
      _DAT_00c7fdf0 = DAT_00c34b20;
      uRam00c7fdf4 = DAT_00c34b24;
      uRam00c7fdf8 = DAT_00c34b28;
      uRam00c7fdfc = DAT_00c34b2c;
      _DAT_00c7fe00 = DAT_00c34890;
      uRam00c7fe04 = DAT_00c34894;
      uRam00c7fe08 = DAT_00c34898;
      uRam00c7fe0c = DAT_00c3489c;
      _DAT_00c7fe10 = DAT_00c348a0;
      uRam00c7fe14 = DAT_00c348a4;
      uRam00c7fe18 = DAT_00c348a8;
      uRam00c7fe1c = DAT_00c348ac;
      _DAT_00c7fe20 = DAT_00c348b0;
      uRam00c7fe24 = DAT_00c348b4;
      uRam00c7fe28 = DAT_00c348b8;
      uRam00c7fe2c = DAT_00c348bc;
      _DAT_00c7fe30 = DAT_00c348c0;
      uRam00c7fe34 = DAT_00c348c4;
      uRam00c7fe38 = DAT_00c348c8;
      uRam00c7fe3c = DAT_00c348cc;
      _DAT_00c7fe40 = _DAT_00c348d0;
      uRam00c7fe44 = _DAT_00c348d4;
      uRam00c7fe48 = _DAT_00c348d8;
      uRam00c7fe4c = _DAT_00c348dc;
      _DAT_00c7fe50 = _DAT_00c34ac0;
      uRam00c7fe54 = _DAT_00c34ac4;
      uRam00c7fe58 = _DAT_00c34ac8;
      uRam00c7fe5c = _DAT_00c34acc;
      _DAT_00c7fe60 = DAT_00c348e0;
      uRam00c7fe64 = DAT_00c348e4;
      uRam00c7fe68 = DAT_00c348e8;
      uRam00c7fe6c = DAT_00c348ec;
      _DAT_00c7fe70 = DAT_00c348f0;
      uRam00c7fe74 = DAT_00c348f4;
      uRam00c7fe78 = DAT_00c348f8;
      uRam00c7fe7c = DAT_00c348fc;
      _DAT_00c7fe80 = _DAT_00c34900;
      uRam00c7fe84 = _DAT_00c34904;
      uRam00c7fe88 = _DAT_00c34908;
      uRam00c7fe8c = DAT_00c3490c;
      FUN_00aef253(&DAT_00c7fd1c);
    }
  }
  if (*(int *)(iVar3 + 0xc) < DAT_00c7fe90) {
    FUN_00aef29d(&DAT_00c7fe90);
    if (DAT_00c7fe90 == -1) {
      _DAT_00c7fe98 = DAT_00c79100;
      _DAT_00c7fe9c = DAT_00c79104;
      _DAT_00c7fea0 = DAT_00c79108;
      _DAT_00c7fea4 = DAT_00c7910c;
      _DAT_00c7fea8 = DAT_00c34c30;
      uRam00c7feac = DAT_00c34c34;
      uRam00c7feb0 = DAT_00c34c38;
      uRam00c7feb4 = DAT_00c34c3c;
      _DAT_00c7feb8 = DAT_00c34bd0;
      uRam00c7febc = DAT_00c34bd4;
      uRam00c7fec0 = DAT_00c34bd8;
      uRam00c7fec4 = DAT_00c34bdc;
      _DAT_00c7fec8 = DAT_00c34be0;
      uRam00c7fecc = DAT_00c34be4;
      uRam00c7fed0 = DAT_00c34be8;
      uRam00c7fed4 = DAT_00c34bec;
      _DAT_00c7fed8 = _DAT_00c34910;
      uRam00c7fedc = DAT_00c34914;
      uRam00c7fee0 = _DAT_00c34918;
      uRam00c7fee4 = DAT_00c3491c;
      _DAT_00c7fee8 = DAT_00c34c10;
      uRam00c7feec = DAT_00c34c14;
      uRam00c7fef0 = DAT_00c34c18;
      uRam00c7fef4 = DAT_00c34c1c;
      _DAT_00c7fef8 = DAT_00c34bf0;
      uRam00c7fefc = DAT_00c34bf4;
      uRam00c7ff00 = DAT_00c34bf8;
      uRam00c7ff04 = DAT_00c34bfc;
      _DAT_00c7ff08 = DAT_00c34af0;
      uRam00c7ff0c = DAT_00c34af4;
      uRam00c7ff10 = DAT_00c34af8;
      uRam00c7ff14 = DAT_00c34afc;
      _DAT_00c7ff18 = DAT_00c34c20;
      uRam00c7ff1c = DAT_00c34c24;
      uRam00c7ff20 = DAT_00c34c28;
      uRam00c7ff24 = DAT_00c34c2c;
      _DAT_00c7ff28 = DAT_00c34c00;
      uRam00c7ff2c = DAT_00c34c04;
      uRam00c7ff30 = DAT_00c34c08;
      uRam00c7ff34 = DAT_00c34c0c;
      _DAT_00c7ff38 = _DAT_00c34920;
      uRam00c7ff3c = DAT_00c34924;
      uRam00c7ff40 = _DAT_00c34928;
      uRam00c7ff44 = DAT_00c3492c;
      _DAT_00c7ff48 = DAT_00c34930;
      uRam00c7ff4c = DAT_00c34934;
      uRam00c7ff50 = DAT_00c34938;
      uRam00c7ff54 = DAT_00c3493c;
      _DAT_00c7ff58 = DAT_00c34ab0;
      uRam00c7ff5c = DAT_00c34ab4;
      uRam00c7ff60 = DAT_00c34ab8;
      uRam00c7ff64 = DAT_00c34abc;
      _DAT_00c7ff68 = DAT_00c34aa0;
      uRam00c7ff6c = DAT_00c34aa4;
      uRam00c7ff70 = DAT_00c34aa8;
      uRam00c7ff74 = DAT_00c34aac;
      _DAT_00c7ff78 = DAT_00c34a80;
      uRam00c7ff7c = DAT_00c34a84;
      uRam00c7ff80 = DAT_00c34a88;
      uRam00c7ff84 = DAT_00c34a8c;
      _DAT_00c7ff88 = DAT_00c34a60;
      uRam00c7ff8c = DAT_00c34a64;
      uRam00c7ff90 = DAT_00c34a68;
      uRam00c7ff94 = DAT_00c34a6c;
      _DAT_00c7ff98 = DAT_00c34a50;
      uRam00c7ff9c = DAT_00c34a54;
      uRam00c7ffa0 = DAT_00c34a58;
      uRam00c7ffa4 = DAT_00c34a5c;
      _DAT_00c7ffa8 = DAT_00c34a40;
      uRam00c7ffac = DAT_00c34a44;
      uRam00c7ffb0 = DAT_00c34a48;
      uRam00c7ffb4 = DAT_00c34a4c;
      _DAT_00c7ffb8 = _DAT_00c34940;
      uRam00c7ffbc = _DAT_00c34944;
      uRam00c7ffc0 = _DAT_00c34948;
      uRam00c7ffc4 = _DAT_00c3494c;
      _DAT_00c7ffc8 = DAT_00c34a20;
      uRam00c7ffcc = DAT_00c34a24;
      uRam00c7ffd0 = DAT_00c34a28;
      uRam00c7ffd4 = DAT_00c34a2c;
      _DAT_00c7ffd8 = DAT_00c34a10;
      uRam00c7ffdc = DAT_00c34a14;
      uRam00c7ffe0 = DAT_00c34a18;
      uRam00c7ffe4 = DAT_00c34a1c;
      _DAT_00c7ffe8 = DAT_00c34a00;
      uRam00c7ffec = DAT_00c34a04;
      uRam00c7fff0 = DAT_00c34a08;
      uRam00c7fff4 = DAT_00c34a0c;
      FUN_00aef253(&DAT_00c7fe90);
    }
  }
  uVar6 = *param_1;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *param_1;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 ^ uVar6 << ((byte)param_1[2] & 0x1f);
  uVar6 = uVar6 ^ uVar6 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar6;
  dVar8 = (double)(int)uVar6;
  dVar1 = (double)(&DAT_00bacb00)[-((int)uVar6 >> 0x1f)];
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *param_1;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 ^ uVar6 << ((byte)param_1[2] & 0x1f);
  uVar6 = uVar6 ^ uVar6 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar6;
  uVar4 = uVar6 % 0x1a;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *param_1;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 ^ uVar6 << ((byte)param_1[2] & 0x1f);
  uVar6 = uVar6 ^ uVar6 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar6;
  uVar5 = uVar6 % 0x17;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *param_1;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 ^ uVar6 << ((byte)param_1[2] & 0x1f);
  uVar6 = uVar6 ^ uVar6 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar6;
  uVar7 = uVar6 % 0x16;
  if (uVar6 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n");
    uVar6 = *param_1;
    if (uVar6 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  uVar6 = uVar6 >> ((byte)param_1[1] & 0x1f) ^ uVar6;
  uVar6 = uVar6 ^ uVar6 << ((byte)param_1[2] & 0x1f);
  uVar6 = uVar6 ^ uVar6 >> ((byte)param_1[3] & 0x1f);
  *param_1 = uVar6;
  if ((uVar6 & 1) == 0) {
    *param_2 = *(undefined4 *)(&DAT_00b647b0 + uVar4 * 4);
    iVar3 = uVar5 * 0x10;
    uVar6 = *(uint *)(iVar3 + 0xc7fd24);
    uVar4 = *(uint *)(iVar3 + 0xc7fd28);
    uVar5 = *(uint *)(iVar3 + 0xc7fd2c);
    *param_3 = *(uint *)(&DAT_00c7fd20 + iVar3);
    param_3[1] = uVar6;
    param_3[2] = uVar4;
    param_3[3] = uVar5;
    iVar3 = FUN_006eef60();
    if ((float)((double)iVar3 + (double)(&DAT_00bacb00)[-(iVar3 >> 0x1f)]) * 2.3283064e-10 <
        ((float)(dVar8 + dVar1) * 2.3283062e-10 + 0.3) * 0.37) {
      iVar3 = uVar7 * 0x10;
      *param_3 = *param_3 | *(uint *)(&DAT_00c7fe98 + iVar3);
      param_3[1] = param_3[1] | *(uint *)(&DAT_00c7fe9c + iVar3);
      param_3[2] = param_3[2] | *(uint *)(&DAT_00c7fea0 + iVar3);
      param_3[3] = param_3[3] | *(uint *)(&DAT_00c7fea4 + iVar3);
    }
  }
  return;
}

