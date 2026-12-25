/* Static decompiler output; not original source. Address 0x006c2990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c2990(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *in_ECX;
  int *piVar10;
  float fVar11;
  float fVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  char local_114 [4];
  float local_110;
  int *local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  int *local_e4;
  undefined4 local_e0;
  int *local_dc;
  int *local_d8;
  char local_d1;
  undefined1 local_d0 [12];
  undefined4 local_c4;
  undefined4 local_bc;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_3c;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afa9a0;
  local_1c = ExceptionList;
  uVar6 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  puVar4 = &stack0xfffffffc;
  if ((in_ECX[0x2dd] == 0) && (cVar5 = FUN_00860960(in_ECX), puVar4 = puStack_20, cVar5 != '\0')) {
    ExceptionList = local_1c;
    return;
  }
  puStack_20 = puVar4;
  iVar3 = iRam00c34e8c;
  iVar2 = iRam00c34e88;
  iVar1 = iRam00c34e84;
  if (in_ECX[10] - 10U < 0x3be) {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(undefined1 *)((int)&PTR_caseD_ef_006c4598 + in_ECX[10] + 2)) {
    case 0:
      FUN_00508f40();
      break;
    case 1:
      FUN_0050af90();
      break;
    case 2:
      FUN_00513080();
      break;
    case 3:
      FUN_00506bd0();
      break;
    case 4:
      FUN_0050d370();
      break;
    case 5:
      FUN_0050bbe0();
      break;
    case 6:
      FUN_006c2220();
      break;
    case 7:
      FUN_0046a0f0();
      break;
    case 8:
      FUN_0046c0a0();
      break;
    case 9:
      FUN_0052db50();
      break;
    case 10:
      FUN_0050c370();
      break;
    case 0xb:
      FUN_0050e4d0();
      break;
    case 0xc:
      FUN_0050f280();
      break;
    case 0xd:
      FUN_00510ae0();
      break;
    case 0xe:
      FUN_005111b0();
      break;
    case 0xf:
      FUN_0047a360();
      break;
    case 0x10:
      FUN_00526470();
      break;
    case 0x11:
      FUN_00517150();
      break;
    case 0x12:
      FUN_00512110();
      break;
    case 0x13:
      FUN_006d18d0();
      break;
    case 0x14:
      FUN_00517de0();
      break;
    case 0x15:
      FUN_0047c850();
      break;
    case 0x16:
      FUN_0052ae30();
      break;
    case 0x17:
      FUN_0052c720();
      break;
    case 0x18:
      FUN_005153b0();
      break;
    case 0x19:
      FUN_005135d0();
      break;
    case 0x1a:
      FUN_00520c60();
      break;
    case 0x1b:
      FUN_00521ab0();
      break;
    case 0x1c:
      FUN_004d1290();
      break;
    case 0x1d:
      FUN_004741f0();
      break;
    case 0x1e:
      FUN_00474e00();
      break;
    case 0x1f:
      FUN_00475110();
      break;
    case 0x20:
      FUN_00475a30();
      break;
    case 0x21:
      FUN_004760a0();
      break;
    case 0x22:
      FUN_00479d80();
      break;
    case 0x23:
      FUN_00525650();
      break;
    case 0x24:
      FUN_00522430();
      break;
    case 0x25:
      FUN_0051c040();
      break;
    case 0x26:
      FUN_005240a0();
      break;
    case 0x27:
      FUN_00524a10();
      break;
    case 0x28:
      FUN_00522ef0();
      break;
    case 0x29:
      FUN_00476860();
      break;
    case 0x2a:
      FUN_00456c40();
      break;
    case 0x2b:
      FUN_00457840();
      break;
    case 0x2c:
      FUN_00458870();
      break;
    case 0x2d:
      FUN_00459d20();
      break;
    case 0x2e:
      FUN_0046e290();
      break;
    case 0x2f:
      FUN_0047d8a0();
      break;
    case 0x30:
      FUN_00467670();
      break;
    case 0x31:
      FUN_00466600();
      break;
    case 0x32:
      FUN_00472c40();
      break;
    case 0x33:
      FUN_0050a6b0();
      break;
    case 0x34:
      FUN_004d48b0();
      break;
    case 0x35:
      fVar11 = (float)in_ECX[0xdb];
      uVar6 = in_ECX[0xb];
      in_ECX[0xdb] = (int)(fVar11 * 0.8);
      if ((uVar6 < 10) && (in_ECX[0xc] != 0)) {
        in_ECX[0xdb] = (int)(fVar11 * 0.8 * 0.92);
      }
      if ((*(char *)((int)in_ECX + 0x173) != '\0') && ((uVar6 == 0xb || (uVar6 == 1)))) {
        FUN_0043ef30();
        local_3c = 0xc;
        if (in_ECX[0xb] == 1) {
          local_d8 = (int *)0x3c1;
          FUN_00956780();
          FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
          local_c4 = 0xbda3d70a;
          local_bc = 0x40000000;
          local_78 = 0x2000;
          local_74 = 0;
          local_f4 = 8.0;
          local_f0 = 0.0;
          FUN_006cb2e0(in_ECX + 0xcf,&local_f4,8,local_d0);
          local_ec = 0x40800000;
          puVar13 = &local_ec;
          local_e8 = 0.0;
        }
        else {
          local_d8 = (int *)0x3c2;
          FUN_00956780();
          FUN_0092dc30(local_d8,0x3f800000,2,0,0x3f800000,0);
          local_c4 = 0xbd75c28f;
          puVar13 = &local_e0;
          local_e0 = 0x41200000;
          local_dc = (int *)0x0;
        }
        FUN_006cb2e0(in_ECX + 0xcf,puVar13,8,local_d0);
      }
      if ((uint)in_ECX[0xb] < 10) {
        FUN_00471050();
      }
      else if ((uint)in_ECX[0xb] < 0x14) {
        FUN_00471cc0();
      }
      else {
        in_ECX[0x5b] = in_ECX[0x5b];
        in_ECX[0x5a] = in_ECX[0x5a] & 0xfffffffbU | 0x40000;
      }
      break;
    case 0x36:
      FUN_0045b830();
      break;
    case 0x37:
      FUN_0045cd60();
      break;
    case 0x38:
      FUN_0047f640();
      break;
    case 0x39:
      FUN_00529da0();
      break;
    case 0x3a:
      FUN_0051aaa0();
      break;
    case 0x3b:
      FUN_0051b570();
      break;
    case 0x3c:
      FUN_0051cb30();
      break;
    case 0x3d:
      FUN_00518e20();
      break;
    case 0x3f:
      if (in_ECX[0x2d9] == 0) {
        if (in_ECX[0xef] == 0) {
          local_d1 = (in_ECX[0x5a] & 0x20000000U) != 0;
          FUN_0041af60(local_114,0x5c,in_ECX[0xb],0xffffffff,0,0);
          local_14 = 0;
          local_d8 = (int *)0x0;
          local_e4 = (int *)0xc9742400;
          local_dc = (int *)0x0;
          local_e8 = local_110;
          if (local_108 != (int *)0x0) {
            do {
              piVar10 = (int *)__RTDynamicCast(*(undefined4 *)((int)local_e8 + (int)local_dc * 4),0,
                                               &IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                                               &IsaacRepentancePlus::Entity_NPC::
                                                RTTI_Type_Descriptor,0);
              if (((piVar10 != (int *)0x0) && (piVar10[0xf0] == 0)) &&
                 (((piVar10[0x5a] & 0x20000000U) != 0) == (bool)local_d1)) {
                fVar11 = ((float)in_ECX[0xd0] - (float)piVar10[0xd0]) *
                         ((float)in_ECX[0xd0] - (float)piVar10[0xd0]) +
                         ((float)in_ECX[0xcf] - (float)piVar10[0xcf]) *
                         ((float)in_ECX[0xcf] - (float)piVar10[0xcf]);
                FUN_00435a50();
                if ((local_d8 == (int *)0x0) || ((float)local_e4 < 1000.0 - fVar11)) {
                  local_e4 = (int *)(1000.0 - fVar11);
                  local_d8 = piVar10;
                }
              }
              local_dc = (int *)((int)local_dc + 1);
            } while (local_dc < local_108);
            if (local_d8 != (int *)0x0) {
              piVar10 = local_d8 + 0xf0;
              if (*piVar10 != 0) {
                local_dc = piVar10;
                FUN_004cf210(&local_dc);
              }
              *piVar10 = (int)in_ECX;
              FUN_004cdcf0(piVar10);
              piVar10 = in_ECX + 0xef;
              if (in_ECX[0xef] != 0) {
                local_dc = piVar10;
                FUN_004cf210(&local_dc);
              }
              *piVar10 = (int)local_d8;
              FUN_004cdcf0(piVar10);
              local_e4 = (int *)local_d8[0xef];
              if (local_e4 != (int *)0x0) {
                local_dc = in_ECX + 0x2fb;
                if (in_ECX[0x2fb] != 0) {
                  FUN_004cf210(&local_dc);
                }
                local_dc = in_ECX + 0x2fb;
                *local_dc = (int)local_e4;
                FUN_004cdcf0(local_dc);
              }
            }
          }
          if (in_ECX[0xef] == 0) {
            FUN_00813520(&local_f4,in_ECX + 0xcf,0x42200000,0,0,0);
            if (in_ECX[0xb] == 1) {
              uVar8 = FUN_006eef60();
              local_104 = local_f4 - 15.0;
              local_100 = local_f0 - 0.0;
              piVar10 = (int *)FUN_00428b20(0x5c,in_ECX[0xb],&local_104,&DAT_00c7b640,in_ECX,0,uVar8
                                           );
              local_d8 = piVar10;
              if (local_d1 != '\0') {
                uVar16 = 0;
                uVar15 = 0;
                uVar14 = 0xffffffff;
                uVar8 = FUN_00435c70(0xffffffff,0,0);
                FUN_006ad870(uVar8,uVar14,uVar15,uVar16);
              }
              if (piVar10[0xf0] != 0) {
                local_dc = piVar10 + 0xf0;
                FUN_004cf210(&local_dc);
              }
              piVar10[0xf0] = (int)in_ECX;
              FUN_004cdcf0(piVar10 + 0xf0);
              if (in_ECX[0xef] != 0) {
                local_dc = in_ECX + 0xef;
                FUN_004cf210(&local_dc);
              }
              in_ECX[0xef] = (int)piVar10;
              FUN_004cdcf0(in_ECX + 0xef);
              uVar8 = FUN_006eef60();
              local_fc = local_f4 + 15.0;
              local_f8 = local_f0 + 0.0;
              piVar7 = (int *)FUN_00428b20(0x5c,in_ECX[0xb],&local_fc,&DAT_00c7b640,in_ECX,1,uVar8);
              if (local_d1 != '\0') {
                uVar16 = 0;
                uVar15 = 0;
                uVar14 = 0xffffffff;
                uVar8 = FUN_00435c70(0xffffffff,0,0);
                FUN_006ad870(uVar8,uVar14,uVar15,uVar16);
              }
              if (piVar7[0xf0] != 0) {
                local_dc = piVar7 + 0xf0;
                FUN_004cf210(&local_dc);
              }
              piVar7[0xf0] = (int)local_d8;
              FUN_004cdcf0(piVar7 + 0xf0);
              local_e4 = local_d8 + 0xef;
              if (*local_e4 != 0) {
                local_dc = local_e4;
                FUN_004cf210(&local_dc);
              }
              *local_e4 = (int)piVar7;
              FUN_004cdcf0(local_e4);
              if (in_ECX[0x2fb] != 0) {
                local_dc = in_ECX + 0x2fb;
                FUN_004cf210(&local_dc);
              }
              in_ECX[0x2fb] = (int)piVar7;
              FUN_004cdcf0(in_ECX + 0x2fb);
              local_e4 = local_d8 + 0x2fb;
              if (*local_e4 != 0) {
                local_dc = local_e4;
                FUN_004cf210(&local_dc);
              }
              *local_e4 = (int)piVar7;
              FUN_004cdcf0(local_e4);
              if (piVar7[0x2fb] != 0) {
                local_dc = piVar7 + 0x2fb;
                FUN_004cf210(&local_dc);
              }
              piVar7[0x2fb] = (int)local_d8;
              FUN_004cdcf0(piVar7 + 0x2fb);
              (**(code **)(*local_d8 + 0xc))();
            }
            else {
              uVar8 = FUN_006eef60();
              uVar14 = FUN_00813520(&local_fc,in_ECX + 0xcf,0x42200000,0,0,0);
              piVar10 = (int *)FUN_00428b20(0x5c,in_ECX[0xb],uVar14,&DAT_00c7b640,in_ECX,0,uVar8);
              local_dc = piVar10;
              if (local_d1 != '\0') {
                uVar16 = 0;
                uVar15 = 0;
                uVar14 = 0xffffffff;
                uVar8 = FUN_00435c70(0xffffffff,0,0);
                FUN_006ad870(uVar8,uVar14,uVar15,uVar16);
              }
              piVar7 = piVar10 + 0xf0;
              if (piVar10[0xf0] != 0) {
                local_e4 = piVar7;
                FUN_004cf210(&local_e4);
              }
              *piVar7 = (int)in_ECX;
              FUN_004cdcf0(piVar7);
              piVar10 = in_ECX + 0xef;
              if (in_ECX[0xef] != 0) {
                local_e4 = piVar10;
                FUN_004cf210(&local_e4);
              }
              piVar7 = local_dc;
              *piVar10 = (int)local_dc;
              FUN_004cdcf0(piVar10);
            }
            (**(code **)(*piVar7 + 0xc))();
          }
          local_14 = 0xffffffff;
          if (local_114[0] == '\0') {
            local_14 = 1;
            FUN_00a648b0(0,0);
            local_14 = 0xffffffff;
          }
        }
        in_ECX[0x5a] = in_ECX[0x5a] | 1;
        in_ECX[0x5b] = in_ECX[0x5b] | 8;
        in_ECX[0x2d9] = 4;
        *(undefined1 *)(in_ECX + 0xec) = 1;
        break;
      }
    case 0x41:
      FUN_00461fc0();
      break;
    case 0x40:
      FUN_0050a8a0();
      break;
    case 0x42:
      if (in_ECX[0x2d9] == 0) {
        in_ECX[0x2d9] = 4;
        break;
      }
    case 0x3e:
      FUN_0051f2f0();
      break;
    case 0x43:
      FUN_0051d300();
      break;
    case 0x44:
      FUN_0046fbe0();
      break;
    case 0x45:
      FUN_00468180();
      break;
    case 0x46:
      FUN_00463100();
      break;
    case 0x47:
      FUN_00505d00();
      break;
    case 0x48:
      FUN_00506320();
      break;
    case 0x49:
      FUN_005321d0();
      break;
    case 0x4a:
      FUN_00531ab0();
      break;
    case 0x4b:
      FUN_00530a80();
      break;
    case 0x4c:
      FUN_00532cf0();
      break;
    case 0x4d:
      FUN_00533b80();
      break;
    case 0x4e:
      FUN_00536d00();
      break;
    case 0x4f:
      FUN_00534860();
      break;
    case 0x50:
      FUN_005374a0();
      break;
    case 0x51:
      FUN_00535280();
      break;
    case 0x52:
      FUN_00531350();
      break;
    case 0x53:
      FUN_0053bae0();
      break;
    case 0x54:
      FUN_0053ab40();
      break;
    case 0x55:
      FUN_0053b2f0();
      break;
    case 0x56:
      FUN_00538b70();
      break;
    case 0x57:
      FUN_00539b90();
      break;
    case 0x58:
      FUN_00537e20();
      break;
    case 0x59:
      FUN_005381c0();
      break;
    case 0x5a:
      FUN_0053c0d0();
      break;
    case 0x5b:
      FUN_0053e4a0();
      break;
    case 0x5c:
      FUN_00571280();
      break;
    case 0x5d:
      FUN_005400d0();
      break;
    case 0x5e:
      FUN_00540510();
      break;
    case 0x5f:
      FUN_00481410();
      break;
    case 0x60:
      FUN_004855b0();
      break;
    case 0x61:
      FUN_0045ef20();
      break;
    case 0x62:
      FUN_0045fc00();
      break;
    case 99:
      FUN_00460780();
      break;
    case 100:
      FUN_004878a0();
      break;
    case 0x65:
      FUN_0048ae30();
      break;
    case 0x66:
      FUN_0045d7d0();
      break;
    case 0x67:
      FUN_0045e050();
      break;
    case 0x68:
      FUN_00489ca0();
      break;
    case 0x69:
      FUN_00486db0();
      break;
    case 0x6a:
      FUN_0051e0f0();
      break;
    case 0x6b:
      FUN_00483710();
      break;
    case 0x6c:
      if (in_ECX[0xb] == 0) {
        FUN_004c8090();
        if (*(char *)((int)in_ECX + 0x173) != '\0') {
          in_ECX[0x5a] = in_ECX[0x5a] & 0xfffbffff;
          in_ECX[0x5b] = in_ECX[0x5b];
        }
      }
      else {
        FUN_004cca10();
      }
      break;
    case 0x6d:
      FUN_00540df0();
      break;
    case 0x6e:
      FUN_00541810();
      break;
    case 0x6f:
      FUN_00541ce0();
      break;
    case 0x70:
      FUN_00492550();
      break;
    case 0x71:
      FUN_006d6690();
      break;
    case 0x72:
      FUN_005a4820();
      break;
    case 0x73:
      FUN_005a5b60();
      break;
    case 0x74:
      FUN_0048ee30();
      break;
    case 0x75:
      FUN_004bf310();
      break;
    case 0x76:
      FUN_004bee40();
      break;
    case 0x77:
      FUN_004be6f0();
      break;
    case 0x78:
      FUN_005a6b80();
      break;
    case 0x79:
      FUN_00542be0();
      break;
    case 0x7a:
      FUN_005430d0();
      break;
    case 0x7b:
      FUN_00543720();
      break;
    case 0x7c:
      FUN_005442a0();
      break;
    case 0x7d:
      FUN_00545f70();
      break;
    case 0x7e:
      FUN_00547330();
      break;
    case 0x7f:
      FUN_00547b60();
      break;
    case 0x80:
      FUN_005492c0();
      break;
    case 0x81:
      FUN_0048c3b0();
      break;
    case 0x82:
      FUN_0048f110();
      break;
    case 0x83:
      FUN_00490680();
      break;
    case 0x84:
      FUN_00493200();
      break;
    case 0x85:
      FUN_0059edb0();
      break;
    case 0x86:
      FUN_004bfd30();
      break;
    case 0x88:
      FUN_00495610();
      break;
    case 0x89:
      FUN_00496fb0();
      break;
    case 0x8a:
      FUN_00453140();
      break;
    case 0x8b:
      FUN_004a6500();
      break;
    case 0x8c:
      FUN_004c59d0();
      break;
    case 0x8d:
      FUN_00552d30();
      break;
    case 0x8e:
      FUN_004f8960();
      break;
    case 0x8f:
      FUN_004e7ea0();
      break;
    case 0x90:
      FUN_0055ad20();
      break;
    case 0x91:
      FUN_005586b0();
      break;
    case 0x92:
      FUN_004f8df0();
      break;
    case 0x93:
      FUN_0055b740();
      break;
    case 0x94:
      FUN_00560570();
      break;
    case 0x95:
      FUN_0055fb60();
      break;
    case 0x96:
      FUN_0055a010();
      break;
    case 0x97:
      FUN_0055c810();
      break;
    case 0x98:
      FUN_00564f30();
      break;
    case 0x99:
      FUN_0055d230();
      break;
    case 0x9a:
      FUN_004f9ad0();
      break;
    case 0x9b:
      FUN_004fbd10();
      break;
    case 0x9c:
      FUN_004fcc20();
      break;
    case 0x9d:
      FUN_00501f30();
      break;
    case 0x9e:
      FUN_004fd540();
      break;
    case 0x9f:
      FUN_004ff620();
      break;
    case 0xa0:
      FUN_00500990();
      break;
    case 0xa1:
      FUN_00500f70();
      break;
    case 0xa2:
      FUN_004faad0();
      break;
    case 0xa3:
      FUN_005052a0();
      break;
    case 0xa4:
      FUN_004fdf80();
      break;
    case 0xa5:
      FUN_005041d0();
      break;
    case 0xa6:
      FUN_004e0dd0();
      break;
    case 0xa7:
      FUN_004ec240();
      break;
    case 0xa8:
      FUN_004e4970();
      break;
    case 0xa9:
      FUN_004e5170();
      break;
    case 0xaa:
      FUN_005562b0();
      break;
    case 0xab:
      FUN_00565bc0();
      break;
    case 0xac:
      FUN_005593c0();
      break;
    case 0xad:
      FUN_004ecc10();
      break;
    case 0xae:
      FUN_00503300();
      break;
    case 0xaf:
      FUN_004e2b40();
      break;
    case 0xb0:
      FUN_004db6a0();
      break;
    case 0xb1:
      FUN_004dc490();
      break;
    case 0xb2:
      FUN_004d77b0();
      break;
    case 0xb3:
      FUN_004d9000();
      break;
    case 0xb4:
      FUN_004e38c0();
      break;
    case 0xb5:
      FUN_004dd7f0();
      break;
    case 0xb6:
      FUN_005513a0();
      break;
    case 0xb7:
      FUN_004dca90();
      break;
    case 0xb8:
      FUN_004dea40();
      break;
    case 0xb9:
      FUN_004f7e60();
      break;
    case 0xba:
      FUN_004f76f0();
      break;
    case 0xbb:
      FUN_004df3f0();
      break;
    case 0xbc:
      FUN_005542e0();
      break;
    case 0xbd:
      FUN_0056ffa0();
      break;
    case 0xbe:
      FUN_0054ad80();
      break;
    case 0xbf:
      FUN_00560ca0();
      break;
    case 0xc0:
      FUN_00561a20();
      break;
    case 0xc1:
      FUN_00562290();
      break;
    case 0xc2:
      FUN_00562f00();
      break;
    case 0xc3:
      FUN_004e6570();
      break;
    case 0xc4:
      FUN_0054d250();
      break;
    case 0xc5:
      FUN_00563da0();
      break;
    case 0xc6:
      FUN_00502980();
      break;
    case 199:
      FUN_0054eb80();
      break;
    case 200:
      FUN_00503af0();
      break;
    case 0xc9:
      FUN_004e8380();
      break;
    case 0xca:
      FUN_005505c0();
      break;
    case 0xcb:
      FUN_004ed840();
      break;
    case 0xcc:
      FUN_004ea3d0();
      break;
    case 0xcd:
      FUN_00504a40();
      break;
    case 0xce:
      FUN_005522d0();
      break;
    case 0xcf:
      FUN_004efb90();
      break;
    case 0xd0:
      FUN_004f1ec0();
      break;
    case 0xd1:
      FUN_004f2c20();
      break;
    case 0xd2:
      FUN_004f64e0();
      break;
    case 0xd3:
      FUN_004f4730();
      break;
    case 0xd4:
      FUN_00579890();
      break;
    case 0xd5:
      FUN_00450da0();
      break;
    case 0xd6:
      FUN_00578a70();
      break;
    case 0xd7:
      iVar1 = in_ECX[0xb];
      if (iVar1 == 0) {
        FUN_005a7b20();
      }
      else if (iVar1 == 1) {
        FUN_005ab4d0();
      }
      else if (iVar1 == 10) {
        FUN_005ad250();
      }
      else if (iVar1 == 0x14) {
        FUN_005ad8a0();
      }
      break;
    case 0xd8:
      FUN_00591460();
      break;
    case 0xd9:
      FUN_004b43c0();
      break;
    case 0xda:
      FUN_004b92e0();
      break;
    case 0xdb:
      FUN_004b1ee0();
      break;
    case 0xdc:
      FUN_0043f0c0();
      break;
    case 0xdd:
      if (in_ECX[0xb] == 10) {
        FUN_00584140();
      }
      else {
        FUN_00587aa0();
      }
      break;
    case 0xde:
      if (in_ECX[0xb] == 2) {
        FUN_0049fa10();
      }
      else {
        FUN_0049d130();
      }
      break;
    case 0xdf:
      if (in_ECX[0xb] == 2) {
        FUN_00581730();
      }
      else if (in_ECX[0xb] == 1) {
        FUN_0057e4a0();
      }
      else {
        FUN_0057bec0();
      }
      break;
    case 0xe0:
      switch(in_ECX[0xb]) {
      case 0:
        FUN_00569170();
        break;
      case 10:
        FUN_0056cd60();
        break;
      case 0x14:
        FUN_004da590();
        break;
      case 0x1e:
        FUN_00565e00();
        break;
      case 100:
        FUN_00566810();
      }
      break;
    case 0xe1:
      FUN_004cf690();
      break;
    case 0xe2:
      FUN_004a12f0();
      break;
    case 0xe3:
      if (in_ECX[0xb] == 1) {
        FUN_0058d8b0();
      }
      else {
        FUN_0058aed0();
      }
      break;
    case 0xe4:
      FUN_00499de0();
      break;
    case 0xe5:
      FUN_004a3040();
      break;
    case 0xe6:
      FUN_0059c830();
      break;
    case 0xe7:
      FUN_005769b0();
      break;
    case 0xe8:
      FUN_004bd2a0();
      break;
    case 0xe9:
      if (in_ECX[0xb] == 0) {
        FUN_00573030();
      }
      else if (in_ECX[0x2d9] == 0) {
        uVar9 = FUN_006eef60();
        uVar9 = uVar9 & 7;
        in_ECX[0xc] = uVar9;
        uVar9 = -(uint)(uVar9 != 0) & uVar9;
        uVar6 = 7;
        if (uVar9 < 7) {
          uVar6 = uVar9;
        }
        FUN_0040a380((&PTR_DAT_00b61c60)[uVar6],0);
        in_ECX[0x5a] = in_ECX[0x5a] | 0x10000;
        in_ECX[0x62] = 2;
        in_ECX[0x2d9] = 3;
        in_ECX[0x5b] = in_ECX[0x5b];
      }
      else if (in_ECX[0x2d9] == 3) {
        iVar1 = in_ECX[0xef];
        if ((iVar1 == 0) || (*(char *)(iVar1 + 0x173) != '\0')) {
          uVar8 = FUN_00435c70();
          (**(code **)(*in_ECX + 0x24))(uVar8);
        }
        else {
          piVar10 = (int *)((float)in_ECX[0x2ec] * 0.017453292);
          local_dc = piVar10;
          FUN_0041d540();
          local_e8 = ((float)piVar10 * 50.0 + *(float *)(iVar1 + 0x33c)) - (float)in_ECX[0xcf];
          FUN_0041d520();
          local_dc = (int *)(((float)local_dc * 50.0 + *(float *)(iVar1 + 0x340)) -
                            (float)in_ECX[0xd0]);
          fVar11 = (float)local_dc * (float)local_dc + local_e8 * local_e8;
          FUN_00435a50();
          if (fVar11 < 0.1) {
            fVar12 = 0.0;
          }
          else {
            fVar12 = fVar11 * 0.15;
            if (2.0 <= fVar12) {
              fVar12 = 2.0;
            }
            fVar12 = fVar12 / fVar11;
          }
          fVar11 = (float)in_ECX[0xe7];
          in_ECX[0xd8] = (int)(local_e8 * fVar12 * fVar11 + (float)in_ECX[0xd8]);
          in_ECX[0xdb] = (int)((float)in_ECX[0xdb] * 0.8);
          in_ECX[0xd9] = (int)((float)local_dc * fVar12 * fVar11 + (float)in_ECX[0xd9]);
          fVar11 = fVar11 * 5.0 + (float)in_ECX[0x2ec];
          FUN_00682740();
          in_ECX[0x2ec] = (int)fVar11;
        }
      }
      break;
    case 0xea:
      if (in_ECX[0x2d9] == 0) {
        if (in_ECX + 0x79 != (int *)&DAT_00c34e80) {
          in_ECX[0x79] = _DAT_00c34e80;
          in_ECX[0x7a] = iVar1;
          in_ECX[0x7b] = iVar2;
          in_ECX[0x7c] = iVar3;
          iVar3 = iRam00c34e9c;
          iVar2 = iRam00c34e98;
          iVar1 = iRam00c34e94;
          in_ECX[0x7d] = _DAT_00c34e90;
          in_ECX[0x7e] = iVar1;
          in_ECX[0x7f] = iVar2;
          in_ECX[0x80] = iVar3;
          *(undefined8 *)(in_ECX + 0x81) = DAT_00c34ea0;
          in_ECX[0x83] = DAT_00c34ea8;
        }
        in_ECX[0x2d9] = 3;
      }
      break;
    case 0xeb:
      iVar1 = in_ECX[0xb];
      if (iVar1 == 1) {
        FUN_004b0a30();
      }
      else if (iVar1 == 2) {
        FUN_004ae4d0();
      }
      else if (iVar1 == 10) {
        FUN_004b0200();
      }
      else {
        FUN_004aafa0();
      }
      break;
    case 0xec:
      switch(in_ECX[0xb]) {
      case 1:
        FUN_00596120();
        break;
      case 2:
        FUN_00596c60();
        break;
      case 3:
        FUN_005971e0();
        break;
      default:
        FUN_00592460();
        break;
      case 10:
        FUN_00444cc0();
        break;
      case 0xb:
        FUN_00447180();
        break;
      case 0x14:
        FUN_004477b0();
        break;
      case 0x15:
        FUN_0044a040();
        break;
      case 0x16:
        FUN_0044b6f0();
        break;
      case 0x17:
        FUN_0044aad0();
        break;
      case 0x1e:
        FUN_0044c070();
        break;
      case 0x1f:
        FUN_0044f2b0();
        break;
      case 0x28:
        FUN_00440f00();
        break;
      case 0x29:
        FUN_00443e50();
        break;
      case 0x2a:
        FUN_00444900();
        break;
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
        FUN_00440630();
      }
      break;
    case 0xed:
      FUN_00551d30();
      break;
    case 0xee:
      FUN_004ce8a0();
      break;
    case 0xef:
      FUN_00591cc0();
      break;
    case 0xf0:
      FUN_004bb9b0(uVar6);
    }
  }
  if (in_ECX[0x2dd] == 0) {
    FUN_00860ac0(in_ECX);
  }
  ExceptionList = local_1c;
  return;
}

