/* Static decompiler output; not original source. Address 0x00ab4d40 */

void FUN_00ab4d40(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  size_t _Size;
  uint uVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  uint _Size_00;
  void *_Dst;
  int *piVar7;
  int iVar8;
  int local_c;
  
  piVar6 = (int *)*param_4;
  param_4 = (undefined4 *)0x0;
  _Size_00 = (uint)*(byte *)(*(int *)(param_2 + 4) + 0x94 + *(int *)(param_1 + 0x1b0));
  uVar4 = (uint)*(byte *)(*(int *)(param_2 + 4) + 0x9e + *(int *)(param_1 + 0x1b0));
  if (0 < *(int *)(param_1 + 0x114)) {
    do {
      puVar2 = (undefined1 *)*param_3;
      _Dst = (void *)*piVar6;
      pvVar5 = (void *)(*(int *)(param_1 + 0x5c) + (int)_Dst);
      while (_Dst < pvVar5) {
        uVar1 = *puVar2;
        puVar2 = puVar2 + 1;
        uVar3 = (uint)local_c >> 8;
        local_c = CONCAT31((int3)uVar3,uVar1);
        if (_Size_00 != 0) {
          memset(_Dst,local_c,_Size_00);
          _Dst = (void *)((int)_Dst + _Size_00);
        }
      }
      if (1 < uVar4) {
        iVar8 = uVar4 - 1;
        _Size = *(size_t *)(param_1 + 0x5c);
        if (0 < iVar8) {
          piVar7 = piVar6 + 1;
          do {
            memcpy((void *)*piVar7,*(void **)(((int)piVar6 - (int)(piVar6 + 1)) + (int)piVar7),_Size
                  );
            iVar8 = iVar8 + -1;
            piVar7 = piVar7 + 1;
          } while (0 < iVar8);
        }
      }
      param_4 = (undefined4 *)((int)param_4 + uVar4);
      param_3 = param_3 + 1;
      piVar6 = piVar6 + uVar4;
    } while ((int)param_4 < *(int *)(param_1 + 0x114));
  }
  return;
}

