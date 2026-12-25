/* Static decompiler output; not original source. Address 0x00aadf90 */

void FUN_00aadf90(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int in_EDX;
  int iVar6;
  int iVar7;
  
  iVar5 = *(int *)(in_ECX + 0x1448);
  iVar3 = *(int *)(in_ECX + 0xb54 + param_1 * 4);
  iVar6 = param_1 * 2;
  if (iVar6 <= iVar5) {
    do {
      iVar7 = iVar6;
      if (iVar6 < iVar5) {
        iVar5 = *(int *)(in_ECX + 0xb58 + iVar6 * 4);
        iVar4 = *(int *)(in_ECX + 0xb54 + iVar6 * 4);
        uVar1 = *(ushort *)(in_EDX + iVar5 * 4);
        uVar2 = *(ushort *)(in_EDX + iVar4 * 4);
        if ((uVar1 < uVar2) ||
           ((uVar1 == uVar2 &&
            (*(byte *)(iVar5 + 0x1450 + in_ECX) <= *(byte *)(iVar4 + 0x1450 + in_ECX))))) {
          iVar7 = iVar6 + 1;
        }
      }
      iVar5 = *(int *)(in_ECX + 0xb54 + iVar7 * 4);
      uVar1 = *(ushort *)(in_EDX + iVar3 * 4);
      uVar2 = *(ushort *)(in_EDX + iVar5 * 4);
      if (uVar1 < uVar2) {
        *(int *)(in_ECX + 0xb54 + param_1 * 4) = iVar3;
        return;
      }
      if ((uVar1 == uVar2) &&
         (*(byte *)(iVar3 + 0x1450 + in_ECX) <= *(byte *)(iVar5 + 0x1450 + in_ECX))) break;
      *(int *)(in_ECX + 0xb54 + param_1 * 4) = iVar5;
      iVar5 = *(int *)(in_ECX + 0x1448);
      iVar6 = iVar7 * 2;
      param_1 = iVar7;
    } while (iVar6 <= iVar5);
  }
  *(int *)(in_ECX + 0xb54 + param_1 * 4) = iVar3;
  return;
}

