/* Static decompiler output; not original source. Address 0x00a63390 */

void FUN_00a63390(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  code *pcVar5;
  size_t _Size;
  void *_Dst;
  void *pvVar6;
  undefined4 uVar7;
  int in_ECX;
  char *pcVar8;
  int in_EDX;
  undefined4 *puVar9;
  
  if ((in_ECX != 0) && (in_EDX != 0)) {
    iVar4 = *(int *)(in_EDX + 0x34);
    if (iVar4 < *(int *)(in_EDX + 0x30) + 1) {
      pvVar6 = *(void **)(in_EDX + 0x38);
      if (pvVar6 == (void *)0x0) {
        *(undefined4 *)(in_EDX + 0x34) = 9;
        *(undefined4 *)(in_EDX + 0x30) = 0;
        pvVar6 = malloc(0x90);
        if (pvVar6 == (void *)0x0) {
LAB_00a6347e:
          FUN_00a64610();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        *(void **)(in_EDX + 0x38) = pvVar6;
      }
      else {
        iVar1 = *(int *)(in_EDX + 0x30) + 9;
        *(int *)(in_EDX + 0x34) = iVar1;
        _Size = iVar1 * 0x10;
        if (_Size == 0) {
          _Dst = (void *)0x0;
        }
        else {
          _Dst = malloc(_Size);
          if (_Dst == (void *)0x0) goto LAB_00a6347e;
        }
        *(void **)(in_EDX + 0x38) = _Dst;
        memcpy(_Dst,pvVar6,iVar4 << 4);
        free(pvVar6);
      }
    }
    puVar9 = (undefined4 *)(*(int *)(in_EDX + 0x30) * 0x10 + *(int *)(in_EDX + 0x38));
    pcVar8 = (char *)param_1[2];
    if (pcVar8 == (char *)0x0) {
      param_1[2] = &DAT_00b1a4ec;
      pcVar8 = "";
    }
    if (*pcVar8 == '\0') {
      puVar9[3] = 0;
      uVar7 = 0xffffffff;
    }
    else {
      pcVar2 = pcVar8 + 1;
      do {
        cVar3 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar3 != '\0');
      puVar9[3] = (int)pcVar8 - (int)pcVar2;
      uVar7 = *param_1;
    }
    *puVar9 = uVar7;
    puVar9[2] = param_1[2];
    puVar9[1] = param_1[1];
    *(int *)(in_EDX + 0x30) = *(int *)(in_EDX + 0x30) + 1;
  }
  return;
}

