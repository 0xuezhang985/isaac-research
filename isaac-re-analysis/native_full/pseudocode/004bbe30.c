/* Static decompiler output; not original source. Address 0x004bbe30 */

void FUN_004bbe30(float *param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int in_ECX;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  int local_64;
  uint local_58;
  
  if ((*(char *)(in_ECX + 0x172) != '\0') && (*(char *)(in_ECX + 0x171) != '\0')) {
    fVar10 = DAT_00bf941c * DAT_00bf93e8;
    dVar11 = floor((double)((((*(float *)(in_ECX + 0x34c) + *(float *)(in_ECX + 0x33c)) - 60.0) *
                             0.65 + (DAT_00c78dc4 - 338.0) * 0.5) * fVar10 + 0.5));
    dVar12 = floor((double)((((*(float *)(in_ECX + 0x340) + *(float *)(in_ECX + 0x350)) - 140.0) *
                             0.65 + (DAT_00c78edc - 182.0) * 0.5) * fVar10 + 0.5));
    fVar1 = param_1[1];
    *(float *)(in_ECX + 0x1a4) = (float)dVar11 / fVar10 + *param_1;
    *(float *)(in_ECX + 0x1a8) = (float)dVar12 / fVar10 + fVar1;
    iVar2 = *(int *)(in_ECX + 0x7c);
    if ((iVar2 != 0) && (local_58 = 0, *(int *)(iVar2 + 0x1c) != 0)) {
      local_64 = 0;
      do {
        iVar9 = in_ECX + 0x1a4;
        iVar3 = *(int *)(local_64 + *(int *)(iVar2 + 0x18));
        iVar4 = FUN_0040a220();
        if ((iVar4 != 0) && (*(char *)(iVar4 + 0x2c) != '\0')) {
          if (iVar3 == 5) {
            uVar6 = *(uint *)(in_ECX + 0xbfc);
            uVar5 = *(int *)(in_ECX + 0xbf8) - 1;
            if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (uVar6 >> 2 & uVar5) * 4) +
                        (uVar6 & 3) * 4) != 0) {
              iVar3 = in_ECX + 0x1a4;
              iVar9 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (uVar6 >> 2 & uVar5) * 4) +
                              (uVar6 & 3) * 4);
              *(undefined4 *)(iVar9 + 0xdc) = *(undefined4 *)(iVar4 + 0x10);
              *(undefined4 *)(iVar9 + 0xe0) = *(undefined4 *)(iVar4 + 0x14);
              *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                 (*(uint *)(in_ECX + 0xbfc) >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) *
                                 4) + (*(uint *)(in_ECX + 0xbfc) & 3) * 4) + 0xec) =
                   *(undefined4 *)(iVar4 + 0x5c);
              iVar9 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(uint *)(in_ECX + 0xbfc) >> 2 &
                                       *(int *)(in_ECX + 0xbf8) - 1U) * 4) +
                              (*(uint *)(in_ECX + 0xbfc) & 3) * 4);
              *(undefined4 *)(iVar9 + 0xe4) = *(undefined4 *)(iVar4 + 0x18);
              *(undefined4 *)(iVar9 + 0xe8) = *(undefined4 *)(iVar4 + 0x1c);
              iVar4 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(uint *)(in_ECX + 0xbfc) >> 2 &
                                       *(int *)(in_ECX + 0xbf8) - 1U) * 4) +
                              (*(uint *)(in_ECX + 0xbfc) & 3) * 4);
              if (*(char *)(iVar4 + 0x151) != '\0') {
                if (*(char *)(iVar4 + 0xb8) == '\0') {
                  FUN_0040a030(iVar3,&DAT_00c7b640,&DAT_00c7b640);
                }
                else {
                  FUN_0040a030(iVar3,&DAT_00c7b640,&DAT_00c7b640);
                }
                FUN_0040a030(iVar3,&DAT_00c7b640,&DAT_00c7b640);
              }
              iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(uint *)(in_ECX + 0xbfc) >> 2 &
                                       *(int *)(in_ECX + 0xbf8) - 1U) * 4) +
                              (*(uint *)(in_ECX + 0xbfc) & 3) * 4);
              *(undefined4 *)(iVar3 + 0xdc) = DAT_00c7b640;
              *(undefined4 *)(iVar3 + 0xe0) = DAT_00c7b644;
              *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                 (*(uint *)(in_ECX + 0xbfc) >> 2 & *(int *)(in_ECX + 0xbf8) - 1U) *
                                 4) + (*(uint *)(in_ECX + 0xbfc) & 3) * 4) + 0xec) = 0;
              uVar6 = *(uint *)(in_ECX + 0xbfc);
              uVar7 = uVar6 >> 2;
              uVar5 = *(int *)(in_ECX + 0xbf8) - 1;
