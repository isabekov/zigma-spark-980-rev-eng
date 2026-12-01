
undefined4 FUN_00103cb0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 auStack_30 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x100));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp")
               ,(undefined4)(0x6f3));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"m_clean_method is ",0x12);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,*(int *)(param_1 + 0x184)));
  std____ostream_insert_char_std__char_traits_char(poVar2,";  can_switch is ",0x11);
  std__ostream___M_insert_bool(SUB41(poVar2,0));
  ceres_24ff84((undefined4 *)(auStack_30));
  puVar4 = (undefined4 *)((undefined4 *)**(int **)(param_1 + 0x9c));
  puVar3 = (undefined4 *)((undefined4 *)(*(int **)(param_1 + 0x9c))[1]);
  if ((puVar3 != puVar4) && (*(int *)(param_1 + 0x184) != 2)) {
    if (*(int *)(param_1 + 0x184) == 0) {
      do {
        if ((*(char *)(puVar4 + 0xea) == '\0') &&
           ((*(byte *)(puVar4 + 0xef) & 1) == 0 && *(char *)((int)puVar4 + 0x421) == '\x01'))
        goto LAB_00103d9c;
        puVar4 = (undefined4 *)(puVar4 + 0x10b);
      } while (puVar3 != puVar4);
    }
    else {
      do {
        if ((*(char *)(puVar4 + 0xea) == '\0') &&
           (-1 < (int)((uint)*(byte *)(puVar4 + 0xef) << 0x1e) &&
            *(char *)((int)puVar4 + 0x421) == '\x01')) goto LAB_00103d9c;
        puVar4 = (undefined4 *)(puVar4 + 0x10b);
      } while (puVar3 != puVar4);
    }
  }
  uVar6 = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x28) = 0;
LAB_00103d66:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x100));
  return uVar6;
LAB_00103d9c:
  uVar7 = *puVar4;
  uVar6 = puVar4[0xe9];
  uVar5 = puVar4[0x109];
  *param_2 = puVar4[0xe8];
  param_2[1] = uVar6;
  *(undefined4 *)(param_1 + 8) = uVar7;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *param_3 = uVar5;
  *param_4 = puVar4[0x10a];
  FUN_00103c58((undefined4)(param_1),(int)((int)puVar4));
  uVar6 = *puVar4;
  goto LAB_00103d66;
}

