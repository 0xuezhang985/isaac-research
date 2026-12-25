/* Static decompiler output; not original source. Address 0x00a16c60 */

undefined4 FUN_00a16c60(uint param_1,undefined1 *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int in_ECX;
  uint *puVar7;
  int iVar8;
  undefined1 local_20 [8];
  int local_18;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b10fa0;
  local_10 = ExceptionList;
  uVar3 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = in_ECX;
  iVar4 = FUN_00a5a7a0(0,0,uVar3);
  iVar8 = *(int *)(in_ECX + 0xc) - *(int *)(in_ECX + 8) >> 2;
  do {
    iVar8 = iVar8 + -1;
    if (iVar8 < 0) {
      if (iVar4 != 0) {
        if (DAT_00c7de78 == 0) {
          puVar7 = &DAT_00c7f618;
        }
        else {
          puVar7 = (uint *)(DAT_00c7de78 + 0x30);
        }
        uVar1 = *(uint *)(iVar4 + -4);
        uVar3 = *puVar7;
        *puVar7 = *puVar7 - uVar1;
        puVar7[1] = puVar7[1] - (uint)(uVar3 < uVar1);
        free((void *)(iVar4 + -4));
      }
      ExceptionList = local_10;
      return 0;
    }
    if (DAT_00c37b14 != 0) {
      iVar5 = FUN_00a5a7a0(0,0,uVar3);
      cVar2 = FUN_00a17f40(iVar5,0);
      param_1 = CONCAT13(cVar2,(undefined3)param_1);
      if (iVar5 != 0) {
        FUN_00aef15c(iVar5,1);
        cVar2 = param_1._3_1_;
      }
      in_ECX = local_14;
      if (cVar2 != '\0') {
        iVar4 = *(int *)(local_14 + 8);
        *param_2 = 1;
        ExceptionList = local_10;
        return *(undefined4 *)(iVar4 + iVar8 * 4);
      }
    }
    iVar5 = *(int *)(*(int *)(in_ECX + 8) + iVar8 * 4);
    param_1 = FUN_00a159d0();
    _Find_lower_bound<>(local_20,&param_1);
    in_ECX = local_14;
    if ((((*(char *)(local_18 + 0xd) == '\0') && (*(uint *)(local_18 + 0x10) <= param_1)) &&
        (local_18 != *(int *)(iVar5 + 4))) &&
       (piVar6 = (int *)FUN_00651990(&param_1), in_ECX = local_14, *piVar6 != 0)) {
      if (iVar4 != 0) {
        local_8 = 0;
        FUN_00a648b0(0,0);
      }
      *param_2 = 0;
      ExceptionList = local_10;
      return *(undefined4 *)(*(int *)(local_14 + 8) + iVar8 * 4);
    }
  } while( true );
}

