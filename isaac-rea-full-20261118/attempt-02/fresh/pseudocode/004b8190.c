/* Static decompiler output; not original source. Address 0x004b8190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_004b8190(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_ECX;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  undefined1 local_68 [8];
  float local_60;
  int *local_5c;
  float local_58;
  float local_54;
  float local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  char *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00af33dd;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  local_48 = in_ECX;
  if (in_ECX[0x2d9] == 7) {
    piVar10 = (int *)in_ECX[0x2fb];
    local_5c = piVar10;
    if (piVar10 != (int *)0x0) {
      local_40 = in_ECX + 0x2fb;
      puStack_20 = &stack0xfffffffc;
      FUN_004cf210(&local_40);
      in_ECX[0x2fb] = 0;
      goto LAB_004b8213;
    }
  }
  local_5c = (int *)FUN_004bb350(local_24);
  local_4c = *(int **)(DAT_00c71678 + 0x18300);
  local_54 = 0.0;
  if (local_4c[0x499] != 0) {
    do {
      iVar5 = *(int *)(local_4c[0x497] + (int)local_54 * 4);
      if (*(int *)(iVar5 + 0x28) == 0x3c7) {
        if (*(int **)(iVar5 + 0x3c4) == in_ECX) {
          if (*(int **)(iVar5 + 0x3c4) == (int *)0x0) {
            if ((*(int *)(iVar5 + 0x3bc) == 0) || (*(int *)(*(int *)(iVar5 + 0x3bc) + 0x3c4) == 0))
            goto LAB_004b8675;
          }
          else {
            local_40 = (int *)(iVar5 + 0x3c4);
            FUN_004cf210(&local_40);
          }
          iVar9 = *(int *)(iVar5 + 0x3bc);
          *(undefined4 *)(iVar5 + 0x3c4) = 0;
          if (iVar9 != 0) {
            if (*(int *)(iVar9 + 0x3c4) != 0) {
              local_40 = (int *)(iVar9 + 0x3c4);
              FUN_004cf210(&local_40);
            }
            *(int *)(iVar9 + 0x3c4) = 0;
          }
        }
      }
LAB_004b8675:
      local_54 = (float)((int)local_54 + 1);
    } while ((uint)local_54 < (uint)local_4c[0x499]);
  }
  piVar10 = local_5c;
  if (local_5c == (int *)0x0) {
    FUN_00a112c0(4,"no doors to enter from!\n");
    *(undefined2 *)(in_ECX + 0x104) = 0xf;
    ExceptionList = local_1c;
    return (int *)&DAT_0000000f;
  }
LAB_004b8213:
  uVar1 = FUN_004bb550(&local_50);
  if ((local_50 == DAT_00c7b640) && ((float)local_4c == DAT_00c7b644)) {
    uVar1 = FUN_00a112c0(0x10,"exit velocity is zero\n");
  }
  if ((local_50 != DAT_00c7b640) ||
     (piVar4 = (int *)(uint)CONCAT11(((float)local_4c == DAT_00c7b644) << 6 |
                                     (NAN((float)local_4c) || NAN(DAT_00c7b644)) << 2 | 2U |
                                     (float)local_4c < DAT_00c7b644,uVar1),
     (float)local_4c != DAT_00c7b644)) {
    *(undefined1 *)((int)in_ECX + 0x171) = 1;
    in_ECX[0x62] = 4;
    in_ECX[0x57] = *(int *)(in_ECX[0xcc] + 0x24);
    local_54 = (float)in_ECX[0xf5];
    piVar4 = (int *)0x0;
    if (local_54 != 0.0) {
      FUN_004cf0f0(1);
      FUN_004cf030(piVar10 + 0xcd,&local_50);
      iVar5 = *(int *)((int)local_54 + 0x340);
      in_ECX[0xcf] = *(int *)((int)local_54 + 0x33c);
      in_ECX[0xd0] = iVar5;
      FUN_004bb920(in_ECX);
      piVar4 = (int *)in_ECX[0xef];
      local_40 = piVar4;
      if (in_ECX[0x2d9] == 6) {
        if (*(char *)((int)in_ECX + 0xba1) == '\0') {
          uVar2 = FUN_006eef60();
          piVar4 = (int *)(uVar2 & 7);
          if (((int *)(uVar2 & 7) == (int *)0x0) &&
             ((local_40 == (int *)0x0 || (piVar4 = local_40, 4 < local_40[0x117])))) {
            iVar5 = *(int *)(DAT_00c71678 + 0x18300);
            iVar3 = *(int *)(iVar5 + 0x12c0) + *(int *)(iVar5 + 0x12c4);
            iVar9 = 0;
            if (0 < iVar3) {
              iVar9 = iVar3;
            }
            piVar4 = (int *)(*(int *)(iVar5 + 0x12c8) + *(int *)(iVar5 + 0x12cc));
            piVar7 = (int *)0x0;
            if (0 < (int)piVar4) {
              piVar7 = piVar4;
            }
            piVar10 = local_5c;
            if (iVar9 - (int)piVar7 < 2) {
              iVar5 = FUN_004bb350();
              piVar4 = (int *)0x0;
              piVar10 = local_5c;
              if (iVar5 != 0) {
                local_54 = 0.0;
                local_44 = (int *)((0x87 < *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0x10) *
                                           *(int *)(*(int *)(DAT_00c71678 + 0x18300) + 0xc)) + 2);
                do {
                  local_5c = (int *)FUN_004bb350();
                  if (local_5c == (int *)0x0) break;
                  uVar6 = FUN_006eef60();
                  local_48 = (int *)FUN_00428b20(0x38a,1,&DAT_00c7b640,&DAT_00c7b640,in_ECX,0,uVar6)
                  ;
                  local_48[0x5a] = local_48[0x5a] & 0xfffffffb;
                  local_48[0x5b] = local_48[0x5b];
                  (**(code **)(*local_48 + 0xc))();
                  uVar6 = FUN_004bb550(local_68);
                  local_4c = (int *)FUN_006b7be0(local_5c + 0xcd,uVar6);
                  local_2c = 0;
                  local_28 = 0xf;
                  local_3c[0] = (char *)0x0;
                  local_3c[0] = (char *)FUN_0040cf00();
                  local_2c = 0x21;
                  local_28 = 0x2f;
                  builtin_strncpy(local_3c[0],"gfx/965.001_hornfel minecart.anm2",0x22);
                  local_14 = 0;
                  FUN_0040bd50(local_3c,1);
                  local_14 = 0xffffffff;
                  if (0xf < local_28) {
                    uVar2 = local_28 + 1;
                    pcVar8 = local_3c[0];
                    if (0xfff < uVar2) {
                      pcVar8 = *(char **)(local_3c[0] + -4);
                      uVar2 = local_28 + 0x24;
                      if ((char *)0x1f < local_3c[0] + (-4 - (int)pcVar8)) {
                    /* WARNING: Subroutine does not return */
                        _invalid_parameter_noinfo_noreturn();
                      }
                    }
                    FUN_00aef15c(pcVar8,uVar2);
                  }
                  (**(code **)(*local_4c + 0xc))();
                  piVar10 = local_48;
                  if ((local_5c[0xf1] == 0) &&
                     ((local_5c[0xef] == 0 || (*(int *)(local_5c[0xef] + 0x3c4) == 0)))) {
                    local_5c[0xf1] = (int)local_48;
                    FUN_004cdcf0(local_5c + 0xf1);
                    iVar5 = local_5c[0xef];
                    if (iVar5 != 0) {
                      local_4c = (int *)(iVar5 + 0x3c4);
                      if (*(int *)(iVar5 + 0x3c4) != 0) {
                        local_48 = local_4c;
                        FUN_004cf210(&local_48);
                      }
                      *local_4c = (int)piVar10;
                      FUN_004cdcf0(local_4c);
                    }
                  }
                  local_54 = (float)((int)local_54 + 1);
                } while ((int)local_54 < (int)local_44);
                in_ECX[0x2d9] = 0xe;
                uVar2 = FUN_006eef60();
                *(undefined1 *)((int)in_ECX + 0xba1) = 100;
                *(short *)(in_ECX + 0x2e9) = (short)((ulonglong)uVar2 % 0x1e) + 0x1e;
                if (local_40 == (int *)0x0) {
                  ExceptionList = local_1c;
                  return (int *)0x0;
                }
                if (0x95 < local_40[0x117]) {
                  ExceptionList = local_1c;
                  return local_40;
                }
                local_40[0x117] = 0x96;
                local_40[0x118] = 0x96;
                ExceptionList = local_1c;
                return local_40;
              }
            }
          }
        }
        if ((((in_ECX[0x2d9] == 6) && (*(char *)((int)in_ECX + 0xba2) == '\0')) &&
            (piVar4 = (int *)FUN_006eef60(), ((uint)piVar4 & 7) == 0)) &&
           ((piVar4 = (int *)piVar10[0xef], piVar4 != (int *)0x0 && (piVar4 != piVar10)))) {
          in_ECX[0x2d9] = 10;
          *(undefined4 *)((int)local_54 + 3000) = 0x3dcccccd;
          if (in_ECX[0x2fb] != 0) {
            local_44 = in_ECX + 0x2fb;
            FUN_004cf210(&local_44);
          }
          in_ECX[0x2fb] = (int)piVar10;
          FUN_004cdcf0(in_ECX + 0x2fb);
          *(undefined1 *)((int)in_ECX + 0xba2) = 100;
          uVar2 = FUN_006eef60();
          *(char *)((int)in_ECX + 0xba6) = (char)((ulonglong)uVar2 % 3) + '\x06';
          ExceptionList = local_1c;
          return (int *)(uVar2 / 3);
        }
      }
      if (in_ECX[0x2d9] == 7) {
        in_ECX[0x2d9] = 0xb;
      }
      else {
        in_ECX[0x2d9] = 3;
        uVar2 = FUN_006eef60();
        *(short *)(in_ECX + 0x2e9) = (short)((ulonglong)uVar2 % 0xf) + 0xf;
        uVar2 = FUN_006eef60();
        piVar4 = (int *)(uVar2 / 3);
        if (uVar2 % 3 == 0) {
          local_44 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x1264);
          if (local_44 != (int *)0x0) {
            piVar10 = *(int **)(*(int *)(DAT_00c71678 + 0x18300) + 0x125c);
            uVar2 = 0;
            piVar4 = local_44;
            do {
              iVar5 = *(int *)(*piVar10 + 0x28);
              if ((iVar5 == 0x333) || ((iVar5 == 4 && (*(int *)(*piVar10 + 0x2c) == 0xe)))) {
                uVar2 = uVar2 + 1;
              }
              piVar10 = piVar10 + 1;
              piVar4 = (int *)((int)piVar4 + -1);
            } while (piVar4 != (int *)0x0);
            in_ECX = local_48;
            if (3 < uVar2) {
              ExceptionList = local_1c;
              return piVar10;
            }
          }
          piVar10 = (int *)0x0;
          local_40 = (int *)0x7149f2ca;
          if (*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8) >> 2 != 0) {
            do {
              iVar5 = FUN_00417870(piVar10);
              piVar10 = (int *)((int)piVar10 + 1);
              fVar11 = (float)in_ECX[0xd0] - *(float *)(iVar5 + 0x340);
              fVar12 = (float)in_ECX[0xcf] - *(float *)(iVar5 + 0x33c);
              piVar7 = (int *)(*(int *)(DAT_00c71678 + 0x1baac) - *(int *)(DAT_00c71678 + 0x1baa8)
                              >> 2);
              piVar4 = (int *)(fVar11 * fVar11 + fVar12 * fVar12);
              if ((float)local_40 <= (float)piVar4) {
                piVar4 = local_40;
              }
              local_40 = piVar4;
            } while (piVar10 < piVar7);
            if ((float)piVar4 <= 57600.0) {
              ExceptionList = local_1c;
              return piVar7;
            }
          }
          local_40 = (int *)0x2;
          do {
            uVar6 = FUN_006eef60();
            iVar5 = FUN_006eef60();
            piVar4 = (int *)(((float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                              2.3283064e-10 * 40.0 - 20.0) * 0.017453292);
            local_44 = piVar4;
            FUN_0041d540();
            piVar10 = local_44;
            local_48 = piVar4;
            FUN_0041d520();
            local_58 = local_50 * (float)local_48 - (float)local_4c * (float)piVar10;
            local_54 = (float)local_4c * (float)local_48 + local_50 * (float)piVar10;
            iVar5 = FUN_006eef60();
            fVar11 = (float)((double)iVar5 + (double)(&DAT_00bacb00)[-(iVar5 >> 0x1f)]) *
                     2.3283064e-10 * 3.14;
            piVar10 = (int *)(fVar11 + fVar11);
            local_44 = piVar10;
            FUN_0041d540();
            local_60 = (float)piVar10 * 6.0 + (float)in_ECX[0xcf];
            piVar10 = local_44;
            FUN_0041d520();
            local_5c = (int *)((float)piVar10 * 6.0 + (float)in_ECX[0xd0]);
            iVar5 = FUN_00428b20(0x333,0,&local_60,&local_58,in_ECX,0,uVar6);
            if (*(int *)(iVar5 + 0x3bc) != 0) {
              local_44 = (int *)(iVar5 + 0x3bc);
              FUN_004cf210(&local_44);
            }
            *(undefined4 *)(iVar5 + 0x3bc) = in_ECX;
            FUN_004cdcf0((undefined4 *)(iVar5 + 0x3bc));
            *(uint *)(iVar5 + 0x168) = *(uint *)(iVar5 + 0x168) & 0xfffffffb;
            local_40 = (int *)((int)local_40 + -1);
            piVar4 = *(int **)(iVar5 + 0x16c);
            *(int **)(iVar5 + 0x16c) = piVar4;
          } while (local_40 != (int *)0x0);
        }
      }
    }
  }
  ExceptionList = local_1c;
  return piVar4;
}

