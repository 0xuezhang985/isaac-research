/* Static decompiler output; not original source. Address 0x006324d0 */

void FUN_006324d0(float *param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  char *pcVar8;
  float local_10;
  float fStack_c;
  
  if (*(char *)(DAT_00c7169c + 0x2a38f) == '\0') {
    return;
  }
  iVar3 = *(int *)(in_ECX + 0x2c);
  iVar4 = 0;
  if (iVar3 == 0x50) {
    if (*(int **)(in_ECX + 0xdc4) == (int *)0x0) goto LAB_0063263a;
    fVar5 = (float10)(**(code **)(**(int **)(in_ECX + 0xdc4) + 0x1c))();
    local_10 = (float)fVar5;
    if (local_10 <= 0.0) goto LAB_0063263a;
    fVar6 = local_10 * 100.0;
LAB_006326d0:
    iVar4 = (int)fVar6;
    if (iVar4 == 0) goto LAB_0063263a;
    if (iVar4 == 100) {
      if (*(int *)(in_ECX + 0xe00) != 0) {
        if (*(char *)(*(int *)(in_ECX + 0xe00) + 0x34) == '\0') {
          if (*(char *)(in_ECX + 0xe10) == '\0') goto LAB_0063270c;
          goto LAB_00632723;
        }
        goto LAB_00632655;
      }
LAB_0063270c:
      FUN_0040a380("StartCharged",0);
      if (*(int *)(in_ECX + 0xe00) != 0) {
LAB_00632723:
        if (*(char *)(in_ECX + 0xe10) != '\0') goto LAB_00632655;
      }
      pcVar8 = "Charged";
      goto LAB_00632650;
    }
    cVar2 = FUN_0040a5d0("Charging",1);
    if (((cVar2 != '\0') && (*(int *)(in_ECX + 0xe00) != 0)) &&
       (FUN_00408e00(), *(int *)(in_ECX + 0xe00) != 0)) {
      *(undefined1 *)(in_ECX + 0xe10) = 0;
    }
LAB_00632655:
    if ((*(int *)(in_ECX + 0xe00) != 0) && (*(char *)(in_ECX + 0xe10) != '\0')) goto LAB_00632689;
  }
  else {
    if (((iVar3 == 0x3d) || (iVar3 == 0x6c)) || (iVar3 == 0xe6)) {
      iVar3 = *(int *)(in_ECX + 0xd4c);
      iVar4 = FUN_00651810(0x1e);
      local_10 = 1.0 - (float)(iVar3 + 1) / (float)iVar4;
      iVar3 = FUN_00651810(0x1e);
      fVar7 = local_10;
      if (*(int *)(in_ECX + 0xd4c) != iVar3) {
LAB_006326b8:
        fVar6 = fVar7 * 100.0;
        if (fVar7 * 100.0 <= 0.0) {
          fVar6 = 0.0;
        }
LAB_006326c8:
        if (100.0 <= fVar6) {
          fVar6 = 100.0;
        }
        goto LAB_006326d0;
      }
      iVar4 = 0;
    }
    else if (iVar3 == 0x57) {
      if (*(int *)(in_ECX + 0xd88) == 0) {
        fVar7 = (float)*(int *)(in_ECX + 0xd4c) / 90.0;
        goto LAB_006326b8;
      }
    }
    else {
      if (iVar3 == 0x7d) {
        iVar3 = *(int *)(in_ECX + 0xd4c);
        if (iVar3 < 0) {
          fVar6 = 0.0;
        }
        else {
          iVar4 = FUN_00651810(0x1e);
          fVar6 = (1.0 - (float)iVar3 / (float)iVar4) * 100.0;
          if (fVar6 <= 0.0) {
            fVar6 = 0.0;
          }
        }
        goto LAB_006326c8;
      }
      if (iVar3 == 0x3e) {
        fVar7 = (float)*(int *)(in_ECX + 0xd4c) / 30.0;
        goto LAB_006326b8;
      }
    }
LAB_0063263a:
    if (*(int *)(in_ECX + 0xe00) != 0) {
      pcVar8 = "Disappear";
LAB_00632650:
      FUN_0040a380(pcVar8,0);
      goto LAB_00632655;
    }
  }
  if (iVar4 < 1) {
    return;
  }
  if (*(int *)(DAT_00c71678 + 0x264f8) - *(int *)(in_ECX + 0x328) < 7) {
    return;
  }
LAB_00632689:
  iVar4 = *(int *)(in_ECX + 0x3c8);
  iVar3 = *(int *)(in_ECX + 0x3c8);
  while (iVar1 = iVar4, iVar1 != 0) {
    iVar3 = iVar1;
    iVar4 = *(int *)(iVar1 + 0x3c8);
  }
  iVar3 = __RTDynamicCast(iVar3,0,&IsaacRepentancePlus::Entity::RTTI_Type_Descriptor,
                          &IsaacRepentancePlus::Entity_Player::RTTI_Type_Descriptor,0);
  if (((iVar3 == 0) || (*(int *)(DAT_00c7169c + 0x4b3d8) == *(int *)(DAT_00c7169c + 0x4b3dc))) ||
     (cVar2 = FUN_0090b100(*(undefined4 *)(iVar3 + 0x1618)), cVar2 != '\0')) {
    local_10 = *param_1 + 12.0;
    fStack_c = param_1[1] - 35.0;
    FUN_0040a0d0(&local_10,&DAT_00c7b640,&DAT_00c7b640);
  }
  return;
}

