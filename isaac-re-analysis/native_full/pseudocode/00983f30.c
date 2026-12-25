/* Static decompiler output; not original source. Address 0x00983f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00983f30(int *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint local_fc;
  int *local_f8;
  int local_f4;
  code *pcStack_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  uint uStack_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  uint uStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint local_c;
  
  local_c = DAT_00bf93b4 ^ (uint)&local_fc;
  local_e4 = *(int *)(DAT_00c71678 + 0x18300);
  bVar1 = true;
  local_e8 = *(int *)(DAT_00c71678 + 0x264f8);
  local_ec = param_1[0xca];
  local_f8 = param_1;
  local_f4 = 0;
  local_fc = 0;
  if (*(int *)(local_e4 + 0x1264) != 0) {
    do {
      piVar5 = *(int **)(*(int *)(local_e4 + 0x125c) + local_fc * 4);
      if ((((*(int *)(DAT_00c71678 + 0x26614) < 2) || (piVar5[10] != 1)) &&
          (0x3dd < piVar5[10] - 10U)) ||
         (cVar2 = (**(code **)(*piVar5 + 0x48))(), iVar8 = local_f4, cVar2 == '\0')) {
LAB_00984300:
        if (piVar5[10] == 9) {
          if (*(char *)((int)local_f8 + 0x173) != '\0') goto LAB_009844e4;
          uStack_50 = DAT_00c7b640;
          uStack_48 = DAT_00c7b640;
          uStack_4c = DAT_00c7b644;
          uStack_44 = DAT_00c7b644;
          uStack_60 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_40 = 0;
          uStack_3c = 0;
          (**(code **)(*piVar5 + 0x24))(&uStack_60);
        }
        else {
          if ((piVar5[10] != 0x21) || (piVar5[0xb] != 10)) goto LAB_009844e4;
          piVar5[0xe0] = 0x3dcccccd;
          iStack_94 = local_f8[0xef];
          pcStack_f0 = *(code **)(*piVar5 + 0x20);
          if (iStack_94 == 0) {
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            uStack_ac = 0;
            uStack_a8 = DAT_00c7b640;
            uStack_a4 = DAT_00c7b644;
            uStack_a0 = DAT_00c7b640;
            uStack_9c = DAT_00c7b644;
LAB_00984479:
            uStack_98 = 0;
            if (iStack_94 != 0) goto LAB_0098447f;
            uStack_98 = 0;
LAB_00984498:
            uVar7 = 0;
            if (iStack_94 != 0) goto LAB_0098449e;
LAB_009844b7:
            uVar3 = 0;
          }
          else {
            uStack_b8 = *(undefined4 *)(iStack_94 + 0x28);
            uStack_b4 = *(undefined4 *)(iStack_94 + 0x2c);
            uStack_b0 = *(undefined4 *)(iStack_94 + 0x34);
            uStack_ac = *(undefined4 *)(iStack_94 + 0x38);
            uStack_a8 = *(undefined4 *)(iStack_94 + 0x33c);
            uStack_a4 = *(undefined4 *)(iStack_94 + 0x340);
            uStack_a0 = *(undefined4 *)(iStack_94 + 0x360);
            uStack_9c = *(undefined4 *)(iStack_94 + 0x364);
            if ((*(uint *)(iStack_94 + 0x168) & 0x100) == 0) goto LAB_00984479;
            uStack_98 = 1;
LAB_0098447f:
            if ((*(uint *)(iStack_94 + 0x168) & 0x20000000) == 0) goto LAB_00984498;
            uVar7 = 2;
LAB_0098449e:
            if ((*(uint *)(iStack_94 + 0x16c) & 0x400000) == 0) goto LAB_009844b7;
            uVar3 = 4;
          }
          uStack_98 = uVar3 | uVar7 | uStack_98;
          (*pcStack_f0)(0x447a0000,0,0,&uStack_b8,0x1e);
        }
LAB_009844de:
        bVar1 = false;
      }
      else {
        uVar7 = piVar5[0x5a];
        uVar3 = piVar5[0x5b];
        if ((((uVar7 & 0x20000000) != 0) || (piVar5[10] == 0x322)) || (piVar5[10] == 0x362))
        goto LAB_00984300;
        if ((*(char *)((int)piVar5 + 0x173) == '\0') && (local_f4 < 10)) {
          uVar6 = uVar3 | 0x200000;
          piVar5[0x5a] = uVar7;
          piVar5[0x5b] = uVar6;
          if (local_e8 != local_ec) {
            uVar6 = uVar3 | 0x200800;
            piVar5[0x5a] = uVar7;
            piVar5[0x5b] = uVar6;
          }
          if ((float)piVar5[0xe0] <= 0.0) {
            uStack_78 = DAT_00c7b640;
            uStack_70 = DAT_00c7b640;
            uStack_74 = DAT_00c7b644;
            uStack_6c = DAT_00c7b644;
            uStack_88 = 0;
            uStack_84 = 0;
            uStack_80 = 0;
            uStack_7c = 0;
            uStack_68 = 0;
            uStack_64 = 0;
            (**(code **)(*piVar5 + 0x24))(&uStack_88);
          }
          else {
            piVar5[0x5b] = uVar6;
            piVar5[0xe0] = 0;
            pcStack_f0 = *(code **)(*piVar5 + 0x20);
            *(undefined1 *)(piVar5 + 0xec) = 0;
            piVar5[0x5a] = uVar7 & 0xfffffffe;
            iStack_bc = local_f8[0xef];
            if (iStack_bc == 0) {
              uStack_e0 = 0;
              uStack_dc = 0;
              uStack_d8 = 0;
              uStack_d4 = 0;
              uStack_d0 = DAT_00c7b640;
              uStack_cc = DAT_00c7b644;
              uStack_c8 = DAT_00c7b640;
              uStack_c4 = DAT_00c7b644;
LAB_0098415a:
              uStack_c0 = 0;
              if (iStack_bc != 0) goto LAB_00984160;
              uStack_c0 = 0;
LAB_00984179:
              uVar7 = 0;
              if (iStack_bc != 0) goto LAB_0098417f;
LAB_00984198:
              uVar3 = 0;
            }
            else {
              uStack_e0 = *(undefined4 *)(iStack_bc + 0x28);
              uStack_dc = *(undefined4 *)(iStack_bc + 0x2c);
              uStack_d8 = *(undefined4 *)(iStack_bc + 0x34);
              uStack_d4 = *(undefined4 *)(iStack_bc + 0x38);
              uStack_d0 = *(undefined4 *)(iStack_bc + 0x33c);
              uStack_cc = *(undefined4 *)(iStack_bc + 0x340);
              uStack_c8 = *(undefined4 *)(iStack_bc + 0x360);
              uStack_c4 = *(undefined4 *)(iStack_bc + 0x364);
              if ((*(uint *)(iStack_bc + 0x168) & 0x100) == 0) goto LAB_0098415a;
              uStack_c0 = 1;
LAB_00984160:
              if ((*(uint *)(iStack_bc + 0x168) & 0x20000000) == 0) goto LAB_00984179;
              uVar7 = 2;
LAB_0098417f:
              if ((*(uint *)(iStack_bc + 0x16c) & 0x400000) == 0) goto LAB_00984198;
              uVar3 = 4;
            }
            uStack_c0 = uVar3 | uVar7 | uStack_c0;
            (*pcStack_f0)(0x447a0000,0,0,&uStack_e0,0x1e);
            iVar8 = local_f4;
          }
          if (local_e8 == local_ec) {
            uStack_38 = 0x3f800000;
            uStack_34 = 0x3e99999a;
            uStack_30 = 0x3e99999a;
            uStack_2c = 0x3f800000;
            uStack_18 = 0;
            uStack_14 = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_10 = 0;
            uVar4 = FUN_006eef60();
            iStack_90 = piVar5[0xcf];
            iStack_8c = piVar5[0xd0];
            piVar5 = (int *)FUN_006fe410(1000,0xf,&iStack_90,&DAT_00c7b640,0,0,uVar4,0);
            (**(code **)(*piVar5 + 0x3c))(&uStack_38,0xffffffff,0xff,0,1);
            (**(code **)(*piVar5 + 0xc))();
          }
          local_f4 = iVar8 + 1;
          goto LAB_009844de;
        }
      }
LAB_009844e4:
      local_fc = local_fc + 1;
    } while (local_fc < *(uint *)(local_e4 + 0x1264));
  }
  if (bVar1) {
    iVar8 = local_f8[0x114];
    local_f8[0x114] = iVar8 + 1;
    if (4 < iVar8 + 1) {
      (**(code **)(*local_f8 + 0x28))();
      return;
    }
  }
  else {
    local_f8[0x114] = 0;
  }
  return;
}

