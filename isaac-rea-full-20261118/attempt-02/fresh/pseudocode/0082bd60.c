/* Static decompiler output; not original source. Address 0x0082bd60 */

undefined4 * FUN_0082bd60(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *in_ECX;
  undefined4 *puVar10;
  int local_8;
  
  *in_ECX = *param_1;
  piVar7 = param_1 + 1;
  if (in_ECX + 1 != piVar7) {
    if (0xf < (uint)param_1[6]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_0040ccd0(piVar7,param_1[5]);
  }
  piVar7 = param_1 + 7;
  if (in_ECX + 7 != piVar7) {
    if (0xf < (uint)param_1[0xc]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_0040ccd0(piVar7,param_1[0xb]);
  }
  piVar7 = param_1 + 0xd;
  if (in_ECX + 0xd != piVar7) {
    if (0xf < (uint)param_1[0x12]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_0040ccd0(piVar7,param_1[0x11]);
  }
  piVar7 = param_1 + 0x13;
  if (in_ECX + 0x13 != piVar7) {
    if (0xf < (uint)param_1[0x18]) {
      piVar7 = (int *)*piVar7;
    }
    FUN_0040ccd0(piVar7,param_1[0x17]);
  }
  piVar7 = in_ECX + 0x21;
  puVar10 = param_1 + 0x1d;
  local_8 = 2;
  do {
    if (piVar7 != puVar10 + 4) {
      piVar8 = puVar10 + -4;
      if (0xf < (uint)puVar10[1]) {
        piVar8 = (int *)*piVar8;
      }
      FUN_0040ccd0(piVar8,*puVar10);
    }
    piVar7[-2] = puVar10[2];
    piVar7[-1] = puVar10[3];
    if (piVar7 != puVar10 + 4) {
      iVar3 = *piVar7;
      FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
                (piVar7,*(undefined4 *)(iVar3 + 4));
      *(int *)(iVar3 + 4) = iVar3;
      *(int *)iVar3 = iVar3;
      *(int *)(iVar3 + 8) = iVar3;
      piVar7[1] = 0;
      uVar9 = FUN_0082e720(*(undefined4 *)(puVar10[4] + 4),*piVar7,param_1);
      *(undefined4 *)(*piVar7 + 4) = uVar9;
      piVar8 = (int *)*piVar7;
      piVar7[1] = *(int *)((int)param_1 + (4 - (int)in_ECX) + (int)piVar7);
      piVar4 = (int *)piVar8[1];
      if (*(char *)((int)piVar4 + 0xd) == '\0') {
        cVar2 = *(char *)(*piVar4 + 0xd);
        piVar6 = (int *)*piVar4;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*piVar6 + 0xd);
          piVar4 = piVar6;
          piVar6 = (int *)*piVar6;
        }
        *piVar8 = (int)piVar4;
        iVar3 = *(int *)(*piVar7 + 4);
        iVar5 = *(int *)(iVar3 + 8);
        cVar2 = *(char *)(iVar5 + 0xd);
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*(int *)(iVar5 + 8) + 0xd);
          iVar3 = iVar5;
          iVar5 = *(int *)(iVar5 + 8);
        }
        *(int *)(*piVar7 + 8) = iVar3;
      }
      else {
        *piVar8 = (int)piVar8;
        *(int *)(*piVar7 + 8) = *piVar7;
      }
    }
    puVar1 = puVar10 + 6;
    puVar10 = puVar10 + 0xb;
    *(undefined1 *)(piVar7 + 2) = *(undefined1 *)puVar1;
    piVar7 = piVar7 + 0xb;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  return in_ECX;
}

