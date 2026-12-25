/* Static decompiler output; not original source. Address 0x004291c0 */

void FUN_004291c0(void)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *in_ECX;
  int iVar9;
  int iVar10;
  undefined8 local_1c;
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &LAB_00af1ae0;
  local_10 = ExceptionList;
  uVar5 = DAT_00bf93b4 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  iVar9 = in_ECX[1];
  iVar6 = iVar9 + 1;
  in_ECX[1] = iVar6;
  iVar3 = DAT_00c7169c;
  switch(*in_ECX) {
  case 2:
    cVar4 = *(char *)(in_ECX + 6);
    local_1c._4_4_ = 3.0;
    if (cVar4 != '\0') {
      local_1c._4_4_ = 6.0;
    }
    local_14 = 0x5a;
    if (cVar4 == '\0') {
      local_14 = -1;
    }
    iVar10 = 0x48;
    if (cVar4 == '\0') {
      iVar10 = 0x43;
    }
    if ((iVar9 < iVar10) && (iVar10 <= iVar6)) {
      *(undefined4 *)(*(int *)(DAT_00c7169c + 0x29fbc) * 0x184 + 0x2a138 + DAT_00c7169c) = 0;
      *(undefined4 *)(*(int *)(iVar3 + 0x29fbc) * 0x184 + 0x2a13c + iVar3) = 0x3ca3d70a;
      *(undefined4 *)(iVar3 + 0x2a2cc) = 0;
      iVar6 = in_ECX[1];
    }
    if ((cVar4 != '\0') && (iVar6 == local_14)) {
      FUN_0092dc30(0x341,0x3f800000,1,0,0x3f800000,0);
      iVar6 = in_ECX[1];
    }
    if ((int)(local_1c._4_4_ * 30.0) <= iVar6) {
      FUN_00429810(3);
      ExceptionList = local_10;
      return;
    }
    break;
  case 3:
    if (*(float *)(DAT_00c71678 + 0x26598) <= 0.0) {
      *in_ECX = 4;
      in_ECX[1] = 0;
      FUN_009bea10(1);
      ExceptionList = local_10;
      return;
    }
    break;
  case 4:
    (**(code **)(*(int *)in_ECX[3] + 0x10))();
    cVar4 = (**(code **)(*(int *)in_ECX[3] + 0x1c))();
    if (cVar4 != '\0') {
      FUN_00429810(5);
      ExceptionList = local_10;
      return;
    }
    break;
  case 5:
    local_1c = (**(code **)(*(int *)in_ECX[3] + 0x20))(uVar5);
    local_14 = (int)local_1c;
    if (local_1c != 0) {
      FUN_0090abf0(&local_1c);
      iVar6 = FUN_004253d0();
      fVar1 = (float)in_ECX[5];
      *(float *)(iVar6 + 0x33c) =
           *(float *)(iVar6 + 0x33c) + ((float)in_ECX[4] - *(float *)(iVar6 + 0x33c)) * 0.1;
      *(float *)(iVar6 + 0x340) =
           *(float *)(iVar6 + 0x340) + (fVar1 - *(float *)(iVar6 + 0x340)) * 0.1;
      FUN_00944d10(in_ECX + 4);
    }
    uVar5 = 0;
    piVar7 = (int *)(DAT_00c71678 + 0x1baa8);
    iVar6 = DAT_00c71678;
    lVar2 = local_1c;
    if (*(int *)(DAT_00c71678 + 0x1baac) - *piVar7 >> 2 != 0) {
      do {
        iVar9 = piVar7[1];
        lVar2 = local_1c;
        if (iVar9 - *piVar7 >> 2 == 0) {
          FUN_00a112c0(0x10,"PlayerManager::GetPlayer() : There are no players! \n");
          iVar9 = piVar7[1];
          iVar6 = DAT_00c71678;
          lVar2 = local_1c;
        }
        piVar7 = (int *)*piVar7;
        if (uVar5 < (uint)(iVar9 - (int)piVar7 >> 2)) {
          piVar7 = piVar7 + uVar5;
        }
        iVar9 = *piVar7;
        piVar7 = (int *)(iVar6 + 0x1baa8);
        uVar5 = uVar5 + 1;
        *(float *)(iVar9 + 0x360) = *(float *)(iVar9 + 0x360) * 0.95;
        *(float *)(iVar9 + 0x364) = *(float *)(iVar9 + 0x364) * 0.95;
        local_1c = lVar2;
      } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1baac) - *piVar7 >> 2));
    }
    local_1c._4_4_ = (float)((ulonglong)lVar2 >> 0x20);
    local_1c = lVar2;
    if (in_ECX[1] == 0x1e) {
      if (local_14 != 0 || local_1c._4_4_ != 0.0) {
        uVar8 = FUN_006eef60();
        FUN_006fe410(1000,0x27,in_ECX + 4,&DAT_00c7b640,0,2,uVar8,0);
        ExceptionList = local_10;
        return;
      }
    }
    else if (in_ECX[1] == 0x8c) {
      *in_ECX = 6;
      in_ECX[1] = 0;
      FUN_008ca600(in_ECX[2]);
    }
  }
  ExceptionList = local_10;
  return;
}

