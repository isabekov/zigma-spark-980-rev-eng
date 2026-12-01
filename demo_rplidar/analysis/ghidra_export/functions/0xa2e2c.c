
void FUN_000a2e2c(int param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char local_35;
  undefined4 local_34;
  float *local_30;
  undefined4 local_2c;
  undefined4 auStack_28 [3];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x90));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  ceres_24f8a8((undefined4 *)(auStack_28),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/virtual_wall/virtual_wall.cpp")
               ,(undefined4)(0x7e));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_28)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"vw: set_map_limit(",0x12);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)*param_2));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_2[1]));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_2[2]));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)param_2[3]));
  std____ostream_insert_char_std__char_traits_char(poVar3,")|",2);
  std__ostream___M_insert_bool(SUB41(poVar3,0));
  ceres_24ff84((undefined4 *)(auStack_28));
  cVar1 = *(char *)(param_1 + 0xb8);
  if (((cVar1 == '\0') && (6.0 < param_2[2])) && (6.0 < param_2[3])) {
    fVar4 = param_2[1];
    fVar5 = param_2[2];
    fVar6 = param_2[3];
    *(float *)(param_1 + 0xa8) = *param_2;
    *(float *)(param_1 + 0xac) = fVar4;
    *(float *)(param_1 + 0xb0) = fVar5;
    *(float *)(param_1 + 0xb4) = fVar6;
    *(undefined1 *)(param_1 + 0xb8) = 1;
    if (*(int *)(param_1 + 0x78) != 0) {
      local_34 = 4;
      local_2c = 4;
      local_35 = cVar1;
      local_30 = (float *)(param_2);
      (**(code **)(param_1 + 0x7c))(param_1 + 0x70,&local_34,&local_30,&local_2c,&local_35);
    }
    *(undefined1 *)(param_1 + 0x60) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x90));
  return;
}

