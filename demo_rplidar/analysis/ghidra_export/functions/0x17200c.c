
int FUN_0017200c(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 auStack_28 [3];
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  puVar5 = (undefined4 *)(*(undefined4 **)(param_1 + 0x18));
  piVar2 = (int *)(*(int **)(param_1 + 0x14));
  piVar7 = (int *)(*(int **)(param_1 + 0xc));
  do {
    if (*(int **)(param_1 + 0x1c) == piVar7) {
      iVar1 = -1;
LAB_0017205e:
      ceres_24f8a8((undefined4 *)(auStack_28),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc")
                   ,(undefined4)(0xc6));
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"MultipleMap::get(),id=",0x16);
      poVar3 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar3));
      std____ostream_insert_char_std__char_traits_char(poVar3,",ret=",5);
      std__ostream__operator(poVar3,iVar1);
      ceres_24ff84((undefined4 *)(auStack_28));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      return iVar1;
    }
    if (*piVar7 == param_2) {
      iVar4 = piVar7[1];
      iVar6 = piVar7[2];
      iVar8 = piVar7[3];
      iVar1 = 0;
      *param_3 = *piVar7;
      param_3[1] = iVar4;
      param_3[2] = iVar6;
      param_3[3] = iVar8;
      goto LAB_0017205e;
    }
    piVar7 = (int *)(piVar7 + 4);
    if (piVar2 == piVar7) {
      puVar5 = (undefined4 *)(puVar5 + 1);
      piVar7 = (int *)((int *)*puVar5);
      piVar2 = (int *)(piVar7 + 0x80);
    }
  } while( true );
}

