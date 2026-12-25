/* Static decompiler output; not original source. Address 0x00a95c50 */

void FUN_00a95c50(void)

{
  ushort *puVar1;
  uint _Size;
  int *piVar2;
  int iVar3;
  void *_Src;
  short sVar4;
  int iVar5;
  int *in_ECX;
  short *psVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint _Size_00;
  
  _Size = in_ECX[9];
  uVar10 = in_ECX[0x1b];
  do {
    uVar8 = in_ECX[0x19];
    uVar11 = (in_ECX[0xd] - uVar8) - uVar10;
    if (uVar11 == 0) {
      if ((uVar8 != 0) || (_Size_00 = _Size, uVar10 != 0)) {
LAB_00a95c8e:
        _Size_00 = uVar11;
        if (in_ECX[9] + -0x106 + _Size <= uVar8) {
          memcpy((void *)in_ECX[0xc],(void *)(in_ECX[0xc] + _Size),_Size);
          iVar9 = in_ECX[0x11];
          in_ECX[0x1a] = in_ECX[0x1a] - _Size;
          in_ECX[0x19] = in_ECX[0x19] - _Size;
          in_ECX[0x15] = in_ECX[0x15] - _Size;
          psVar6 = (short *)(in_ECX[0xf] + iVar9 * 2);
          do {
            puVar1 = (ushort *)(psVar6 + -1);
            psVar6 = psVar6 + -1;
            sVar4 = *puVar1 - (short)_Size;
            if (*puVar1 < _Size) {
              sVar4 = 0;
            }
            *psVar6 = sVar4;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
          psVar6 = (short *)(in_ECX[0xe] + _Size * 2);
          uVar10 = _Size;
          do {
            puVar1 = (ushort *)(psVar6 + -1);
            psVar6 = psVar6 + -1;
            sVar4 = *puVar1 - (short)_Size;
            if (*puVar1 < _Size) {
              sVar4 = 0;
            }
            *psVar6 = sVar4;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
          _Size_00 = uVar11 + _Size;
        }
      }
    }
    else {
      if (uVar11 != 0xffffffff) goto LAB_00a95c8e;
      _Size_00 = 0xfffffffe;
    }
    piVar2 = (int *)*in_ECX;
    uVar10 = piVar2[1];
    if (uVar10 == 0) {
      return;
    }
    iVar9 = in_ECX[0x19];
    iVar7 = in_ECX[0x1b];
    iVar3 = in_ECX[0xc];
    if (uVar10 <= _Size_00) {
      _Size_00 = uVar10;
    }
    if (_Size_00 == 0) {
      _Size_00 = 0;
    }
    else {
      _Src = (void *)*piVar2;
      piVar2[1] = uVar10 - _Size_00;
      if (*(int *)(piVar2[7] + 0x18) == 0) {
        iVar5 = FUN_00aaddd0(piVar2[0xc],_Src,_Size_00);
        piVar2[0xc] = iVar5;
      }
      memcpy((void *)(iVar9 + iVar7 + iVar3),_Src,_Size_00);
      *piVar2 = *piVar2 + _Size_00;
      piVar2[2] = piVar2[2] + _Size_00;
      iVar7 = in_ECX[0x1b];
    }
    uVar10 = iVar7 + _Size_00;
    in_ECX[0x1b] = uVar10;
    if (2 < uVar10) {
      uVar8 = (uint)*(byte *)(in_ECX[0xc] + in_ECX[0x19]);
      in_ECX[0x10] = uVar8;
      in_ECX[0x10] = (uVar8 << ((byte)in_ECX[0x14] & 0x1f) ^
                     (uint)((byte *)(in_ECX[0xc] + in_ECX[0x19]))[1]) & in_ECX[0x13];
    }
    if (0x105 < uVar10) {
      return;
    }
    if (*(int *)(*in_ECX + 4) == 0) {
      return;
    }
  } while( true );
}

