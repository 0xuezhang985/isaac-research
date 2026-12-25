/* Static decompiler output; not original source. Address 0x009dc830 */

void FUN_009dc830(void)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar6;
  uint uVar7;
  undefined1 local_2c [4];
  undefined8 local_28;
  undefined1 local_20 [4];
  int *local_1c;
  int *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0f645;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = in_ECX;
  if (in_ECX[3] == 0) {
    FUN_00a0f550(0);
    uVar4 = FUN_00a11f30(local_20,0x400,0x400,"Procedural Item Surface",extraout_ECX);
    local_8 = 0;
    FUN_007090c0(uVar4);
    local_8 = 1;
    if (((local_1c != (int *)0x0) && (cVar2 = (**(code **)(*local_1c + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(local_20);
    }
  }
  local_8 = 0xffffffff;
  if (in_ECX[5] == 0) {
    FUN_00a0f550(0);
    uVar4 = FUN_00a11f30(&local_28,0x200,0x200,"Procedural Item Collection Surface",extraout_ECX_00)
    ;
    local_8 = 2;
    FUN_007090c0(uVar4);
    local_8 = 3;
    if (((local_28._4_4_ != (int *)0x0) &&
        (cVar2 = (**(code **)(*local_28._4_4_ + 0xc))(), cVar2 != '\0')) &&
       (DAT_00c71644 != (code *)0x0)) {
      (*DAT_00c71644)(&local_28);
    }
  }
  local_8 = 0xffffffff;
  iVar6 = *in_ECX;
  local_14 = 0;
  if (in_ECX[1] - iVar6 >> 2 != 0) {
    do {
      piVar1 = *(int **)(iVar6 + local_14 * 4);
      if (piVar1 != (int *)0x0) {
        iVar6 = *piVar1;
        if (iVar6 != 0) {
          FUN_00722c10(uVar3);
          FUN_00aef15c(iVar6,0xe8);
        }
        uVar7 = 0;
        if (piVar1[0xc] - piVar1[0xb] >> 2 != 0) {
          do {
            FUN_00aef15c(*(undefined4 *)(piVar1[0xb] + uVar7 * 4),0x68);
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)(piVar1[0xc] - piVar1[0xb] >> 2));
        }
        FID_conflict__Tidy();
        FUN_00aef15c(piVar1,0x38);
      }
      local_14 = local_14 + 1;
      iVar6 = *local_18;
      in_ECX = local_18;
    } while (local_14 < (uint)(local_18[1] - iVar6 >> 2));
  }
  uVar3 = DAT_00c7169c;
  uVar7 = 0;
  in_ECX[1] = iVar6;
  in_ECX[8] = in_ECX[7];
  iVar6 = *(int *)(uVar3 + 0x2a404);
  local_14 = uVar3;
  if (*(int *)(uVar3 + 0x2a408) - iVar6 >> 2 != 0) {
    do {
      local_18 = *(int **)(iVar6 + uVar7 * 4);
      if ((((local_18 != (int *)0x0) && (*local_18 == 3)) &&
          ((((iVar6 = local_18[1], iVar6 != 0x1db &&
             (((iVar6 != 0x1e2 && (iVar6 != 0x129)) && (iVar6 != 0x203)))) &&
            ((iVar6 != 0x7f && (iVar6 != 0x1e3)))) && (iVar6 != 0x15b)))) &&
         (((iVar6 != 0x249 && (iVar6 != 0x1ea)) && ((iVar6 != 0x27c && (iVar6 != 0x274)))))) {
        puVar5 = (undefined4 *)in_ECX[8];
        if (puVar5 == (undefined4 *)in_ECX[9]) {
          FUN_00428590(puVar5,&local_18);
          uVar3 = local_14;
        }
        else {
          *puVar5 = local_18;
          in_ECX[8] = in_ECX[8] + 4;
        }
      }
      uVar7 = uVar7 + 1;
      iVar6 = *(int *)(uVar3 + 0x2a404);
    } while (uVar7 < (uint)(*(int *)(uVar3 + 0x2a408) - iVar6 >> 2));
  }
  iVar6 = in_ECX[10];
  FID_conflict__Erase_tree<fuzzer::fuzzer_allocator<std::_Tree_node<fuzzer::TracePC::PCTableEntry_const*,void*>_>_>
            (in_ECX + 10,*(undefined4 *)(iVar6 + 4));
  *(int *)(iVar6 + 4) = iVar6;
  *(int *)iVar6 = iVar6;
  *(int *)(iVar6 + 8) = iVar6;
  in_ECX[0xb] = 0;
  local_28 = 0;
  FUN_006856c0(&local_28);
  puVar5 = (undefined4 *)FUN_00684f30();
  if ((byte *)(puVar5 + 1) != (byte *)0x0) {
    *(byte *)(puVar5 + 1) = (byte)(DAT_00c798e4 >> 5) & 1;
  }
  *puVar5 = DAT_00c79948;
  FUN_00a18300(in_ECX[3],0);
  FUN_00a18230();
  FUN_00a18300(in_ECX[5],0);
  FUN_00a18230();
  if (DAT_00c79790 == 0) {
    FUN_00a112c0(0x10,"PopRenderTarget: stack is empty!\n");
  }
  puVar5 = (undefined4 *)FUN_00684f30();
  FUN_00a18300(*puVar5,*(undefined1 *)(puVar5 + 1));
  iVar6 = DAT_00c71678;
  DAT_00c79790 = DAT_00c79790 + -1;
  if (DAT_00c79790 == 0) {
    DAT_00c7978c = 0;
  }
  local_18 = (int *)0x4f;
  FUN_004288a0(local_2c,&local_18);
  if (((*(char *)((int)local_28._4_4_ + 0xd) == '\0') &&
      (*(int *)((int)local_28._4_4_ + 0x10) < 0x50)) &&
     (local_28._4_4_ != (int *)*(int *)(iVar6 + 0x1bbd8))) {
    FUN_009dcc70(1,0);
  }
  ExceptionList = local_10;
  return;
}

