/* Static decompiler output; not original source. Address 0x00678080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00678080(char param_1)

{
  double dVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float in_ECX;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_78;
  uint local_74;
  float local_68;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float fStack_28;
  float fStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  
  local_78 = 0;
  iVar6 = *(int *)((int)in_ECX + 0x3bc);
  if (iVar6 == 0) {
LAB_006780c0:
    local_74 = 6;
    iVar6 = local_78;
    if (local_78 == 0) goto LAB_00678128;
  }
  else if (*(int *)(iVar6 + 0x28) != 1) {
    if (*(int *)(iVar6 + 0x28) == 3) {
      local_78 = *(int *)(iVar6 + 0x410);
    }
    goto LAB_006780c0;
  }
  local_78 = iVar6;
  cVar3 = FUN_007706e0(0xe5,0);
  if ((cVar3 == '\0') && (cVar3 = FUN_007706e0(0x18b,0), cVar3 == '\0')) {
    cVar3 = FUN_007706e0(0x76,0);
    if (cVar3 != '\0') {
      local_74 = 4;
      goto LAB_00678128;
    }
    local_74 = 6;
    cVar3 = FUN_007706e0(0x34,0);
    if (cVar3 == '\0') goto LAB_00678128;
  }
  local_74 = 3;
LAB_00678128:
  uVar4 = FUN_006eef60();
  uVar5 = uVar4 / local_74;
  local_74 = local_74 + uVar4 % local_74;
  if (param_1 != '\0') {
    uVar5 = local_74 + 1;
    local_74 = uVar5 / 2;
  }
  local_68 = 1.0;
  if (local_78 != 0) {
    local_68 = *(float *)(local_78 + 0x1464);
  }
  if (local_74 != 0) {
    do {
      if (local_78 == 0) {
LAB_00678885:
        uVar9 = FUN_006eef60();
        uVar10 = *(undefined4 *)((int)in_ECX + 0x3c8);
        iVar6 = FUN_006eef60();
        fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) * 2.3283064e-10
                 * 360.0 * 0.017453292;
        fVar14 = fVar12;
        FUN_0041d540();
        FUN_0041d520();
        fStack_28 = fVar14 * local_68 * 10.0 - fVar12 * 0.0;
        fStack_24 = fVar12 * local_68 * 10.0 + fVar14 * 0.0;
        uVar10 = FUN_006fe410(2,1,(int)in_ECX + 0x33c,&fStack_28,uVar10,0,uVar9,0);
        piVar7 = (int *)__RTDynamicCast(uVar10,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                        &IsaacRepentancePlus::Entity_Tear::RTTI_Type_Descriptor,0);
        if ((*(int *)(*(int *)ThreadLocalStoragePointer + 0xc) < DAT_00c80008) &&
           (FUN_00aef29d(&DAT_00c80008), DAT_00c80008 == -1)) {
          DAT_00c80010 = DAT_00c34630 | DAT_00c34b70 | DAT_00c349c0 | DAT_00c349d0 | DAT_00c349e0 |
                         DAT_00c349f0 | DAT_00c345f0 | _DAT_00c345e0 | _DAT_00c345d0 | _DAT_00c345a0
                         | DAT_00c34a00 | _DAT_00c34900 | DAT_00c34a10 | DAT_00c34a20 |
                         _DAT_00c34940 | DAT_00c34a30 | DAT_00c34a40 | DAT_00c34a50 | DAT_00c34a60 |
                         DAT_00c348e0 | DAT_00c34a70 | DAT_00c34a80 | DAT_00c34a90 | DAT_00c34aa0 |
                         DAT_00c34ab0 | _DAT_00c348d0 | DAT_00c34930 | _DAT_00c34ac0 | DAT_00c34ad0
                         | _DAT_00c34920 | DAT_00c348c0 | DAT_00c348b0 | DAT_00c348a0 | DAT_00c34890
                         | _DAT_00c34ae0 | DAT_00c34b20 | DAT_00c34c00 | DAT_00c34c40 | DAT_00c34c20
                         | DAT_00c34b80 | DAT_00c34af0 | DAT_00c34bf0 | DAT_00c34c10 | DAT_00c34b00
                         | DAT_00c34870 | _DAT_00c34910 | DAT_00c34b30 | DAT_00c34be0 | DAT_00c34bd0
                         | DAT_00c34c30 | DAT_00c34ba0 | DAT_00c34bb0 | DAT_00c34b50;
          DAT_00c80014 = DAT_00c34634 | DAT_00c34b74 | DAT_00c349c4 | DAT_00c349d4 | DAT_00c349e4 |
                         DAT_00c349f4 | DAT_00c345f4 | _DAT_00c345e4 | _DAT_00c345d4 | _DAT_00c345a4
                         | DAT_00c34a04 | _DAT_00c34904 | DAT_00c34a14 | DAT_00c34a24 |
                         _DAT_00c34944 | DAT_00c34a34 | DAT_00c34a44 | DAT_00c34a54 | DAT_00c34a64 |
                         DAT_00c348e4 | DAT_00c34a74 | DAT_00c34a84 | DAT_00c34a94 | DAT_00c34aa4 |
                         DAT_00c34ab4 | _DAT_00c348d4 | DAT_00c34934 | _DAT_00c34ac4 | DAT_00c34ad4
                         | DAT_00c34924 | DAT_00c348c4 | DAT_00c348b4 | DAT_00c348a4 | DAT_00c34894
                         | _DAT_00c34ae4 | DAT_00c34b24 | DAT_00c34c04 | DAT_00c34c44 | DAT_00c34c24
                         | DAT_00c34b84 | DAT_00c34af4 | DAT_00c34bf4 | DAT_00c34c14 | DAT_00c34b04
                         | DAT_00c34874 | DAT_00c34914 | DAT_00c34b34 | DAT_00c34be4 | DAT_00c34bd4
                         | DAT_00c34c34 | DAT_00c34ba4 | DAT_00c34bb4 | DAT_00c34b54;
          DAT_00c80018 = DAT_00c34638 | DAT_00c34b78 | DAT_00c349c8 | DAT_00c349d8 | DAT_00c349e8 |
                         DAT_00c349f8 | DAT_00c345f8 | _DAT_00c345e8 | _DAT_00c345d8 | _DAT_00c345a8
                         | DAT_00c34a08 | _DAT_00c34908 | DAT_00c34a18 | DAT_00c34a28 |
                         _DAT_00c34948 | DAT_00c34a38 | DAT_00c34a48 | DAT_00c34a58 | DAT_00c34a68 |
                         DAT_00c348e8 | DAT_00c34a78 | DAT_00c34a88 | DAT_00c34a98 | DAT_00c34aa8 |
                         DAT_00c34ab8 | _DAT_00c348d8 | DAT_00c34938 | _DAT_00c34ac8 | DAT_00c34ad8
                         | _DAT_00c34928 | DAT_00c348c8 | DAT_00c348b8 | DAT_00c348a8 | DAT_00c34898
                         | _DAT_00c34ae8 | DAT_00c34b28 | DAT_00c34c08 | DAT_00c34c48 | DAT_00c34c28
                         | DAT_00c34b88 | DAT_00c34af8 | DAT_00c34bf8 | DAT_00c34c18 | DAT_00c34b08
                         | DAT_00c34878 | _DAT_00c34918 | DAT_00c34b38 | DAT_00c34be8 | DAT_00c34bd8
                         | DAT_00c34c38 | DAT_00c34ba8 | DAT_00c34bb8 | DAT_00c34b58;
          DAT_00c8001c = DAT_00c3463c | DAT_00c34b7c | DAT_00c349cc | DAT_00c349dc | DAT_00c349ec |
                         DAT_00c349fc | DAT_00c345fc | _DAT_00c345ec | _DAT_00c345dc | _DAT_00c345ac
                         | DAT_00c34a0c | DAT_00c3490c | DAT_00c34a1c | DAT_00c34a2c | _DAT_00c3494c
                         | DAT_00c34a3c | DAT_00c34a4c | DAT_00c34a5c | DAT_00c34a6c | DAT_00c348ec
                         | DAT_00c34a7c | DAT_00c34a8c | DAT_00c34a9c | DAT_00c34aac | DAT_00c34abc
                         | _DAT_00c348dc | DAT_00c3493c | _DAT_00c34acc | DAT_00c34adc |
                         DAT_00c3492c | DAT_00c348cc | DAT_00c348bc | DAT_00c348ac | DAT_00c3489c |
                         _DAT_00c34aec | DAT_00c34b2c | DAT_00c34c0c | DAT_00c34c4c | DAT_00c34c2c |
                         DAT_00c34b8c | DAT_00c34afc | DAT_00c34bfc | DAT_00c34c1c | DAT_00c34b0c |
                         DAT_00c3487c | DAT_00c3491c | DAT_00c34b3c | DAT_00c34bec | DAT_00c34bdc |
                         DAT_00c34c3c | DAT_00c34bac | DAT_00c34bbc | DAT_00c34b5c;
          FUN_00aef253(&DAT_00c80008);
        }
        uStack_1c = DAT_00c80014 & *(uint *)((int)in_ECX + 0x42c);
        uStack_20 = DAT_00c80010 & *(uint *)((int)in_ECX + 0x428);
        uStack_14 = *(uint *)((int)in_ECX + 0x434) & DAT_00c8001c;
        uStack_18 = DAT_00c80018 & *(uint *)((int)in_ECX + 0x430);
        FUN_00676150(uStack_20,uStack_1c,uStack_18,uStack_14);
        iVar6 = FUN_006eef60();
        (**(code **)(*piVar7 + 0x40))
                  ((*(float *)((int)in_ECX + 0x388) / 1.5) *
                   ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 0.5 + 0.75));
        fVar14 = fVar14 * *(float *)((int)in_ECX + 0x420) * 0.55;
        if (fVar14 <= 0.01) {
          fVar14 = 0.01;
        }
        piVar7[0x109] = (int)fVar14;
        piVar7[0x108] = (int)fVar14;
        FUN_00677780();
        fVar14 = -6.0;
        if (*(float *)((int)in_ECX + 0x410) <= -6.0) {
          fVar14 = *(float *)((int)in_ECX + 0x410);
        }
        piVar7[0x104] = (int)fVar14;
        fVar12 = fVar14;
        FUN_00676020();
        iVar6 = DAT_00c71678;
        piVar7[0xd4] = (int)fVar12;
        if ((*(int *)(*(int *)(iVar6 + 0x18300) + 8) == 0x10) &&
           (piVar7[0xd4] = -0x3e700000, -5.1 < fVar14)) {
          piVar7[0x104] = -0x3f5ccccd;
        }
        iVar6 = FUN_006eef60();
        piVar7[0x106] = 0x3fa66666;
        piVar7[0x105] =
             (int)(((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 0.75 + 0.5) * in_ECX * 0.5);
        (**(code **)(*piVar7 + 0x3c))((int)in_ECX + 0xf0,0xffffffff,0xff,0,1);
        *(undefined1 *)((int)piVar7 + 0x469) = *(undefined1 *)((int)in_ECX + 0x469);
        *(undefined1 *)(piVar7 + 0x11a) = *(undefined1 *)((int)in_ECX + 0x468);
LAB_00678b68:
        uVar5 = (**(code **)(*piVar7 + 0xc))();
      }
      else {
        cVar3 = FUN_007706e0(0x76,0);
        if (cVar3 != '\0') {
          iVar6 = FUN_006eef60();
          piVar7 = (int *)FUN_007bf1a0((float)((double)iVar6 +
                                              (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                                       2.3283064e-10 * 360.0,local_78);
          piVar7[0xcf] = *(int *)((int)in_ECX + 0x33c);
          piVar7[0xd0] = *(int *)((int)in_ECX + 0x340);
          *(undefined1 *)(piVar7 + 0x139) = 1;
          (**(code **)(*piVar7 + 0x3c))((int)in_ECX + 0xf0,0xffffffff,0xff,0,1);
          *(undefined1 *)(piVar7 + 0x145) = *(undefined1 *)((int)in_ECX + 0x469);
          *(undefined1 *)(piVar7 + 0x140) = *(undefined1 *)((int)in_ECX + 0x468);
          goto LAB_00678b68;
        }
        cVar3 = FUN_007706e0(0x34,0);
        if (cVar3 == '\0') {
          cVar3 = FUN_007706e0(0x18b,0);
          if (cVar3 == '\0') {
            cVar3 = FUN_007706e0(0x44,0);
            if (cVar3 == '\0') goto LAB_00678885;
            iVar6 = FUN_006eef60();
            fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                     2.3283064e-10 * 360.0 * 0.017453292;
            fVar14 = fVar12;
            FUN_0041d540();
            FUN_0041d520();
            local_30 = fVar14 - fVar12 * 0.0;
            local_2c = fVar14 * 0.0 + fVar12;
            piVar7 = (int *)FUN_007aab70((int)in_ECX + 0x33c,1,&local_30,0,0,0,0x3f800000);
            (**(code **)(*piVar7 + 0x40))((float)piVar7[0xe2] / 1.5);
            piVar7[0xcf] = *(int *)((int)in_ECX + 0x33c);
            piVar7[0xd0] = *(int *)((int)in_ECX + 0x340);
            *(undefined1 *)(piVar7 + 0x139) = 1;
            (**(code **)(*piVar7 + 0x3c))((int)in_ECX + 0xf0,0xffffffff,0xff,0,1);
            *(undefined1 *)(piVar7 + 0x145) = *(undefined1 *)((int)in_ECX + 0x469);
            *(undefined1 *)(piVar7 + 0x140) = *(undefined1 *)((int)in_ECX + 0x468);
            goto LAB_00678b68;
          }
          iVar6 = FUN_006eef60();
          dVar1 = (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)];
          fVar12 = *(float *)(local_78 + 0x1464) * 10.0;
          iVar8 = FUN_006eef60();
          fVar13 = (float)((double)iVar8 + (double)(&DAT_00bacb00)[-(iVar8 >> 0x1f)]) *
                   2.3283064e-10 * 360.0 * 0.017453292;
          fVar14 = fVar13;
          FUN_0041d540();
          FUN_0041d520();
          local_34 = fVar13 * fVar12 + fVar14 * 0.0;
          local_38 = fVar14 * fVar12 - fVar13 * 0.0;
          piVar7 = (int *)FUN_007cb230((int)in_ECX + 0x33c,&local_38,
                                       (float)((double)iVar6 + dVar1) * 2.3283064e-10 * 60.0 + 20.0,
                                       0,0x3f800000);
          *(undefined1 *)(piVar7 + 0x145) = *(undefined1 *)((int)in_ECX + 0x469);
          *(undefined1 *)(piVar7 + 0x140) = *(undefined1 *)((int)in_ECX + 0x468);
          uVar5 = (**(code **)(*piVar7 + 0xc))();
        }
        else {
          iVar6 = FUN_006eef60();
          fVar12 = ((float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                    2.3283064e-10 * 4.0 + 3.0) * *(float *)(local_78 + 0x1464);
          iVar6 = FUN_006eef60();
          fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 360.0 * 0.017453292;
          fVar14 = fVar13;
          FUN_0041d540();
          FUN_0041d520();
          local_48 = fVar12 * fVar14 - fVar13 * 0.0;
          local_44 = fVar12 * fVar13 + fVar14 * 0.0;
          iVar6 = FUN_006eef60();
          fVar13 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10 * 3.14;
          fVar13 = fVar13 + fVar13;
          iVar6 = FUN_006eef60();
          fVar12 = (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                   2.3283064e-10;
          fVar14 = fVar13;
          FUN_0041d540();
          local_40 = fVar14 * fVar12 * 10.0 + *(float *)((int)in_ECX + 0x33c);
          FUN_0041d520();
          local_3c = fVar13 * fVar12 * 10.0 + *(float *)((int)in_ECX + 0x340);
          piVar7 = (int *)FUN_007a0970(&local_40,&local_48,0);
          (**(code **)(*piVar7 + 0x3c))((int)in_ECX + 0xf0,0xffffffff,0xff,0,1);
          *(undefined1 *)(piVar7 + 0x118) = *(undefined1 *)((int)in_ECX + 0x469);
          if (*(char *)((int)in_ECX + 0x7e8) == '\0') {
            uVar11 = ~DAT_00c34b98;
            uVar4 = ~DAT_00c34b9c;
            uVar5 = ~DAT_00c34b94;
            piVar7[0x10e] = ~DAT_00c34b90 & piVar7[0x10e];
            piVar7[0x10f] = uVar5 & piVar7[0x10f];
            piVar7[0x110] = uVar11 & piVar7[0x110];
            piVar7[0x111] = uVar4 & piVar7[0x111];
          }
          *(undefined1 *)((int)piVar7 + 0x463) = 1;
          piVar7[0x10d] = (int)((float)piVar7[0x10d] * 0.5);
          piVar7[0x106] = (int)((float)piVar7[0x106] * 0.5);
          piVar7[0x113] = (int)((float)piVar7[0x113] * 0.65);
          FUN_006ac2a0((float)piVar7[0xdc] * 0.5,DAT_00c3793c ^ 0x80000000,DAT_00c37940 ^ 0x80000000
                       ,0xffffffff);
          uVar5 = piVar7[0xb];
          if ((uVar5 != 0x13) && (uVar5 != 0x14)) {
            iVar6 = FUN_006eef60();
            piVar7[0x107] =
                 (int)(-3.0 - (float)((double)iVar6 + (double)(&DAT_00bacb00)[-(iVar6 >> 0x1f)]) *
                              2.3283064e-10 * 5.0);
            uVar4 = piVar7[0xf7];
            if (uVar4 == 0) {
              FUN_00a112c0(0x10,"RNG Seed is zero!\n");
              uVar4 = piVar7[0xf7];
              if (uVar4 == 0) {
                pcVar2 = (code *)swi(3);
                uVar5 = (*pcVar2)();
                return uVar5;
              }
            }
            uVar4 = uVar4 >> ((byte)piVar7[0xf8] & 0x1f) ^ uVar4;
            uVar4 = uVar4 << ((byte)piVar7[0xf9] & 0x1f) ^ uVar4;
            uVar4 = uVar4 >> ((byte)piVar7[0xfa] & 0x1f) ^ uVar4;
            piVar7[0xf7] = uVar4;
            uVar5 = uVar4 / 0xe;
            piVar7[0xd3] = 0;
            iVar6 = uVar4 % 0xe + 10;
            piVar7[0xd4] = -0x3fc00000;
            piVar7[0x104] = iVar6;
            piVar7[0x105] = iVar6;
          }
          piVar7[0x5a] = piVar7[0x5a] | 0x4000000;
          piVar7[0x5b] = piVar7[0x5b] | 0x400;
        }
      }
      local_74 = local_74 - 1;
    } while (local_74 != 0);
  }
  return uVar5;
}

