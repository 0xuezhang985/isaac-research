/* Static decompiler output; not original source. Address 0x009adbb0 */

void FUN_009adbb0(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                 undefined4 *param_5,int param_6,undefined4 param_7)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  *(undefined1 *)(in_ECX + 0x390) = param_3;
  *(undefined1 *)(in_ECX + 0x392) = param_4;
  *(undefined1 *)(in_ECX + 0x391) = param_2;
  *(undefined4 *)(in_ECX + 0x10) = *param_5;
  puVar8 = (undefined4 *)(in_ECX + 0x14);
  for (iVar5 = 0xa9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = 0xffffffff;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(in_ECX + 0x388) = 0xffffffff;
  *(undefined4 *)(in_ECX + 0x374) = *(undefined4 *)(in_ECX + 0x370);
  *(undefined4 *)(in_ECX + 0x380) = *(undefined4 *)(in_ECX + 0x37c);
  *(undefined4 *)(in_ECX + 0x38c) = 0;
  *(undefined1 *)(in_ECX + 0x393) = 1;
  FUN_00752e40(0);
  *(undefined4 *)(in_ECX + 0x368) = *(undefined4 *)(in_ECX + 0x364);
  FUN_009b04d0(param_1,param_7);
  FUN_009afc70();
  _param_3 = *(int **)(in_ECX + 0x370);
  iVar3 = *(int *)(in_ECX + 0x374) - (int)_param_3;
  iVar5 = 5;
  while ((iVar3 >> 2 < param_6 && (0 < iVar5))) {
    FUN_00a112c0(1,"not enough dead ends, trying to make new one\n");
    FUN_009af1e0();
    FUN_009afc70();
    _param_3 = *(int **)(in_ECX + 0x370);
    iVar3 = *(int *)(in_ECX + 0x374) - (int)_param_3;
    iVar5 = iVar5 + -1;
  }
  piVar7 = *(int **)(in_ECX + 0x374);
  if (_param_3 != piVar7) {
    do {
      piVar1 = _param_3 + 1;
      piVar6 = _param_3;
      if (piVar1 != piVar7) {
        piVar4 = piVar1;
        do {
          piVar2 = piVar4;
          if (*(int *)(*(int *)(in_ECX + 0x364) + 0x40 + *piVar4 * 0x48) <=
              *(int *)(*(int *)(in_ECX + 0x364) + 0x40 + *piVar6 * 0x48)) {
            piVar2 = piVar6;
          }
          piVar6 = piVar2;
          piVar4 = piVar4 + 1;
        } while (piVar4 != piVar7);
      }
      iVar5 = *_param_3;
      *_param_3 = *piVar6;
      *piVar6 = iVar5;
      piVar7 = *(int **)(in_ECX + 0x374);
      _param_3 = piVar1;
    } while (piVar1 != piVar7);
  }
  return;
}

