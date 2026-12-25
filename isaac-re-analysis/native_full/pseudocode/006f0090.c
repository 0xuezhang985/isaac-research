/* Static decompiler output; not original source. Address 0x006f0090 */

undefined * FUN_006f0090(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  
  if (param_1 < 0x3e9) {
    if (param_1 == 1000) {
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x130000) + 1U & 0x3ff;
        *(uint *)(in_ECX + 0x130000) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x4c0 + 0x170 + in_ECX);
        if (cVar4 == '\0') goto LAB_006f0d18;
        bVar9 = uVar7 < 0x401;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x4c0 + in_ECX) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x130000) + 1U & 0x3ff;
            *(uint *)(in_ECX + 0x130000) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x4c0 + in_ECX) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x400;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x130000) * 0x4c0 + in_ECX) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x130000));
          }
        }
        iVar8 = *(int *)(in_ECX + 0x130000);
        iVar1 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar2 = *(int *)(iVar8 * 0x4c0 + 0x328 + in_ECX);
        uVar5 = __std_type_info_name(0xc5db84,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar8,iVar1 - iVar2);
        *(undefined1 *)(*(int *)(in_ECX + 0x130000) * 0x4c0 + 0x177 + in_ECX) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x130000) * 0x4c0 + in_ECX) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x130000) * 0x4c0 + in_ECX) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x130000) * 0x4c0 + 0x177 + in_ECX) = 0;
        uVar6 = *(uint *)(in_ECX + 0x130000);
      }
LAB_006f0d18:
      return (undefined *)(uVar6 * 0x4c0 + in_ECX);
    }
    switch(param_1) {
    case 1:
      FUN_00a112c0(0x10,"EntityFactory cannot spawn Entity_Player.\n");
      return (undefined *)0x0;
    case 2:
      iVar8 = in_ECX + 0x223820;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x32c820) + 1U & 0x1ff;
        *(uint *)(in_ECX + 0x32c820) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x848 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f0638;
        bVar9 = uVar7 < 0x201;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x848 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x32c820) + 1U & 0x1ff;
            *(uint *)(in_ECX + 0x32c820) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x848 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x200;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x32c820) * 0x848 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x32c820));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x32c820);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x848 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5db4c,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x32c820) * 0x848 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x32c820) * 0x848 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x32c820) * 0x848 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x32c820) * 0x848 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x32c820);
      }
LAB_006f0638:
      return (undefined *)(uVar6 * 0x848 + iVar8);
    case 3:
      iVar8 = in_ECX + 0x130008;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x16d208) + 1U & 0x3f;
        *(uint *)(in_ECX + 0x16d208) = uVar6;
        cVar4 = *(char *)(uVar6 * 0xf48 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f021a;
        bVar9 = uVar7 < 0x41;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0xf48 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x16d208) + 1U & 0x3f;
            *(uint *)(in_ECX + 0x16d208) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0xf48 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x40;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x16d208) * 0xf48 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x16d208));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x16d208);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0xf48 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5daa4,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x16d208) * 0xf48 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x16d208) * 0xf48 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x16d208) * 0xf48 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x16d208) * 0xf48 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x16d208);
      }
LAB_006f021a:
      return (undefined *)(uVar6 * 0xf48 + iVar8);
    case 4:
      iVar8 = in_ECX + 0x16d210;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x194810) + 1U & 0x3f;
        *(uint *)(in_ECX + 0x194810) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x9d8 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f0374;
        bVar9 = uVar7 < 0x41;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x9d8 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x194810) + 1U & 0x3f;
            *(uint *)(in_ECX + 0x194810) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x9d8 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x40;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x194810) * 0x9d8 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x194810));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x194810);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x9d8 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5dadc,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x194810) * 0x9d8 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x194810) * 0x9d8 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x194810) * 0x9d8 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x194810) * 0x9d8 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x194810);
      }
LAB_006f0374:
      return (undefined *)(uVar6 * 0x9d8 + iVar8);
    case 5:
      iVar8 = in_ECX + 0x357c30;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x435c30) + 1U & 0x1ff;
        *(uint *)(in_ECX + 0x435c30) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x6f0 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f08f8;
        bVar9 = uVar7 < 0x201;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x6f0 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x435c30) + 1U & 0x1ff;
            *(uint *)(in_ECX + 0x435c30) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x6f0 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x200;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x435c30) * 0x6f0 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x435c30));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x435c30);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x6f0 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5dc90,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x435c30) * 0x6f0 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x435c30) * 0x6f0 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x435c30) * 0x6f0 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x435c30) * 0x6f0 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x435c30);
      }
