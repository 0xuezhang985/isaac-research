/* Static decompiler output; not original source. Address 0x00734f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0073588d) */
/* WARNING: Removing unreachable block (ram,0x00735857) */
/* WARNING: Removing unreachable block (ram,0x00735869) */
/* WARNING: Removing unreachable block (ram,0x00735879) */
/* WARNING: Removing unreachable block (ram,0x0073589f) */
/* WARNING: Removing unreachable block (ram,0x007358af) */
/* WARNING: Removing unreachable block (ram,0x007358db) */

void FUN_00734f30(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 *puVar3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  uint *in_ECX;
  int iVar7;
  void *_Dst;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint *local_94;
  uint *local_88;
  uint local_74;
  uint local_70;
  uint *local_6c;
  uint local_68;
  uint *local_64;
  undefined4 local_60 [11];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_00afd6a8;
  local_1c = ExceptionList;
  local_24 = DAT_00bf93b4 ^ (uint)&stack0xfffffff0;
  ExceptionList = &local_1c;
  *in_ECX = param_1;
  in_ECX[0x196] = 1;
  in_ECX[0x197] = 9;
  in_ECX[0x195] = param_1;
  in_ECX[0x198] = 0x1d;
  puVar3 = &stack0xfffffffc;
  if (param_1 == 0) {
    FUN_00a112c0(0x10,"RNG Seed is zero!\n",local_24);
    param_1 = in_ECX[0x195];
    puVar3 = puStack_20;
    if (param_1 == 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  puStack_20 = puVar3;
  param_1 = param_1 >> ((byte)in_ECX[0x196] & 0x1f) ^ param_1;
  param_1 = param_1 << ((byte)in_ECX[0x197] & 0x1f) ^ param_1;
  param_1 = param_1 >> ((byte)in_ECX[0x198] & 0x1f) ^ param_1;
  in_ECX[0x195] = param_1;
  in_ECX[0x199] = param_1;
  in_ECX[0x19a] = 1;
  in_ECX[0x19b] = 5;
  in_ECX[0x19c] = 0x13;
  iVar7 = DAT_00c7169c;
  in_ECX[0x194] = 0;
  iVar7 = *(int *)(iVar7 + 0x2a408) - *(int *)(iVar7 + 0x2a404) >> 2;
  FUN_00423090(iVar7,iVar7);
  iVar7 = *(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2;
  FUN_00423090(iVar7,iVar7);
  puVar5 = in_ECX + 0x1e5;
  _Dst = (void *)in_ECX[0x1e6];
  local_64 = (uint *)((int)((int)_Dst - *puVar5) >> 3);
  puVar9 = (uint *)(*(int *)(DAT_00c7169c + 0x2a414) - *(int *)(DAT_00c7169c + 0x2a410) >> 2);
  if (puVar9 < local_64) {
    in_ECX[0x1e6] = *puVar5 + (int)puVar9 * 8;
  }
  else if (local_64 < puVar9) {
    if ((uint *)((int)(in_ECX[0x1e7] - *puVar5) >> 3) < puVar9) {
      FUN_00737f40(puVar9,_Dst);
    }
    else {
      iVar7 = (int)puVar9 - (int)local_64;
      if (iVar7 != 0) {
        memset(_Dst,0,iVar7 * 8);
        _Dst = (void *)((int)_Dst + iVar7 * 8);
      }
      in_ECX[0x1e6] = (uint)_Dst;
    }
  }
  local_6c = (uint *)0x0;
  if (*(int *)(DAT_00c7169c + 0x2a408) - *(int *)(DAT_00c7169c + 0x2a404) >> 2 != 0) {
    do {
      uVar11 = (uint)local_6c >> 5;
      uVar10 = ~(1 << ((byte)local_6c & 0x1f));
      local_6c = (uint *)((int)local_6c + 1);
      puVar5 = (uint *)(in_ECX[0x19f] + uVar11 * 4);
      *puVar5 = *puVar5 & uVar10;
      iVar7 = DAT_00c7169c;
      puVar5 = (uint *)(in_ECX[0x1a3] + uVar11 * 4);
      *puVar5 = *puVar5 & uVar10;
    } while (local_6c < (uint)(*(int *)(iVar7 + 0x2a408) - *(int *)(iVar7 + 0x2a404) >> 2));
  }
  in_ECX[0x19d] = 0x3f800000;
  in_ECX[0x19e] = 0x3f800000;
  FUN_00735a30(param_2,0);
  FUN_008f46f0();
  FUN_00735910();
  if (*(int *)(DAT_00c71678 + 0x26584) == 0x1d) {
    uVar10 = 0;
    local_60[0] = 0x44;
    local_60[1] = 0x76;
    local_60[2] = 0x149;
    local_60[3] = 0x34;
    local_60[8] = 0x37;
    local_60[4] = 0xa8;
    local_60[5] = 0x72;
    local_60[6] = 0x18b;
    local_60[7] = 0x18a;
    local_60[9] = 0x57;
    local_60[10] = 0xe5;
    do {
      FUN_00733ff0(local_60[uVar10],0,0);
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0xb);
  }
  FUN_00736a90();
  local_34 = 0x3030303;
  in_ECX[0x1f8] = 0;
  in_ECX[0x1f9] = 0;
  in_ECX[0x1fa] = 0;
  *(undefined2 *)(in_ECX + 0x1fb) = 0;
  *(undefined1 *)((int)in_ECX + 0x7ee) = 0;
  local_30 = 0xff000102;
  local_2c = 0x10203ff;
  local_28 = 0xffff;
  local_94 = (uint *)0x0;
  local_14 = 0;
  local_6c = (uint *)0x1;
  do {
    if (local_94 == (uint *)0x0) {
      local_64 = local_6c;
      FUN_00428590(0,&local_64);
    }
    else {
      *local_94 = (uint)local_6c;
      local_94 = local_94 + 1;
    }
    local_6c = (uint *)((int)local_6c + 1);
  } while (local_6c < (uint *)0xe);
  uVar10 = (int)local_94 >> 2;
  puVar5 = (uint *)(uVar10 - 1);
  local_64 = puVar5;
  for (; 0 < (int)puVar5; puVar5 = (uint *)((int)puVar5 + -1)) {
    uVar11 = in_ECX[0x195];
    if (uVar11 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      uVar11 = in_ECX[0x195];
      if (uVar11 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    uVar11 = uVar11 >> ((byte)in_ECX[0x196] & 0x1f) ^ uVar11;
    uVar11 = uVar11 << ((byte)in_ECX[0x197] & 0x1f) ^ uVar11;
    uVar11 = uVar11 >> ((byte)in_ECX[0x198] & 0x1f) ^ uVar11;
    in_ECX[0x195] = uVar11;
    if (uVar10 == 0) {
      local_6c = (uint *)0x0;
    }
    else {
      local_6c = (uint *)(uVar11 % uVar10);
    }
    uVar10 = uVar10 - 1;
    uVar1 = *(undefined4 *)((int)puVar5 * 4);
    *(undefined4 *)((int)puVar5 * 4) = *(undefined4 *)((int)local_6c * 4);
    *(undefined4 *)((int)local_6c * 4) = uVar1;
  }
  local_64 = (uint *)0xe;
  if (local_94 == (uint *)0x0) {
    FUN_00428590(0,&local_64);
  }
  else {
    *local_94 = 0xe;
    local_94 = local_94 + 1;
  }
  local_88 = (uint *)0x0;
  local_14 = CONCAT31(local_14._1_3_,1);
  local_70 = 0;
  iVar7 = DAT_00c7169c;
  iVar8 = DAT_00c71678;
  if (*(int *)(DAT_00c7169c + 0x2a438) - *(int *)(DAT_00c7169c + 0x2a434) >> 2 != 0) {
    do {
      if (((int)local_70 < 0) ||
         (*(int *)(iVar7 + 0x2a438) - *(int *)(iVar7 + 0x2a434) >> 2 <= (int)local_70)) {
        puVar5 = (uint *)0x0;
      }
      else {
        puVar5 = *(uint **)(*(int *)(iVar7 + 0x2a434) + local_70 * 4);
      }
      if (((iVar8 == 0) ||
          ((((char)puVar5[0xe] != '\0' ||
            ((*(int *)(iVar8 + 0x269c8) != 2 && (*(int *)(iVar8 + 0x269c8) != 3)))) &&
           ((*(int *)(iVar8 + 0x26614) < 2 ||
            (cVar4 = (**(code **)(**(int **)(iVar8 + 0x26620) + 0x28))(*puVar5),
            iVar7 = DAT_00c7169c, iVar8 = DAT_00c71678, cVar4 == '\0')))))) &&
         ((uVar10 = puVar5[1], (int)uVar10 < 0 ||
          ((uVar10 < 0x282 &&
           (((uVar10 == 0 || (*(char *)(uVar10 + 0x4c + iVar7) != '\0')) ||
            (((*(int *)(iVar7 + 8) == 2 && (iVar8 != 0)) &&
             ((*(int *)(iVar8 + 0x26630) != 0 || (*(char *)(iVar8 + 0x26589) != '\0')))))))))))) {
        local_64 = (uint *)*puVar5;
        if (local_88 == (uint *)0x0) {
          FUN_00428590(0,&local_64);
          iVar7 = DAT_00c7169c;
          iVar8 = DAT_00c71678;
        }
        else {
          *local_88 = (uint)local_64;
          local_88 = local_88 + 1;
        }
        local_64 = (uint *)puVar5[0xf];
        if ((-1 < (int)local_64) &&
           ((int)local_64 < (*(int *)(iVar7 + 0x2a328) - *(int *)(iVar7 + 0x2a324)) / 0x1b8)) {
          iVar6 = (int)local_64 * 0x1b8 + *(int *)(iVar7 + 0x2a324);
          if (*(char *)(iVar6 + 0x198) == '\0') {
            FUN_00a112c0(1,"Preload sound %d.\n",local_64);
            FUN_0092cfb0();
            *(int *)(iVar7 + 0x2a330) = *(int *)(iVar7 + 0x2a330) + 1;
            iVar7 = DAT_00c7169c;
            iVar8 = DAT_00c71678;
          }
          *(undefined1 *)(iVar6 + 0x199) = 0;
        }
      }
      local_70 = local_70 + 1;
    } while (local_70 < (uint)(*(int *)(iVar7 + 0x2a438) - *(int *)(iVar7 + 0x2a434) >> 2));
  }
  uVar10 = (int)local_88 >> 2;
  puVar5 = (uint *)(uVar10 - 1);
  local_64 = puVar5;
  for (; 0 < (int)puVar5; puVar5 = (uint *)((int)puVar5 + -1)) {
    local_68 = in_ECX[0x195];
    if (local_68 == 0) {
      FUN_00a112c0(0x10,"RNG Seed is zero!\n");
      local_68 = in_ECX[0x195];
      if (local_68 == 0) {
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    local_68 = local_68 >> ((byte)in_ECX[0x196] & 0x1f) ^ local_68;
    local_68 = local_68 << ((byte)in_ECX[0x197] & 0x1f) ^ local_68;
    local_68 = local_68 >> ((byte)in_ECX[0x198] & 0x1f) ^ local_68;
    in_ECX[0x195] = local_68;
    if (uVar10 == 0) {
      local_68 = 0;
    }
    else {
      local_68 = local_68 % uVar10;
    }
    uVar10 = uVar10 - 1;
    uVar1 = *(undefined4 *)((int)puVar5 * 4);
    *(undefined4 *)((int)puVar5 * 4) = *(undefined4 *)(local_68 * 4);
    *(undefined4 *)(local_68 * 4) = uVar1;
    iVar7 = DAT_00c7169c;
  }
  local_68 = 0;
  if ((int)local_94 >> 2 != 0) {
    do {
      if (((local_68 < 0xe) && (-1 < *(char *)((int)&local_34 + local_68))) &&
         (puVar5 = (uint *)0x0, local_88 != (uint *)0x0)) {
        do {
          uVar10 = *puVar5;
          if (((int)uVar10 < 0) ||
             (*(int *)(iVar7 + 0x2a438) - *(int *)(iVar7 + 0x2a434) >> 2 <= (int)uVar10)) {
            iVar8 = 0;
          }
          else {
            iVar8 = *(int *)(*(int *)(iVar7 + 0x2a434) + uVar10 * 4);
          }
          puVar9 = puVar5 + 1;
          if (*(char *)(iVar8 + 0x4c) == *(char *)((int)&local_34 + local_68)) {
            in_ECX[*(int *)(local_68 * 4) + 0x1e9] = uVar10;
            local_64 = puVar9;
            goto LAB_0073570b;
          }
          puVar5 = puVar9;
        } while (puVar9 != local_88);
      }
      uVar10 = in_ECX[0x195];
      local_64 = (uint *)((int)local_88 >> 2);
      if (uVar10 == 0) {
        FUN_00a112c0(0x10,"RNG Seed is zero!\n");
        uVar10 = in_ECX[0x195];
        iVar7 = DAT_00c7169c;
        if (uVar10 == 0) {
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      uVar10 = uVar10 >> ((byte)in_ECX[0x196] & 0x1f) ^ uVar10;
      uVar10 = uVar10 << ((byte)in_ECX[0x197] & 0x1f) ^ uVar10;
      uVar10 = uVar10 >> ((byte)in_ECX[0x198] & 0x1f) ^ uVar10;
      uVar11 = 0;
      in_ECX[0x195] = uVar10;
      if (local_64 != (uint *)0x0) {
        uVar11 = uVar10 % (uint)local_64;
      }
      puVar5 = (uint *)(uVar11 * 4);
      in_ECX[*(int *)(local_68 * 4) + 0x1e9] = *puVar5;
      puVar9 = puVar5 + 1;
LAB_0073570b:
      memmove(puVar5,puVar9,(int)local_88 - (int)puVar9);
      local_68 = local_68 + 1;
      local_88 = local_88 + -1;
    } while (local_68 < (uint)((int)local_94 >> 2));
  }
  in_ECX[0x1e9] = 0xffffffff;
  local_74 = 0;
  if (*(int *)(iVar7 + 0x2a42c) - *(int *)(iVar7 + 0x2a428) >> 2 != 0) {
    do {
      if (((-1 < (int)local_74) &&
          ((int)local_74 < *(int *)(iVar7 + 0x2a42c) - *(int *)(iVar7 + 0x2a428) >> 2)) &&
         ((iVar8 = *(int *)(*(int *)(iVar7 + 0x2a428) + local_74 * 4), iVar8 != 0 &&
          ((-1 < *(int *)(iVar8 + 0x5c) &&
           (iVar8 = *(int *)(iVar8 + 0x5c),
           iVar8 < (*(int *)(iVar7 + 0x2a328) - *(int *)(iVar7 + 0x2a324)) / 0x1b8)))))) {
        local_64 = (uint *)(iVar8 * 0x1b8 + *(int *)(iVar7 + 0x2a324));
        if ((char)local_64[0x66] == '\0') {
          FUN_00a112c0(1,"Preload sound %d.\n",iVar8);
          FUN_0092cfb0();
          *(int *)(iVar7 + 0x2a330) = *(int *)(iVar7 + 0x2a330) + 1;
          iVar7 = DAT_00c7169c;
        }
        *(undefined1 *)((int)local_64 + 0x199) = 0;
      }
      local_74 = local_74 + 1;
    } while (local_74 < (uint)(*(int *)(iVar7 + 0x2a42c) - *(int *)(iVar7 + 0x2a428) >> 2));
  }
  in_ECX[0x1fc] = 0;
  in_ECX[0x1fd] = 0;
  in_ECX[0x1fe] = 0;
  in_ECX[0x1ff] = 0;
  in_ECX[0x200] = 0;
  in_ECX[0x201] = 0;
  in_ECX[0x202] = 0;
  in_ECX[0x203] = 0;
  in_ECX[0x204] = 0;
  in_ECX[0x205] = 0;
  in_ECX[0x206] = 0;
  in_ECX[0x207] = 0;
  in_ECX[0x208] = 0;
  in_ECX[0x209] = 0;
  in_ECX[0x20a] = 0;
  *(undefined2 *)(in_ECX + 0x20b) = 0;
  ExceptionList = local_1c;
  return;
}

