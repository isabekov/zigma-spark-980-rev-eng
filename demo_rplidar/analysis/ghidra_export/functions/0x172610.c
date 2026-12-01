
undefined4 FUN_00172610(int param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 auStack_30 [3];
  
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0xe1));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"MultipleMap::gets() begin",0x19);
  ceres_24ff84((undefined4 *)(auStack_30));
  param_2[1] = *param_2;
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  piVar9 = (int *)(*(int **)(param_1 + 0x18));
  puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
  puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 0x14));
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0xc));
  while (puVar10 != puVar6) {
    puVar8 = (undefined4 *)((undefined4 *)param_2[1]);
    if (puVar8 == (undefined4 *)param_2[2]) {
      FUN_0017258c((int *)(param_2),(undefined4 *)(puVar6));
      puVar10 = (undefined4 *)(*(undefined4 **)(param_1 + 0x1c));
    }
    else {
      if (puVar8 != (undefined4 *)0x0) {
        uVar3 = puVar6[1];
        uVar4 = puVar6[2];
        uVar5 = puVar6[3];
        HintPreloadData(puVar6 + 0x18);
        *puVar8 = *puVar6;
        puVar8[1] = uVar3;
        puVar8[2] = uVar4;
        puVar8[3] = uVar5;
      }
      param_2[1] = (int)(puVar8 + 4);
    }
    puVar6 = (undefined4 *)(puVar6 + 4);
    if (puVar7 == puVar6) {
      piVar9 = (int *)(piVar9 + 1);
      puVar6 = (undefined4 *)((undefined4 *)*piVar9);
      puVar7 = (undefined4 *)(puVar6 + 0x80);
    }
  }
  ceres_24f8a8((undefined4 *)(auStack_30),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
               ,(undefined4)(0xea));
  poVar1 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_30)));
  std____ostream_insert_char_std__char_traits_char(poVar1,"MultipleMap::gets() end,size=",0x1d);
  std__ostream___M_insert_unsigned_long((ulong)poVar1);
  ceres_24ff84((undefined4 *)(auStack_30));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
  return 0;
}