LAB_006f08f8:
      return (undefined *)(uVar6 * 0x6f0 + iVar8);
    case 6:
      iVar8 = in_ECX + 0x435c38;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(&DAT_00460438 + in_ECX) + 1U & 0x7f;
        *(uint *)(&DAT_00460438 + in_ECX) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x550 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f0a56;
        bVar9 = uVar7 < 0x81;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x550 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(&DAT_00460438 + in_ECX) + 1U & 0x7f;
            *(uint *)(&DAT_00460438 + in_ECX) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x550 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x80;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(&DAT_00460438 + in_ECX) * 0x550 + iVar8) + 0x38))()
          ;
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(&DAT_00460438 + in_ECX));
          }
        }
        iVar1 = *(int *)(&DAT_00460438 + in_ECX);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x550 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5dbbc,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(&DAT_00460438 + in_ECX) * 0x550 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(&DAT_00460438 + in_ECX) * 0x550 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(&DAT_00460438 + in_ECX) * 0x550 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(&DAT_00460438 + in_ECX) * 0x550 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(&DAT_00460438 + in_ECX);
      }
LAB_006f0a56:
      return (undefined *)(uVar6 * 0x550 + iVar8);
    case 7:
      iVar8 = in_ECX + 0x32c828;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x357c28) + 1U & 0x7f;
        *(uint *)(in_ECX + 0x357c28) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x568 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f0796;
        bVar9 = uVar7 < 0x81;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x568 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x357c28) + 1U & 0x7f;
            *(uint *)(in_ECX + 0x357c28) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x568 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x80;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x357c28) * 0x568 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x357c28));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x357c28);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x568 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5dc58,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x357c28) * 0x568 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x357c28) * 0x568 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x357c28) * 0x568 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x357c28) * 0x568 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x357c28);
      }
LAB_006f0796:
      return (undefined *)(uVar6 * 0x568 + iVar8);
    case 8:
      iVar8 = in_ECX + 0x696458;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x6aac58) + 1U & 0x3f;
        *(uint *)(in_ECX + 0x6aac58) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x520 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f0bb4;
        bVar9 = uVar7 < 0x41;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x520 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x6aac58) + 1U & 0x3f;
            *(uint *)(in_ECX + 0x6aac58) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x520 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x40;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x6aac58) * 0x520 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x6aac58));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x6aac58);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x520 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5dcc8,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x6aac58) * 0x520 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x6aac58) * 0x520 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x6aac58) * 0x520 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x6aac58) * 0x520 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x6aac58);
      }
LAB_006f0bb4:
      return (undefined *)(uVar6 * 0x520 + iVar8);
    case 9:
      iVar8 = in_ECX + 0x194818;
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x223818) + 1U & 0x1ff;
        *(uint *)(in_ECX + 0x223818) = uVar6;
        cVar4 = *(char *)(uVar6 * 0x478 + 0x170 + iVar8);
        if (cVar4 == '\0') goto LAB_006f04d8;
        bVar9 = uVar7 < 0x201;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      if (cVar4 != '\0') {
        if (param_2 != '\0') {
          return (undefined *)0x0;
        }
        cVar4 = (**(code **)(*(int *)(uVar6 * 0x478 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          uVar7 = 0;
          do {
            uVar6 = *(int *)(in_ECX + 0x223818) + 1U & 0x1ff;
            *(uint *)(in_ECX + 0x223818) = uVar6;
            cVar4 = (**(code **)(*(int *)(uVar6 * 0x478 + iVar8) + 0x38))();
            if (cVar4 != '\0') break;
            bVar9 = uVar7 < 0x200;
            uVar7 = uVar7 + 1;
          } while (bVar9);
          cVar4 = (**(code **)(*(int *)(*(int *)(in_ECX + 0x223818) * 0x478 + iVar8) + 0x38))();
          if (cVar4 == '\0') {
            FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                         *(undefined4 *)(in_ECX + 0x223818));
          }
        }
        iVar1 = *(int *)(in_ECX + 0x223818);
        iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
        iVar3 = *(int *)(iVar1 * 0x478 + 0x328 + iVar8);
        uVar5 = __std_type_info_name(0xc5db10,&DAT_00c71620);
        FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                     uVar5,iVar1,iVar2 - iVar3);
        *(undefined1 *)(*(int *)(in_ECX + 0x223818) * 0x478 + 0x177 + iVar8) = 1;
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x223818) * 0x478 + iVar8) + 0x28))();
        (**(code **)(*(int *)(*(int *)(in_ECX + 0x223818) * 0x478 + iVar8) + 0x44))();
        *(undefined1 *)(*(int *)(in_ECX + 0x223818) * 0x478 + 0x177 + iVar8) = 0;
        uVar6 = *(uint *)(in_ECX + 0x223818);
      }
