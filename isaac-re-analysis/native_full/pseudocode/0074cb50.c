/* Static decompiler output; not original source. Address 0x0074cb50 */

undefined4 FUN_0074cb50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *in_ECX;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  
  iVar5 = FUN_0074c540(param_2,param_3);
  if (iVar5 == -2) {
    if ((*(int *)(DAT_00c71678 + 0x26584) != 0x2c) && (cVar4 = FUN_0074b710(), cVar4 != '\0')) {
      uVar10 = 1;
      goto LAB_0074cd43;
    }
  }
  else {
    iVar6 = FUN_00740bc0(iVar5,0xffffffff);
    if (*(int *)(iVar6 + 0x10) == 0) {
      uVar8 = 0;
      bVar2 = true;
      do {
        if (!bVar2) goto LAB_0074cd41;
        iVar6 = FUN_0074c540(iVar5,uVar8);
        if (((uint)(iVar6 % 0xd) < 0xd) && ((uint)(iVar6 / 0xd) < 0xd)) {
          piVar7 = (int *)FUN_00740bc0(iVar6,0xffffffff);
          if (piVar7[4] == 0) goto LAB_0074cce1;
          uVar9 = uVar8 + 2 & 0x80000003;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffffc) + 1;
          }
          if (((uVar9 == 3) || (uVar9 == 1)) && (*piVar7 % 0xd < iVar6 % 0xd)) {
            uVar9 = uVar9 + 4;
          }
          else if (((uVar9 == 0) || (uVar9 == 2)) && (*piVar7 / 0xd < iVar6 / 0xd)) {
            uVar9 = uVar9 + 4;
          }
          if ((((((*(uint *)(piVar7[4] + 0x38 + (uVar9 >> 5) * 4) & 1 << ((byte)uVar9 & 0x1f)) != 0)
                && (piVar7[2] != in_ECX[0x60c5])) &&
               ((*in_ECX != 0xb || ((uVar8 != 3 || (*piVar7 != in_ECX[0x60b4])))))) &&
              ((cVar4 = FUN_0074f030(), cVar4 == '\0' ||
               ((uVar8 != 3 || (*piVar7 != in_ECX[0x60b4])))))) ||
             (*(int *)(DAT_00c71678 + 0x26584) == 0x2c)) goto LAB_0074cce1;
          bVar1 = false;
        }
        else {
LAB_0074cce1:
          bVar1 = true;
        }
        uVar8 = uVar8 + 1;
        bVar3 = false;
        if (bVar1) {
          bVar3 = bVar2;
        }
        bVar2 = bVar3;
      } while (uVar8 < 4);
      if (bVar2) {
        FUN_007381b0(iVar5 % 0xd,iVar5 / 0xd,1);
        return param_1;
      }
    }
  }
LAB_0074cd41:
  uVar10 = 0;
LAB_0074cd43:
  FUN_007381b0(DAT_00c35d20,DAT_00c35d24,uVar10);
  return param_1;
}

