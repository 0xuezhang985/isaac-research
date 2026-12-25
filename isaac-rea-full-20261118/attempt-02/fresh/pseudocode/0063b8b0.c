/* Static decompiler output; not original source. Address 0x0063b8b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0063b8b0(void)

{
  int *piVar1;
  int *_Src;
  uint uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int *_Dst;
  undefined2 uVar8;
  int *in_ECX;
  int iVar9;
  int iVar10;
  int *local_38;
  longlong local_34;
  undefined4 local_2c;
  int local_28;
  int local_24;
  int local_20;
  char local_19;
  int local_18 [5];
  
  local_18[4] = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  (**(code **)(*in_ECX + 0x28))();
  piVar5 = (int *)in_ECX[0x3ba];
  local_19 = '\0';
  switch(in_ECX[0xb]) {
  case 0x1c:
    cVar4 = FUN_007706e0(0xef,0);
    iVar10 = (cVar4 != '\0') + 0xee;
    goto LAB_0063b918;
  case 0x41:
    cVar4 = FUN_00930680(0x6b);
    if (cVar4 != '\0') {
      FUN_00930550(0x6b,1);
      goto LAB_0063bcad;
    }
    break;
  case 0x66:
    local_38 = (int *)in_ECX[0xfb];
    local_34 = 0x1500000002;
    local_2c = 9;
    local_18[1] = 0x90;
    local_18[2] = 0x116;
    local_18[3] = 0x184;
    iVar10 = FUN_007e9020(3);
    iVar10 = local_18[iVar10 + 1];
LAB_0063b918:
    piVar5 = (int *)FUN_0072fd10(iVar10);
    local_19 = '\x01';
    break;
  case 0x67:
    uVar8 = 0;
    iVar10 = *(short *)(in_ECX[0x104] + 0x1382) + -1;
    if (0 < iVar10) {
      uVar8 = (undefined2)iVar10;
    }
    *(undefined2 *)(in_ECX[0x104] + 0x1382) = uVar8;
    goto LAB_0063bcad;
  case 0x71:
    if (*(int *)(in_ECX[0x104] + 0x180c) < 1) {
      return;
    }
    FUN_0075e320(0xc,-*(int *)(in_ECX[0x104] + 0x180c));
    return;
  case 0xf4:
    FUN_00930550(0x6b,1);
    goto LAB_0063bcad;
  }
  if (piVar5 != (int *)0x0) {
    iVar10 = *piVar5;
    if (((iVar10 == 1) || (iVar10 == 3)) || (iVar10 == 4)) {
      iVar10 = piVar5[1];
      local_20 = 0;
      local_28 = iVar10;
      cVar4 = FUN_007706e0(0x19d,0);
      if ((cVar4 == '\0') && (cVar4 = FUN_007706e0(0x19c,0), cVar4 == '\0')) {
LAB_0063bb29:
        if (iVar10 == 10) {
          iVar10 = *(int *)(*(int *)(in_ECX[0x104] + 0x16d4) + 0x28);
          if (iVar10 < 1) {
            cVar4 = FUN_007706e0(10,0);
            if (cVar4 == '\0') {
              iVar10 = 0;
            }
            else {
              iVar10 = 1;
              local_20 = 1;
              piVar1 = (int *)(*(int *)(in_ECX[0x104] + 0x16d4) + 0x28);
              *piVar1 = *piVar1 + 1;
            }
            goto LAB_0063bc53;
          }
          *(int *)(*(int *)(in_ECX[0x104] + 0x16d4) + 0x28) = iVar10 + -1;
        }
        else {
LAB_0063bbd4:
          if (iVar10 != 0x20d) {
            if (iVar10 == 0x49) {
              iVar10 = in_ECX[0xb] + -0x2b;
              iVar3 = *(int *)(in_ECX[0x104] + 0x153c);
              iVar9 = iVar3;
              if (iVar10 < iVar3) {
                iVar9 = iVar10;
              }
              iVar10 = iVar10 - iVar9;
              *(int *)(in_ECX[0x104] + 0x153c) = iVar3 - iVar9;
              local_20 = iVar10;
            }
            else {
              uVar6 = 0;
              if (iVar10 != 0xcf) goto LAB_0063bad8;
              iVar10 = in_ECX[0xb] + -0x44;
              iVar3 = *(int *)(in_ECX[0x104] + 0x1540);
              iVar9 = iVar3;
              if (iVar10 < iVar3) {
                iVar9 = iVar10;
              }
              iVar10 = iVar10 - iVar9;
              *(int *)(in_ECX[0x104] + 0x1540) = iVar3 - iVar9;
              local_20 = iVar10;
            }
            goto LAB_0063bc53;
          }
          *(short *)(in_ECX[0x104] + 0x1384) = *(short *)(in_ECX[0x104] + 0x1384) + -1;
        }
      }
      else {
        if (iVar10 < 0x114) {
          if (iVar10 == 0x113) {
            uVar6 = 0x10;
          }
          else {
            switch(iVar10) {
            case 0x62:
              uVar6 = 0x100;
              break;
            default:
              goto LAB_0063bb29;
            case 0x70:
              uVar6 = 0x40;
              break;
            case 0x71:
              uVar6 = 4;
              break;
            case 0xb2:
              uVar6 = 0x80;
              break;
            case 0x10e:
              uVar6 = 1;
            }
          }
        }
        else {
          switch(iVar10) {
          case 0x116:
            uVar6 = 2;
            break;
          default:
            goto LAB_0063bbd4;
          case 0x168:
            uVar6 = 8;
            break;
          case 0x16b:
            uVar6 = 0x200;
            break;
          case 0x186:
            uVar6 = 0x400;
            break;
          case 0x1a1:
            uVar6 = 0x20;
          }
        }
LAB_0063bad8:
        iVar10 = 1;
        local_20 = 1;
        if (uVar6 != 0) {
          uVar2 = *(uint *)(in_ECX[0x104] + 0x1938);
          if ((uVar6 & uVar2) != 0) {
            iVar10 = 0;
            *(uint *)(in_ECX[0x104] + 0x1938) = uVar2 | uVar6;
            local_20 = 0;
          }
        }
LAB_0063bc53:
        local_24 = 0;
        if (0 < iVar10) {
LAB_0063bc60:
          iVar10 = in_ECX[0x104];
          if (*(char *)(iVar10 + 0x1519) == '\0') {
            for (puVar7 = *(undefined4 **)(iVar10 + 0x150c);
                puVar7 != *(undefined4 **)(iVar10 + 0x1510); puVar7 = puVar7 + 4) {
              if ((int *)*puVar7 == piVar5) {
                if ((*piVar5 == 3) && (*(char *)((int)piVar5 + 0xb1) == '\0')) goto LAB_0063bdc5;
                piVar1 = *(int **)(iVar10 + 0x1740);
                _Dst = *(int **)(iVar10 + 0x173c);
                if (*(int **)(iVar10 + 0x173c) != piVar1) goto LAB_0063bd00;
                break;
              }
            }
          }
LAB_0063bc8b:
          FUN_0078f840(local_28,0,0,1);
          goto LAB_0063bc9b;
        }
      }
    }
    else if (iVar10 == 2) {
      iVar10 = piVar5[1];
      cVar4 = FUN_00771550(iVar10,0);
      if (cVar4 != '\0') {
        FUN_00771f60(iVar10);
      }
    }
  }
LAB_0063bca7:
  if (local_19 == '\0') {
    return;
  }
LAB_0063bcad:
  *(uint *)(in_ECX[0x104] + 0x1574) = *(uint *)(in_ECX[0x104] + 0x1574) | 0x200;
  FUN_00763570();
  return;
LAB_0063bd00:
  _Src = _Dst + 1;
  if (*_Dst != local_28) {
    _Dst = _Src;
    if (_Src == piVar1) goto LAB_0063bc8b;
    goto LAB_0063bd00;
  }
  memmove(_Dst,_Src,(int)piVar1 - (int)_Src);
  *(int *)(iVar10 + 0x1740) = *(int *)(iVar10 + 0x1740) + -4;
  uVar6 = *(uint *)(*(int *)(in_ECX[0x104] + 0x173c) + local_24 * 4);
  if (DAT_00c71678 == 0) {
    if ((int)uVar6 < 0) goto LAB_0063bdc5;
LAB_0063bd84:
    if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 <= (int)uVar6)
    goto LAB_0063bdc5;
    iVar10 = *(int *)(*(int *)(DAT_00c7169c + 0x2a404) + uVar6 * 4);
  }
  else {
    if (-1 < (int)uVar6) goto LAB_0063bd84;
    if (((int)uVar6 < 0) &&
       ((int)~uVar6 < *(int *)(DAT_00c71678 + 0x6775c) - *(int *)(DAT_00c71678 + 0x67758) >> 2)) {
      iVar10 = **(int **)(*(int *)(DAT_00c71678 + 0x67758) + ~uVar6 * 4);
    }
    else {
      iVar10 = 0;
    }
  }
  if (iVar10 != 0) {
    local_18[2] = *(undefined4 *)(iVar10 + 0x78);
    local_18[1] = 0;
    local_18[3] = 0;
    local_18[0] = iVar10;
    FUN_009303f0(local_18,1);
  }
LAB_0063bdc5:
  local_34 = (ulonglong)(uint)piVar5[0x1e] << 0x20;
  local_2c = 0;
  local_38 = piVar5;
  FUN_009303f0(&local_38,1);
LAB_0063bc9b:
  local_24 = local_24 + 1;
  if (local_20 <= local_24) goto LAB_0063bca7;
  goto LAB_0063bc60;
}