LAB_006f04d8:
      return (undefined *)(uVar6 * 0x478 + iVar8);
    }
  }
  else if (param_1 == 0x2329) {
    iVar8 = in_ECX + 0x64c448;
    uVar7 = 0;
    do {
      uVar6 = *(int *)(&DAT_00675c48 + in_ECX) + 1U & 0x7f;
      *(uint *)(&DAT_00675c48 + in_ECX) = uVar6;
      cVar4 = *(char *)(uVar6 * 0x530 + 0x170 + iVar8);
      if (cVar4 == '\0') goto LAB_006f0fe6;
      bVar9 = uVar7 < 0x81;
      uVar7 = uVar7 + 1;
    } while (bVar9);
    if (cVar4 != '\0') {
      if (param_2 != '\0') {
        return (undefined *)0x0;
      }
      cVar4 = (**(code **)(*(int *)(uVar6 * 0x530 + iVar8) + 0x38))();
      if (cVar4 == '\0') {
        uVar7 = 0;
        do {
          uVar6 = *(int *)(&DAT_00675c48 + in_ECX) + 1U & 0x7f;
          *(uint *)(&DAT_00675c48 + in_ECX) = uVar6;
          cVar4 = (**(code **)(*(int *)(uVar6 * 0x530 + iVar8) + 0x38))();
          if (cVar4 != '\0') break;
          bVar9 = uVar7 < 0x80;
          uVar7 = uVar7 + 1;
        } while (bVar9);
        cVar4 = (**(code **)(*(int *)(*(int *)(&DAT_00675c48 + in_ECX) * 0x530 + iVar8) + 0x38))();
        if (cVar4 == '\0') {
          FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                       *(undefined4 *)(&DAT_00675c48 + in_ECX));
        }
      }
      iVar1 = *(int *)(&DAT_00675c48 + in_ECX);
      iVar2 = *(int *)(DAT_00c71678 + 0x264f8);
      iVar3 = *(int *)(iVar1 * 0x530 + 0x328 + iVar8);
      uVar5 = __std_type_info_name(0xc5dc24,&DAT_00c71620);
      FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                   uVar5,iVar1,iVar2 - iVar3);
      *(undefined1 *)(*(int *)(&DAT_00675c48 + in_ECX) * 0x530 + 0x177 + iVar8) = 1;
      (**(code **)(*(int *)(*(int *)(&DAT_00675c48 + in_ECX) * 0x530 + iVar8) + 0x28))();
      (**(code **)(*(int *)(*(int *)(&DAT_00675c48 + in_ECX) * 0x530 + iVar8) + 0x44))();
      *(undefined1 *)(*(int *)(&DAT_00675c48 + in_ECX) * 0x530 + 0x177 + iVar8) = 0;
      uVar6 = *(uint *)(&DAT_00675c48 + in_ECX);
    }
LAB_006f0fe6:
    return (undefined *)(uVar6 * 0x530 + iVar8);
  }
  uVar7 = 0;
  do {
    uVar6 = *(int *)(in_ECX + 0x64c440) + 1U & 0x1ff;
    *(uint *)(in_ECX + 0x64c440) = uVar6;
    cVar4 = (&DAT_00460440)[uVar6 * 0xf60 + 0x170 + in_ECX];
    if (cVar4 == '\0') goto LAB_006f0e88;
    bVar9 = uVar7 < 0x201;
    uVar7 = uVar7 + 1;
  } while (bVar9);
  if (cVar4 != '\0') {
    if (param_2 != '\0') {
      return (undefined *)0x0;
    }
    cVar4 = (**(code **)(*(int *)(&DAT_00460440 + uVar6 * 0xf60 + in_ECX) + 0x38))();
    if (cVar4 == '\0') {
      uVar7 = 0;
      do {
        uVar6 = *(int *)(in_ECX + 0x64c440) + 1U & 0x1ff;
        *(uint *)(in_ECX + 0x64c440) = uVar6;
        cVar4 = (**(code **)(*(int *)(&DAT_00460440 + uVar6 * 0xf60 + in_ECX) + 0x38))();
        if (cVar4 != '\0') break;
        bVar9 = uVar7 < 0x200;
        uVar7 = uVar7 + 1;
      } while (bVar9);
      cVar4 = (**(code **)(*(int *)(&DAT_00460440 + *(int *)(in_ECX + 0x64c440) * 0xf60 + in_ECX) +
                          0x38))();
      if (cVar4 == '\0') {
        FUN_00a112c0(4,"Overwritten an entity with don\'t overwrite flag at index %d!\n",
                     *(undefined4 *)(in_ECX + 0x64c440));
      }
    }
    iVar8 = *(int *)(in_ECX + 0x64c440);
    iVar1 = *(int *)(DAT_00c71678 + 0x264f8);
    iVar2 = *(int *)(&DAT_00460440 + iVar8 * 0xf60 + 0x328 + in_ECX);
    uVar5 = __std_type_info_name(0xc5dbf0,&DAT_00c71620);
    FUN_00a112c0(4,"Entity pool array %s is full, overwriting at index %d! (frame count: %d)\n",
                 uVar5,iVar8,iVar1 - iVar2);
    (&DAT_00460440)[*(int *)(in_ECX + 0x64c440) * 0xf60 + 0x177 + in_ECX] = 1;
    (**(code **)(*(int *)(&DAT_00460440 + *(int *)(in_ECX + 0x64c440) * 0xf60 + in_ECX) + 0x28))();
    (**(code **)(*(int *)(&DAT_00460440 + *(int *)(in_ECX + 0x64c440) * 0xf60 + in_ECX) + 0x44))();
    (&DAT_00460440)[*(int *)(in_ECX + 0x64c440) * 0xf60 + 0x177 + in_ECX] = 0;
    uVar6 = *(uint *)(in_ECX + 0x64c440);
  }
LAB_006f0e88:
  return &DAT_00460440 + uVar6 * 0xf60 + in_ECX;
}

