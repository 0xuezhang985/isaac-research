/* Static decompiler output; not original source. Address 0x0095b180 */

void FUN_0095b180(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  bool bVar10;
  int *local_1c;
  int *local_18;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  iVar2 = DAT_00c7169c;
  local_8 = 0xffffffff;
  puStack_c = &LAB_00b0c42d;
  local_10 = ExceptionList;
  uVar4 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  FUN_00a20390(&local_1c,param_1);
  local_8 = 0;
  if (local_1c == (int *)0x0) {
    local_8 = 1;
  }
  else {
    puVar8 = *(undefined4 **)(iVar2 + 0x4abd8);
    if (puVar8 != *(undefined4 **)(iVar2 + 0x4abdc)) {
      do {
        iVar5 = (**(code **)(*local_1c + 0xc))(uVar4);
        if (iVar5 != 0) {
          pbVar9 = (byte *)*puVar8;
          pbVar6 = (byte *)(**(code **)(*local_1c + 0xc))();
          do {
            bVar1 = *pbVar6;
            bVar10 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_0095b217:
              uVar7 = -(uint)bVar10 | 1;
              goto LAB_0095b21c;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar10 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_0095b217;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          uVar7 = 0;
LAB_0095b21c:
          if (uVar7 == 0) {
            FUN_00835ba0(param_1);
            break;
          }
        }
        puVar8 = puVar8 + 0x41;
      } while (puVar8 != *(undefined4 **)(iVar2 + 0x4abdc));
    }
    FUN_00836370();
    local_8 = 2;
  }
  if (((local_18 != (int *)0x0) && (cVar3 = (**(code **)(*local_18 + 0xc))(), cVar3 != '\0')) &&
     (DAT_00c7e814 != (code *)0x0)) {
    (*DAT_00c7e814)(&local_1c);
  }
  ExceptionList = local_10;
  return;
}

