/* Static decompiler output; not original source. Address 0x00aacf20 */

void FUN_00aacf20(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *in_ECX;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int local_20;
  int local_1c;
  int local_10;
  int local_8;
  
  pcVar9 = free_exref;
  if (in_ECX != (void *)0x0) {
    iVar1 = *(int *)((int)in_ECX + 4);
    if (iVar1 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = *(int *)(iVar1 + 0x1c);
    }
    puVar2 = *(undefined4 **)((int)in_ECX + 0x68);
    if (puVar2 != (undefined4 *)0x0) {
      pvVar5 = (void *)*puVar2;
      if (pvVar5 != (void *)0x0) {
        if ((undefined4 *)((int)pvVar5 + 0x10) != (undefined4 *)0x0) {
          if (*(void **)((int)pvVar5 + 0x18) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 0x18));
          }
          if (*(void **)((int)pvVar5 + 0x1c) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 0x1c));
          }
          *(undefined4 *)((int)pvVar5 + 0x10) = 0;
          *(undefined4 *)((int)pvVar5 + 0x14) = 0;
          *(undefined4 *)((int)pvVar5 + 0x18) = 0;
          *(undefined4 *)((int)pvVar5 + 0x1c) = 0;
          *(undefined4 *)((int)pvVar5 + 0x20) = 0;
        }
        puVar6 = (undefined4 *)((int)pvVar5 + 0x30);
        iVar4 = 7;
        do {
          free((void *)*puVar6);
          puVar6 = puVar6 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        free(*(void **)((int)pvVar5 + 0x24));
        free(*(void **)((int)pvVar5 + 0x98));
        free(*(void **)((int)pvVar5 + 0xa0));
        memset(pvVar5,0,0xb4);
        free((void *)*puVar2);
      }
      if ((undefined4 *)puVar2[3] != (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)puVar2[3];
        if (puVar6 != (undefined4 *)0x0) {
          if ((void *)puVar6[2] != (void *)0x0) {
            free((void *)puVar6[2]);
          }
          if ((void *)puVar6[3] != (void *)0x0) {
            free((void *)puVar6[3]);
          }
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
        }
        free(*(void **)puVar2[3]);
        free((void *)puVar2[3]);
      }
      if ((undefined4 *)puVar2[4] != (undefined4 *)0x0) {
        puVar6 = *(undefined4 **)puVar2[4];
        if (puVar6 != (undefined4 *)0x0) {
          if ((void *)puVar6[2] != (void *)0x0) {
            free((void *)puVar6[2]);
          }
          if ((void *)puVar6[3] != (void *)0x0) {
            free((void *)puVar6[3]);
          }
          *puVar6 = 0;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[4] = 0;
        }
        free(*(void **)puVar2[4]);
        free((void *)puVar2[4]);
      }
      iVar4 = puVar2[0xc];
      if (iVar4 != 0) {
        if ((local_8 != 0) && (iVar7 = 0, 0 < *(int *)(local_8 + 0x10))) {
          do {
            (**(code **)((&PTR_DAT_00b4f938)[*(int *)(local_8 + 800 + iVar7 * 4)] + 0x10))
                      (*(undefined4 *)(puVar2[0xc] + iVar7 * 4));
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(local_8 + 0x10));
          iVar4 = puVar2[0xc];
          pcVar9 = free_exref;
        }
        (*pcVar9)(iVar4);
      }
      iVar4 = puVar2[0xd];
      if (iVar4 != 0) {
        if ((local_8 != 0) && (iVar7 = 0, 0 < *(int *)(local_8 + 0x14))) {
          do {
            (**(code **)((&PTR_DAT_00b4f7b4)[*(int *)(local_8 + 0x520 + iVar7 * 4)] + 0x10))
                      (*(undefined4 *)(puVar2[0xd] + iVar7 * 4));
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(int *)(local_8 + 0x14));
          iVar4 = puVar2[0xd];
          pcVar9 = free_exref;
        }
        (*pcVar9)(iVar4);
      }
      if (puVar2[0xe] != 0) {
        if ((local_8 != 0) && (local_1c = 0, 0 < *(int *)(local_8 + 0x1c))) {
          local_20 = 0;
          do {
            pvVar5 = (void *)(puVar2[0xe] + local_20);
            if (pvVar5 != (void *)0x0) {
              if (*(int *)((int)pvVar5 + 0x10) != 0) {
                (*pcVar9)(*(int *)((int)pvVar5 + 0x10));
              }
              if (*(int *)((int)pvVar5 + 0x14) != 0) {
                (*pcVar9)(*(int *)((int)pvVar5 + 0x14));
              }
              if (*(int *)((int)pvVar5 + 0x18) != 0) {
                (*pcVar9)(*(int *)((int)pvVar5 + 0x18));
              }
              if (*(int *)((int)pvVar5 + 8) != 0) {
                local_10 = 0;
                do {
                  iVar4 = 0;
                  do {
                    (*pcVar9)(*(undefined4 *)
                               (*(int *)(*(int *)((int)pvVar5 + 8) + local_10) + iVar4));
                    iVar4 = iVar4 + 4;
                  } while (iVar4 < 0x20);
                  (*pcVar9)(*(undefined4 *)(*(int *)((int)pvVar5 + 8) + local_10));
                  local_10 = local_10 + 4;
                } while (local_10 < 0x44);
                (*pcVar9)(*(undefined4 *)((int)pvVar5 + 8));
              }
              if (*(int *)((int)pvVar5 + 0xc) != 0) {
                iVar4 = 0;
                do {
                  (*pcVar9)(*(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + iVar4));
                  iVar4 = iVar4 + 4;
                } while (iVar4 < 0xc);
                (*pcVar9)(*(undefined4 *)((int)pvVar5 + 0xc));
              }
              memset(pvVar5,0,0x34);
            }
            local_1c = local_1c + 1;
            local_20 = local_20 + 0x34;
          } while (local_1c < *(int *)(local_8 + 0x1c));
        }
        (*pcVar9)(puVar2[0xe]);
      }
      puVar6 = (undefined4 *)puVar2[0xf];
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[7] = 0;
        puVar6[8] = 0;
        (*pcVar9)(puVar6);
      }
      memset(puVar2 + 0x14,0,0x30);
      if ((undefined8 *)(puVar2 + 5) != (undefined8 *)0x0) {
        if (puVar2[6] != 0) {
          (*pcVar9)(puVar2[6]);
        }
        if (puVar2[7] != 0) {
          (*pcVar9)(puVar2[7]);
        }
        *(undefined8 *)(puVar2 + 5) = 0;
        puVar2[7] = 0;
      }
      if ((undefined8 *)(puVar2 + 8) != (undefined8 *)0x0) {
        if (puVar2[9] != 0) {
          (*pcVar9)(puVar2[9]);
        }
        if (puVar2[10] != 0) {
          (*pcVar9)(puVar2[10]);
        }
        *(undefined8 *)(puVar2 + 8) = 0;
        puVar2[10] = 0;
      }
    }
    iVar4 = *(int *)((int)in_ECX + 8);
    if (iVar4 != 0) {
      iVar7 = iVar4;
      if ((iVar1 != 0) && (iVar8 = 0, 0 < *(int *)(iVar1 + 4))) {
        do {
          iVar3 = *(int *)(iVar4 + iVar8 * 4);
          if (iVar3 != 0) {
            (*pcVar9)(iVar3);
            iVar4 = *(int *)((int)in_ECX + 8);
            iVar7 = iVar4;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar1 + 4));
      }
      (*pcVar9)(iVar7);
      if (*(int *)((int)in_ECX + 0xc) != 0) {
        (*pcVar9)(*(int *)((int)in_ECX + 0xc));
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      if (puVar2[0x10] != 0) {
        (*pcVar9)(puVar2[0x10]);
      }
      if (puVar2[0x11] != 0) {
        (*pcVar9)(puVar2[0x11]);
      }
      if (puVar2[0x12] != 0) {
        (*pcVar9)(puVar2[0x12]);
      }
      (*pcVar9)(puVar2);
    }
    memset(in_ECX,0,0x70);
  }
  return;
}