LAB_004bc385:
              iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) + (uVar7 & uVar5) * 4) +
                              (uVar6 & 3) * 4);
              *(undefined4 *)(iVar3 + 0xe4) = DAT_00c3793c;
              *(undefined4 *)(iVar3 + 0xe8) = DAT_00c37940;
            }
          }
          else if (iVar3 == 6) {
            uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
            uVar5 = uVar6 & 3;
            uVar6 = uVar6 >> 2;
            if (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                 (*(int *)(in_ECX + 0xbf8) - 1U & uVar6) * 4) + uVar5 * 4) != 0) {
              iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(int *)(in_ECX + 0xbf8) - 1U & uVar6) * 4) + uVar5 * 4);
              *(undefined4 *)(iVar3 + 0xdc) = *(undefined4 *)(iVar4 + 0x10);
              *(undefined4 *)(iVar3 + 0xe0) = *(undefined4 *)(iVar4 + 0x14);
              uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
              *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                 (*(int *)(in_ECX + 0xbf8) - 1U & uVar6 >> 2) * 4) + (uVar6 & 3) * 4
                        ) + 0xec) = *(undefined4 *)(iVar4 + 0x5c);
              uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
              iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(int *)(in_ECX + 0xbf8) - 1U & uVar6 >> 2) * 4) +
                              (uVar6 & 3) * 4);
              *(undefined4 *)(iVar3 + 0xe4) = *(undefined4 *)(iVar4 + 0x18);
              *(undefined4 *)(iVar3 + 0xe8) = *(undefined4 *)(iVar4 + 0x1c);
              uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
              iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(int *)(in_ECX + 0xbf8) - 1U & uVar6 >> 2) * 4) +
                              (uVar6 & 3) * 4);
              if (*(char *)(iVar3 + 0x151) != '\0') {
                if (*(char *)(iVar3 + 0xb8) == '\0') {
                  FUN_0040a030(iVar9,&DAT_00c7b640,&DAT_00c7b640);
                }
                else {
                  FUN_0040a030(iVar9,&DAT_00c7b640,&DAT_00c7b640);
                }
                FUN_0040a030(iVar9,&DAT_00c7b640,&DAT_00c7b640);
              }
              uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
              iVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                       (*(int *)(in_ECX + 0xbf8) - 1U & uVar6 >> 2) * 4) +
                              (uVar6 & 3) * 4);
              *(undefined4 *)(iVar3 + 0xdc) = DAT_00c7b640;
              *(undefined4 *)(iVar3 + 0xe0) = DAT_00c7b644;
              uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
              *(undefined4 *)
               (*(int *)(*(int *)(*(int *)(in_ECX + 0xbf4) +
                                 (*(int *)(in_ECX + 0xbf8) - 1U & uVar6 >> 2) * 4) + (uVar6 & 3) * 4
                        ) + 0xec) = 0;
              uVar7 = *(int *)(in_ECX + 0xbf8) - 1;
              uVar6 = *(int *)(in_ECX + 0xbfc) + 1;
              uVar5 = uVar6 >> 2;
              goto LAB_004bc385;
            }
          }
          else {
            if ((((iVar3 < 0) || (*(int *)(*(int *)(in_ECX + 0x78) + 0x80) <= iVar3)) &&
                (FUN_00a112c0(0x10,"LayerId out of bounds\n"), iVar3 < 0)) ||
               (*(int *)(*(int *)(in_ECX + 0x78) + 0x80) <= iVar3)) {
              uVar8 = 0;
            }
            else {
              uVar8 = *(undefined4 *)
                       (*(int *)(in_ECX + 0x80) +
                       *(int *)(*(int *)(in_ECX + 0x7c) + 0x38 + iVar3 * 4) * 4);
            }
            FUN_00409120(iVar9,uVar8,&DAT_00c7b640,&DAT_00c7b640,in_ECX + 0x48);
          }
        }
        local_58 = local_58 + 1;
        local_64 = local_64 + 0x10;
      } while (local_58 < *(uint *)(iVar2 + 0x1c));
    }
  }
  return;
}

