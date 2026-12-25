/* Static decompiler output; not original source. Address 0x006cae60 */

undefined4 FUN_006cae60(char param_1,int param_2)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int in_ECX;
  float in_XMM1_Da;
  undefined4 local_14;
  float local_10;
  float local_8;
  
  local_8 = *(float *)(in_ECX + 0x16c);
  if (((*(uint *)(in_ECX + 0x168) & 0x200) == 0) && ((*(uint *)(in_ECX + 0x168) & 0x1000a00) == 0))
  {
    if (*(int *)(in_ECX + 0xf1c) != -1) {
      pfVar2 = (float *)FUN_006d85a0(&local_14);
      if ((*pfVar2 == DAT_00c7b640) && (pfVar2[1] == DAT_00c7b644)) {
        return 0;
      }
      return 1;
    }
    local_10 = in_XMM1_Da;
    iVar3 = FUN_006be840();
    cVar1 = FUN_006d7d60(iVar3);
    if (cVar1 != '\0') {
      pfVar2 = (float *)(in_ECX + 0x33c);
      if (param_1 == '\0') {
        local_8 = *(float *)(iVar3 + 0x33c) - *pfVar2;
        _param_1 = *(float *)(iVar3 + 0x340) - *(float *)(in_ECX + 0x340);
      }
      else {
        local_8 = (*(float *)(iVar3 + 0x360) * 5.0 + *(float *)(iVar3 + 0x33c)) - *pfVar2;
        _param_1 = (*(float *)(iVar3 + 0x364) * 5.0 + *(float *)(iVar3 + 0x340)) -
                   *(float *)(in_ECX + 0x340);
      }
      if ((param_2 != 0) &&
         (cVar1 = FUN_006ac710(param_2,*(undefined4 *)(in_ECX + 0x20)), cVar1 == '\0')) {
        return 0;
      }
      if (_param_1 * _param_1 + local_8 * local_8 < local_10 * local_10) {
        local_10 = *(float *)(iVar3 + 0x340);
        local_14 = *(undefined4 *)(iVar3 + 0x33c);
        cVar1 = FUN_007f0df0(pfVar2,&local_14,3,999,0,0,0);
        if (cVar1 != '\0') {
          return 1;
        }
        if (*(int *)(in_ECX + 0xc64) == 8) {
          return 1;
        }
      }
    }
  }
  return 0;
}

