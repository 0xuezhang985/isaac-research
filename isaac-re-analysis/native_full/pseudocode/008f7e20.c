/* Static decompiler output; not original source. Address 0x008f7e20 */

void FUN_008f7e20(void)

{
  uint *_Memory;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  uint *puVar8;
  int *in_ECX;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b07a00;
  local_10 = ExceptionList;
  uVar7 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar13 = (int *)*in_ECX;
  if (piVar13 != (int *)in_ECX[1]) {
    do {
      iVar9 = *piVar13;
      if (*(char *)(iVar9 + 0xfd) != '\0') {
        piVar12 = (int *)**(int **)(iVar9 + 0xe4);
        if (piVar12 != *(int **)(iVar9 + 0xe4)) {
          do {
            FUN_00709150(piVar12[2] + 0x68);
            (**(code **)(*(int *)(piVar12[2] + 0x18) + 4))();
            iVar9 = piVar12[2];
            uVar11 = 5;
            iVar10 = DAT_00c7de78;
            if (5 < *(int *)(iVar9 + 0x74) + 5U) {
              do {
                iVar9 = *(int *)(*(int *)(iVar9 + 0x7c) + uVar11 * 8);
                puVar8 = (uint *)(iVar10 + 0x30);
                if (iVar10 == 0) {
                  puVar8 = &DAT_00c7f618;
                }
                if (iVar9 != 0) {
                  _Memory = (uint *)(iVar9 + -4);
                  uVar3 = *_Memory;
                  uVar2 = *puVar8;
                  *puVar8 = *puVar8 - uVar3;
                  puVar8[1] = puVar8[1] - (uint)(uVar2 < uVar3);
                  free(_Memory);
                  iVar10 = DAT_00c7de78;
                }
                iVar9 = piVar12[2];
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(int *)(iVar9 + 0x74) + 5U);
            }
            iVar9 = *(int *)(iVar9 + 0x7c);
            if (iVar10 == 0) {
              puVar8 = &DAT_00c7f618;
            }
            else {
              puVar8 = (uint *)(iVar10 + 0x30);
            }
            if (iVar9 != 0) {
              uVar2 = *(uint *)(iVar9 + -4);
              uVar11 = *puVar8;
              *puVar8 = *puVar8 - uVar2;
              puVar8[1] = puVar8[1] - (uint)(uVar11 < uVar2);
              free((void *)(iVar9 + -4));
            }
            local_8 = 0xffffffff;
            iVar9 = piVar12[2];
            if (iVar9 != 0) {
              piVar1 = (int *)(iVar9 + 0x70);
              FUN_004235c0(piVar1,*(undefined4 *)(*piVar1 + 4));
              FUN_00aef15c(*piVar1,0x2c);
              local_8 = 2;
              if (((*(int **)(iVar9 + 0x6c) != (int *)0x0) &&
                  (cVar6 = (**(code **)(**(int **)(iVar9 + 0x6c) + 0xc))(), cVar6 != '\0')) &&
                 (DAT_00c71644 != (code *)0x0)) {
                (*DAT_00c71644)(iVar9 + 0x68);
              }
              local_8 = 0xffffffff;
              *(undefined ***)(iVar9 + 0x18) = KAGE::Graphics::ShaderBase::vftable;
              FUN_00a149a0();
              FID_conflict__Tidy();
              FUN_00a15310();
              FUN_0040d040();
              FUN_00aef15c(iVar9,0x80);
            }
            iVar9 = *piVar13;
            piVar12 = (int *)*piVar12;
          } while (piVar12 != (int *)*(int *)(iVar9 + 0xe4));
        }
        puVar4 = *(undefined4 **)(iVar9 + 0xe4);
        *(undefined4 *)puVar4[1] = 0;
        puVar4 = (undefined4 *)*puVar4;
        while (puVar4 != (undefined4 *)0x0) {
          puVar5 = (undefined4 *)*puVar4;
          FUN_00aef15c(puVar4,0xc,uVar7);
          puVar4 = puVar5;
        }
        *(undefined4 *)*(undefined4 *)(iVar9 + 0xe4) = *(undefined4 *)(iVar9 + 0xe4);
        *(int *)(*(int *)(iVar9 + 0xe4) + 4) = *(int *)(iVar9 + 0xe4);
        *(undefined4 *)(iVar9 + 0xe8) = 0;
      }
      piVar13 = piVar13 + 1;
    } while (piVar13 != (int *)in_ECX[1]);
  }
  ExceptionList = local_10;
  return;
}

