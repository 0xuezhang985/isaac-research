/* Static decompiler output; not original source. Address 0x0090ca40 */

void FUN_0090ca40(uint param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  void *_Dst;
  int *piVar7;
  int in_ECX;
  void *_Src;
  undefined4 *puVar8;
  int iVar9;
  
  uVar3 = param_1;
  if (param_2 == '\0') {
    piVar7 = (int *)(param_1 + 0x28);
    param_1 = param_1 & 0xffffff;
    (**(code **)(*piVar7 + 0x14))((int)&param_1 + 3,1,1);
    param_1 = 0;
    (**(code **)(*(int *)(uVar3 + 0x28) + 0x14))(&param_1,4,1);
    (**(code **)(*(int *)(uVar3 + 0x28) + 0xc))(0,0);
    uVar4 = param_1;
    uVar1 = *(uint *)(in_ECX + 0xc);
    if (uVar1 < param_1) {
      FUN_00a112c0(1,"[Frame %d] Notify Game Start being delayed until frame %d \n",uVar1,param_1);
      *(undefined4 *)(in_ECX + 0x18a4) = 0;
      if (*(int *)(in_ECX + 0x18a8) != 0) {
        FUN_00aef15c(*(int *)(in_ECX + 0x18a8),1);
        *(undefined4 *)(in_ECX + 0x18a8) = 0;
      }
      *(undefined4 *)(in_ECX + 0x18ac) = 0;
      *(uint *)(in_ECX + 0x18a4) = uVar4;
      *(undefined4 *)(in_ECX + 0x18ac) = *(undefined4 *)(uVar3 + 4);
      _Dst = (void *)FUN_00a0f4e0();
      *(void **)(in_ECX + 0x18a8) = _Dst;
      _Src = *(void **)(uVar3 + 0x18);
      if (_Src == (void *)0x0) {
        _Src = *(void **)(uVar3 + 0xc);
      }
      memcpy(_Dst,_Src,*(size_t *)(in_ECX + 0x18ac));
      return;
    }
    FUN_00a112c0(1,"[Frame %d] Notify Game Start \n",uVar1);
    if (param_2 == '\0') goto LAB_0090cb79;
  }
  else {
    FUN_00a112c0(1,"[Frame %d] Notify Game Start \n",*(undefined4 *)(in_ECX + 0xc));
  }
  iVar2 = DAT_00c71678;
  iVar9 = 0x15;
  puVar8 = (undefined4 *)(DAT_00c71678 + 0x1bc14);
  *(undefined4 *)(DAT_00c71678 + 0x1bbe4) = *(undefined4 *)(DAT_00c71678 + 0x1bbe0);
  do {
    puVar8[1] = *puVar8;
    iVar9 = iVar9 + -1;
    puVar8 = puVar8 + 0xd;
  } while (iVar9 != 0);
  *(undefined1 *)(iVar2 + 0x1c030) = 0;
LAB_0090cb79:
  param_1 = param_1 & 0xffffff;
  (**(code **)(*(int *)(uVar3 + 0x28) + 0x14))((int)&param_1 + 3,1,1);
  if (param_1._3_1_ == '\x04') {
    FUN_00917a50();
  }
  else if (param_1._3_1_ == '\x05') {
    FUN_00917fd0();
  }
  else {
    FUN_00a112c0(0x10,"Unknown game start message type\n");
  }
  FUN_0090d9b0();
  cVar5 = param_2;
  iVar2 = DAT_00c7169c;
  *(undefined4 *)(DAT_00c7169c + 0x4aa68) = 0x42c00000;
  *(undefined4 *)(iVar2 + 0x4ab98) = 0x42c00000;
  if (param_2 != '\0') {
    piVar7 = *(int **)(iVar2 + 0x4b278);
    if (piVar7 != *(int **)(iVar2 + 0x4b27c)) {
      do {
        cVar6 = (**(code **)(*piVar7 + 0x14))();
        if (cVar6 != '\0') {
          if ((piVar7[3] == 9) || (piVar7[3] == 0x1e)) {
            FUN_00929b40(0x15,0xffffffff);
            if ((*(char *)(DAT_00c7169c + 0x14) != '\0') && (*(char *)(DAT_00c7169c + 4000) != '\0')
               ) {
              *(char *)(DAT_00c7169c + 0x14) = '\0';
              FUN_009292c0();
              iVar2 = DAT_00c7169c;
              piVar7 = (int *)SteamInternal_ContextInit(&PTR_FUN_00c5c3a4);
              if ((*piVar7 == 0) || (*(char *)(iVar2 + 0x2a3a4) == '\0')) {
                FUN_009294f0();
              }
              else {
                FUN_00928ee0();
              }
            }
          }
          break;
        }
        piVar7 = piVar7 + 5;
      } while (piVar7 != *(int **)(iVar2 + 0x4b27c));
    }
    memset(&DAT_00c716a0,0,0xb74);
  }
  DAT_00c71672 = 1;
  FUN_0091adf0(DAT_00c7169c + 0x14);
  iVar2 = DAT_00c7169c;
  FUN_00a112c0(1,"Setting PersistentGameData ReadOnly to %s\n","False");
  *(undefined1 *)(iVar2 + 0x15) = 0;
  if ((cVar5 == '\0') && (DAT_00c72a20 == 0)) {
    FUN_0090d3f0();
  }
  return;
}

