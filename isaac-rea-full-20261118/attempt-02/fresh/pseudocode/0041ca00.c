/* Static decompiler output; not original source. Address 0x0041ca00 */

int FUN_0041ca00(uint param_1,int param_2,int param_3)

{
  uint *puVar1;
  code *pcVar2;
  int *in_ECX;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint local_14;
  
  param_3 = (param_2 - *in_ECX >> 2) * 0x20 + param_3;
  if (param_1 == 0) {
    return param_3;
  }
  if (0x7fffffffU - in_ECX[3] < param_1) {
    FUN_0041cb50();
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  uVar3 = in_ECX[3] + 0x1f + param_1 >> 5;
  uVar5 = in_ECX[1] - *in_ECX >> 2;
  local_14 = 0;
  if (uVar3 < uVar5) {
    iVar4 = *in_ECX + uVar3 * 4;
  }
  else {
    if (uVar3 <= uVar5) goto LAB_0041ca93;
    if ((uint)(in_ECX[2] - *in_ECX >> 2) < uVar3) {
      FUN_0041d400(uVar3,&local_14);
      goto LAB_0041ca93;
    }
    iVar4 = FUN_0041d1b0(in_ECX[1],uVar3 - uVar5,&local_14);
  }
  in_ECX[1] = iVar4;
LAB_0041ca93:
  if (in_ECX[3] == 0) {
    in_ECX[3] = param_1;
  }
  else {
    puVar1 = (uint *)*in_ECX;
    FUN_0041c910(in_ECX[3]);
    iVar4 = in_ECX[3];
    in_ECX[3] = iVar4 + param_1;
    local_14 = 0;
    FUN_0041c910(iVar4 + param_1);
    FUN_0041c910(param_3);
    iVar4 = 0;
    puVar6 = puVar1;
    puVar7 = puVar1;
    while ((puVar1 != puVar7 || (iVar4 != 0))) {
      if (iVar4 == 0) {
        iVar4 = 0x1f;
        puVar7 = puVar7 + -1;
      }
      else {
        iVar4 = iVar4 + -1;
      }
      if (local_14 == 0) {
        local_14 = 0x1f;
        puVar6 = puVar6 + -1;
      }
      else {
        local_14 = local_14 - 1;
      }
      if ((*puVar7 & 1 << ((byte)iVar4 & 0x1f)) == 0) {
        *puVar6 = *puVar6 & ~(1 << (local_14 & 0x1f));
      }
      else {
        *puVar6 = *puVar6 | 1 << (local_14 & 0x1f);
      }
    }
  }
  return param_3;
}

